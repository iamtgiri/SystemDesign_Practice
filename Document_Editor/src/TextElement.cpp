/**
 * @file TextElement.cpp
 * @brief Implementation of the TextElement class, which represents a text element in a document.
 */

#include "TextElement.h"
#include "Renderer.h"
#include <utility>

TextElement::TextElement(std::string t)
    : text(std::move(t)) {}

const std::string& TextElement::value() const {
    return text;
}

void TextElement::accept(Renderer& r) const {
    r.visit(*this);
}
