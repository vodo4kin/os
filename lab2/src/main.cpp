#include "SyncDir.hpp"
#include <iostream>

int main() {
    std::string sourceDir, targetDir;
    int maxProcesses;

    // Ввод данных от пользователя
    std::cout << "Введите путь к исходному каталогу (Dir1): ";
    std::getline(std::cin, sourceDir);
    
    std::cout << "Введите путь к целевому каталогу (Dir2): ";
    std::getline(std::cin, targetDir);
    
    std::cout << "Введите максимальное количество одновременных процессов (N): ";
    std::cin >> maxProcesses;

    if (maxProcesses <= 0) {
        std::cerr << "Количество процессов должно быть положительным числом." << std::endl;
        return 1;
    }

    // Создаем синхронизатор и запускаем синхронизацию
    DirectorySynchronizer sync(sourceDir, targetDir, maxProcesses);
    sync.synchronize();

    return 0;
}