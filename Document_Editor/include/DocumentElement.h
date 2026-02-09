/**
 * @file DocumentElement.h
 * @brief Declaration of the DocumentElement class, which represents an element in a document.
 * This class serves as a base class for different types of document elements, such as text and images.
 * The DocumentElement class defines a pure virtual method accept, which allows a Renderer to process the element.
 * This design follows the Visitor pattern, enabling separation of rendering logic from the document structure.
 */

#pragma once

class Renderer;

/**
 * @class DocumentElement
 * @brief The DocumentElement class is an abstract base class representing an element in a document.
 * It defines a pure virtual method accept, which must be implemented by derived classes to allow a Renderer to process the element.
 * The class also includes a virtual destructor to ensure proper cleanup of resources when derived classes are destroyed.
 */
class DocumentElement
{
public:
    /**
     * @brief Accepts a renderer to process the document element.
     * @param renderer The renderer that will process the element.
     */
    virtual void accept(Renderer &renderer) const = 0;
    virtual ~DocumentElement() = default;
};
