#include <iostream>
#include <winsock2.h> // Windows için gerekli (Linux için sys/socket.h gerekir)
#include <thread>

#pragma comment(lib, "ws2_32.lib") // Linker ayarı

void handle_client(SOCKET clientSocket) {
    char buffer[1024] = {0};
    recv(clientSocket, buffer, 1024, 0);
    
    std::string response = "HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\n\r\nLiteServer is alive!";
    send(clientSocket, response.c_str(), response.length(), 0);
    
    closesocket(clientSocket);
}

int main() {
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2, 2), &wsaData);

    SOCKET serverSocket = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in serverAddr;
    serverAddr.sin_family = AF_INET;
    serverAddr.sin_port = htons(8080);
    serverAddr.sin_addr.s_addr = INADDR_ANY;

    bind(serverSocket, (sockaddr*)&serverAddr, sizeof(serverAddr));
    listen(serverSocket, SOMAXCONN);

    std::cout << "Server 8080 portunda basladi..." << std::endl;

    while (true) {
        SOCKET clientSocket = accept(serverSocket, NULL, NULL);
        // Her bağlantıyı ayrı thread ile yönet (Multithreading)
        std::thread(handle_client, clientSocket).detach();
    }

    WSACleanup();
    return 0;
}