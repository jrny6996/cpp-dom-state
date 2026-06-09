#pragma once
#include <emscripten.h>
#include <emscripten/bind.h>
#include "DOMNode.hpp"

class Document
{
protected:
    emscripten::val document = emscripten::val::global("document");

public:
    Document()
    {
    }

    DOMNode createElement(std::string tagname)
    {

        emscripten::val tag = document.call<emscripten::val>("createElement", tagname);
      
        std::cout << "Creating tag:" << tagname << std::endl;
        return DOMNode(tag);
    }
    void appendChild(DOMNode node)
    {
        document["body"].call<void>("appendChild", node.as_em_val());
        std::cout << "Rendering tag:" << std::endl;

        return;
    }
};
