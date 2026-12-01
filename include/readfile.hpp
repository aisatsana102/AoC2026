#include <fstream>
#include <string>
#include <stdexcept>

std::string read_file(const std::string& path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);

    if (!file)
        throw std::runtime_error("Failed to open file.");

    const auto size = file.tellg();

    if (size < 0)
        throw std::runtime_error("Failed to determine file size");

    std::string buffer(size, '\0');

    file.seekg(0);

    if (!file.read(buffer.data(), size))
        throw std::runtime_error("Failed to read file");

    return buffer;
}


