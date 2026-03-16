# Use a base image that has a built-in web-based VNC server
FROM dorowu/ubuntu-desktop-lxde-vnc:focal

# Fix GPG keys and install C++, CMake, and Qt5
RUN apt-get update || true && \
    apt-get install -y gnupg2 && \
    apt-key adv --keyserver keyserver.ubuntu.com --recv-keys FD533C07C264648F || true && \
    apt-get update && apt-get install -y \
    build-essential \
    cmake \
    qtbase5-dev \
    libcrypt-dev \
    && rm -rf /var/lib/apt/lists/*

# Set up project directory
WORKDIR /app
COPY . .

# Compile the C++ program
RUN rm -rf build && mkdir build && cd build && \
    cmake .. && \
    make

# Set the GUI to auto-start on the virtual desktop
RUN echo "/app/build/bsd_md5_gui &" >> /root/.bashrc

EXPOSE 80