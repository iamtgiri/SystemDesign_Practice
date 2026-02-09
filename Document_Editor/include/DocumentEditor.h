/**
 * @file DocumentEditor.h
 * @brief Declaration of the DocumentEditor class, which provides an interface for editing a Document.
 * This class allows adding text, images, and formatting elements to a Document.
 * The DocumentEditor class interacts with the Document class to manage the collection of document elements.
 * It provides methods to add text, images, new lines, and tabs to the document, facilitating the creation and modification of the document content.
 */

#pragma once
#include "Document.h"


/**
 * @class DocumentEditor
 * @brief The DocumentEditor class provides an interface for editing a Document by adding various types of elements such as text, images, new lines, and tabs.
 */
class DocumentEditor {
    Document& document;

public:
    explicit DocumentEditor(Document& doc);

    /**
     * @brief Adds a text element to the document.
     * @param text The text to be added to the document.
     */
    void addText(const std::string& text);
    
    /**
     * @brief Adds an image element to the document.
     * @param path The file path of the image to be added.
     */
    void addImage(const std::string& path);
    
    /**
     * @brief Adds a new line element to the document.
     */
    void newLine();
    
    /**
     * @brief Adds a tab element to the document.
     */
    void tab();
};
