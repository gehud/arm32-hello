#include <iostream>
#include <cstdlib>
#include <array>
#include <string>
#include <memory>

int main(int argc, char *argv[])
{
    std::cout << "Hello, ARM32 Linux World!" << std::endl;

    std::cout << "Running on: ";

#if defined(_M_AMD64) || defined(__x86_64__)
    std::cout << "x86 64-bit (x64)" << std::endl;
#elif defined(_M_ARM64) || defined(__aarch64__)
    std::cout << "ARM 64-bit (ARM64)" << std::endl;
#elif defined(_M_IX86) || defined(__i386__)
    std::cout << "x86 32-bit (i386)" << std::endl;
#elif defined(_M_ARM) || defined(__arm__)
    std::cout << "ARM 32-bit" << std::endl;
#else
    std::cout << "Unknown Architecture" << std::endl;
#endif

    return EXIT_SUCCESS;
}