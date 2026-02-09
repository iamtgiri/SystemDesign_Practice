/**
 * @file FilePersistence.cpp
 * @brief Implementation of the FilePersistence class, which provides functionality to save content to a file. This class implements the Persistence interface and overrides the save method to handle file I/O operations. The save method takes the content to be saved and the target filename as parameters, and writes the content to the specified file. If the file cannot be opened, a runtime error is thrown.
 */

#include "FilePersistence.h"
#include <fstream>
#include <stdexcept>

void FilePersistence::save(const std::string& content,
                           const std::string& filename) const {
    std::ofstream file(filename);
    if (!file) {
        throw std::runtime_error("Failed to open file");
    }
    file << content;
}
