/**
 * @file WhitespaceElements.h
 * @brief Declaration of the NewLineElement and TabElement classes, which represent whitespace elements in a document. These classes inherit from DocumentElement and provide functionality to accept a renderer for processing. The NewLineElement class represents a new line in the document, while the TabElement class represents a tab character. Both classes include overridden accept methods to allow a Renderer to process the respective whitespace elements.
 */

#pragma once
#include "DocumentElement.h"

/**
 * @class NewLineElement
 * @brief The NewLineElement class represents a new line element in a document. It inherits from DocumentElement and provides functionality to accept a renderer for processing. The class includes an overridden accept method to allow a Renderer to process the new line element.
 */
class NewLineElement final : public DocumentElement {
public:
    void accept(Renderer& renderer) const override;
};

/**
 * @class TabElement
 * @brief The TabElement class represents a tab element in a document. It inherits from DocumentElement and provides functionality to accept a renderer for processing. The class includes an overridden accept method to allow a Renderer to process the tab element.
 */
class TabElement final : public DocumentElement {
public:
    void accept(Renderer& renderer) const override;
};
