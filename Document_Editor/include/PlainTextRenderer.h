/**
 * @file PlainTextRenderer.h
 * @brief Declaration of the PlainTextRenderer class, which implements the Renderer interface to render document elements as plain text. This class provides methods to visit different types of document elements, such as text, images, new lines, and tabs, and accumulates the rendered output in an internal buffer. The PlainTextRenderer class also includes methods to retrieve the final rendered result and reset the internal state for a new rendering session.
 */


#pragma once
#include "Renderer.h"
#include <string>

/**
 * @class PlainTextRenderer
 * @brief The PlainTextRenderer class is a concrete implementation of the Renderer interface, designed to render document elements as plain text. It maintains an internal buffer to accumulate the rendered output and provides methods to visit different types of document elements, such as text, images, new lines, and tabs. The class also includes methods to retrieve the final rendered result and reset the internal state for a new rendering session.
 */
class PlainTextRenderer final : public Renderer {
    std::string buffer;

public:
    void visit(const TextElement&) override;
    void visit(const ImageElement&) override;
    void visit(const NewLineElement&) override;
    void visit(const TabElement&) override;

    std::string result() const override;
    void reset() override;
};
