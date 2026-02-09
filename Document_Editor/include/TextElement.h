/**
 * @file TextElement.h
 * @brief Declaration of the TextElement class, which represents a text element in a document.
 * The TextElement class is a concrete implementation of the DocumentElement class, specifically for handling text content.
 */

#pragma once
#include "DocumentElement.h"
#include <string>

/**
 * @class TextElement
 * @brief The TextElement class represents a text element in a document. It inherits from DocumentElement and provides functionality to store the text content and accept a renderer for processing. The class includes a constructor to initialize the text content, a method to retrieve the text value, and an overridden accept method to allow a Renderer to process the text element.
 */
class TextElement final : public DocumentElement {
    std::string text;

public:
    explicit TextElement(std::string t);
    /**
     * @brief Retrieves the text content of the text element.
     * @return A constant reference to the string containing the text content.
     */
    const std::string& value() const;
    /**
     * @brief Accepts a renderer to process the text element.
     * @param renderer The renderer to process the text element.
     */
    void accept(Renderer& renderer) const override;
};
