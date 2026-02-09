/**
 * @file Persistence.h
 * @brief Interface for saving content to a target location.
 */

#pragma once
#include <string>

/**
 * @class Persistence
 * @brief Abstract base class for saving content to a target location.
 * This class defines a pure virtual method save, which must be implemented by derived classes to handle the actual saving process.
 */
class Persistence {
public:
    /**
     * @brief Saves content to a specified target location.
     * @param content The content to be saved.
     * @param target The target location where the content will be saved.
     */
    virtual void save(const std::string& content,
                      const std::string& target) const = 0;
    virtual ~Persistence() = default;
};
