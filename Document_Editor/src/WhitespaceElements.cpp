/**
 * @file WhitespaceElements.cpp
 * @brief Implementation of the NewLineElement and TabElement classes, which represent whitespace elements in a document. These classes inherit from DocumentElement and provide functionality to accept a renderer for processing. The NewLineElement class represents a new line in the document, while the TabElement class represents a tab character. Both classes include overridden accept methods to allow a Renderer to process the respective whitespace elements.
 */

#include "WhitespaceElements.h"
#include "Renderer.h"

void NewLineElement::accept(Renderer& r) const {
    r.visit(*this);
}

void TabElement::accept(Renderer& r) const {
    r.visit(*this);
}
