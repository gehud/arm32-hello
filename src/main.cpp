#include <iostream>
#include <cstdlib>
#include <array>
#include <string>
#include <memory>

int main(int argc, char *argv[])
{
    std::cout << "Hello, ARM32 Linux World!" << std::endl;

    std::array<char, 128> buffer;
    std::string result;

    auto deleter = [](FILE* f) { pclose(f); };
    std::unique_ptr<FILE, decltype(deleter)> pipe(popen("uname  -m", "r"), deleter);

    if (!pipe)
    {
        throw std::runtime_error("popen() failed!");
    }

    while (fgets(buffer.data(), buffer.size(), pipe.get()) != nullptr)
    {
        result += buffer.data();
    }

    std::cout << "Running on: " << result;

    return EXIT_SUCCESS;
}