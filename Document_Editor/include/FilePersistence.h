/**
 * @file FilePersistence.h
 * @brief Declaration of the FilePersistence class, which implements the Persistence interface for saving content to a file.
 * This class provides a concrete implementation of the save method, allowing content to be saved to a specified file. The FilePersistence class is designed to handle file I/O operations, ensuring that content is correctly written to the target file.
 */

#pragma once
#include "Persistence.h"

/**
 * @class FilePersistence
 * @brief The FilePersistence class is a concrete implementation of the Persistence interface, providing functionality to save content to a file. It overrides the save method to handle file I/O operations, allowing content to be written to a specified target file.
 */
class FilePersistence final : public Persistence
{
public:
    /**
     * @brief Saves the given content to a specified file.
     * @param content The content to be saved to the file.
     * @param filename The name of the file where the content will be saved.
     */
    void save(const std::string &content, const std::string &filename) const override;
};
