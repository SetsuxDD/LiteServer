LiteServer 🚀
High-Performance Multi-threaded HTTP Server in C++

📝 About
LiteServer is a lightweight, high-performance, and multi-threaded HTTP server implementation written in standard C++. Designed for educational purposes, it demonstrates the core concepts of low-level networking, socket programming, and concurrency management using the Windows API.

⚡ Key Features
Multi-threaded Architecture: Handles each incoming client request in a separate thread, ensuring non-blocking operations.

Socket Programming: Implemented using winsock2 for efficient TCP/IP communication.

Zero-Dependency: Written with standard libraries; no heavy external frameworks required.

High Performance: Optimized for handling concurrent connections with minimal resource overhead.

🛠 Tech Stack
🚀 Getting Started
Prerequisites
A Windows-based environment.

A C++ compiler (MSVC or MinGW).

Build & Run
Clone the repository:

Bash
git clone https://github.com/SetsuxD/LiteServer.git
Compile the source code:

Bash
g++ main.cpp -o liteserver.exe -lws2_32
Run the server:

Bash
./liteserver.exe
Open your browser and navigate to:
http://localhost:8080

📊 Project Structure
Plaintext
LiteServer/
├── main.cpp          # Entry point and server logic
├── liteserver.exe    # Compiled binary
└── README.md         # Project documentation
🛡️ Disclaimer
This project is intended for educational purposes only. It is not designed for production environments or high-security deployments.

👨‍💻 Author
Muhammed Eren Aydın