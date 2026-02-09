/**
 * @file ImageElement.h
 * @brief Declaration of the ImageElement class, which represents an image element in a document.
 * The ImageElement class is a concrete implementation of the DocumentElement class, specifically for handling images.
 * It stores the path to the image file and provides a method to accept a renderer for processing.
 */

#pragma once
#include "DocumentElement.h"
#include <string>


/**
 * @class ImageElement
 * @brief The ImageElement class represents an image element in a document. It inherits from DocumentElement and provides functionality to store the path of the image and accept a renderer for processing. The class includes a constructor to initialize the image path, a method to retrieve the image path, and an overridden accept method to allow a Renderer to process the image element.
 */
class ImageElement final : public DocumentElement {
    /**
     * @brief The file path of the image element.
     */
    std::string path;

public:
    explicit ImageElement(std::string p);
    /**
     * @brief Retrieves the file path of the image element.
     * @return A constant reference to the string containing the image file path.
     */
    const std::string& value() const;
    void accept(Renderer& renderer) const override;
};
