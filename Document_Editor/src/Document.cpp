/**
 * @file Document.cpp
 * @brief Implementation of the Document class, which manages a collection of document elements.
 * This file defines the destructor, the method to add new document elements, and the method to retrieve the collection of document elements.
 * The Document class uses a vector of unique pointers to ensure proper memory management of the document elements.
 */

#include "Document.h"
#include "DocumentElement.h"

Document::~Document() = default;

void Document::add(std::unique_ptr<DocumentElement> element) {
    elements.push_back(std::move(element));
}

const std::vector<std::unique_ptr<DocumentElement>>&
Document::getElements() const {
    return elements;
}
