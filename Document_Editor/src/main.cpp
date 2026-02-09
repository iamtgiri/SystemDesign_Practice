/**
 * @file main.cpp
 * @brief Entry point for the Document Editor application. This file demonstrates the creation of a document, editing it with various elements such as text and images, rendering the document as plain text, and saving the rendered output to a file. The main function initializes the necessary components, adds content to the document, renders it using a PlainTextRenderer, and persists the output using FilePersistence.
 */

#include "Document.h"
#include "DocumentElement.h"
#include "DocumentEditor.h"
#include "PlainTextRenderer.h"
#include "FilePersistence.h"
#include <iostream>

int main() {
    Document document;
    DocumentEditor editor(document);

    editor.addText("Hello, World!");
    editor.newLine();
    editor.tab();
    editor.addText("This is a SOLID document.");
    editor.newLine();
    editor.addImage("image.png");

    PlainTextRenderer renderer;
    for (const auto& el : document.getElements()) {
        el->accept(renderer);
    }

    const std::string output = renderer.result();
    std::cout << output << "\n";

    FilePersistence fileStore;
    fileStore.save(output, "document.txt");
}
