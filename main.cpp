#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QTextEdit>
#include <QMessageBox>
#include <crypt.h> 

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QWidget window;
    window.setWindowTitle("BSD MD5 Password Enciphering");
    window.resize(450, 200);


    QVBoxLayout *layout = new QVBoxLayout(&window);



    QLabel *title = new QLabel("<b>BSD MD5 Crypt Generator</b>");
    title->setAlignment(Qt::AlignCenter);
    layout->addWidget(title);




    QHBoxLayout *passLayout = new QHBoxLayout();
    passLayout->addWidget(new QLabel("Password:"));
    QLineEdit *passInput = new QLineEdit();
    passInput->setEchoMode(QLineEdit::Password);
    passLayout->addWidget(passInput);
    layout->addLayout(passLayout);

    QHBoxLayout *saltLayout = new QHBoxLayout();
    saltLayout->addWidget(new QLabel("Salt (Max 8 chars):"));
    QLineEdit *saltInput = new QLineEdit();
    saltLayout->addWidget(saltInput);
    layout->addLayout(saltLayout);


    QPushButton *btn = new QPushButton("Generate BSD MD5 Hash");
    layout->addWidget(btn);



    QTextEdit *resultOutput = new QTextEdit();
    resultOutput->setReadOnly(true);
    resultOutput->setMaximumHeight(60);
    layout->addWidget(resultOutput);



    QObject::connect(btn, &QPushButton::clicked, [&]() {
        QString password = passInput->text();
        QString saltText = saltInput->text();

        if (password.isEmpty()) {
            QMessageBox::warning(&window, "Input Error", "Password cannot be empty.");
            return;
        }

        if (saltText.isEmpty()) {
            saltText = "mylab"; 
        }

        QString formattedSalt = "$1$" + saltText + "$";
        char *hash = crypt(password.toStdString().c_str(), formattedSalt.toStdString().c_str());

        if (hash) {
            resultOutput->setText(QString(hash));
        } else {
            QMessageBox::critical(&window, "Error", "Hashing failed. Crypt library issue.");
        }
    });

    window.show();
    
    return app.exec();
}