/**
 * @file DocumentEditor.cpp
 * @brief Implementation of the DocumentEditor class, which provides an interface for editing a Document.
 * This file defines the methods to add text, images, new lines, and tabs to a Document.
 */

#include "DocumentEditor.h"
#include "TextElement.h"
#include "ImageElement.h"
#include "WhitespaceElements.h"
#include <memory>

DocumentEditor::DocumentEditor(Document& doc)
    : document(doc) {}

void DocumentEditor::addText(const std::string& text) {
    document.add(std::make_unique<TextElement>(text));
}

void DocumentEditor::addImage(const std::string& path) {
    document.add(std::make_unique<ImageElement>(path));
}

void DocumentEditor::newLine() {
    document.add(std::make_unique<NewLineElement>());
}

void DocumentEditor::tab() {
    document.add(std::make_unique<TabElement>());
}
