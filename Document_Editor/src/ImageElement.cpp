/**
 * @file ImageElement.cpp
 * @brief Implementation of the ImageElement class, which represents an image element in a document.
 */

#include "ImageElement.h"
#include "Renderer.h"
#include <utility>

ImageElement::ImageElement(std::string p)
    : path(std::move(p)) {}

const std::string& ImageElement::value() const {
    return path;
}

void ImageElement::accept(Renderer& r) const {
    r.visit(*this);
}
