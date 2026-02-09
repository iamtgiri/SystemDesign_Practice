/**
 * @file Document.h
 * @brief Declaration of the Document class, which represents a collection of document elements.
 * This class provides methods to manage and access the document elements.
 * The Document class uses a vector of unique pointers to store the elements, ensuring proper memory management.
 * The class includes a destructor to clean up resources and a method to add new elements to the document.
 * The getElements method allows access to the collection of document elements for rendering or other operations.
 */

#pragma once
#include <memory>
#include <vector>

class DocumentElement;


/**
 * @class Document
 * @brief The Document class represents a collection of document elements, providing methods to manage and access these elements.
 * It uses a vector of unique pointers to store the elements, ensuring proper memory management. The class includes a destructor to clean up resources and a method to add new elements to the document. The getElements method allows access to the collection of document elements for rendering or other operations.
 */
class Document
{
    std::vector<std::unique_ptr<DocumentElement>> elements;

public:
    Document() = default;
    ~Document();

    /**
     * @brief Adds a new document element to the collection.
     * @param element A unique pointer to the DocumentElement to be added.
     */
    void add(std::unique_ptr<DocumentElement> element);

    /**
     * @brief Retrieves the collection of document elements.
     * @return A constant reference to the vector of unique pointers to DocumentElement.
     */
    const std::vector<std::unique_ptr<DocumentElement>> &getElements() const;
};
