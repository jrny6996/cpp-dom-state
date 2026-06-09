#pragma once

#include <string>
#include <emscripten.h>
#include <emscripten/bind.h>

class DOMNode
{
protected:
    emscripten::val em_val;
    std::vector<DOMNode> child_nodes{};

public:
    std::string textContent{};
    std::string style{};
    DOMNode()
    {
    }
    DOMNode(std::string tagname)
    {
        emscripten::val doc = emscripten::val::global("document");
        em_val = doc.call<emscripten::val>("createElement", tagname);
    }
    DOMNode(emscripten::val fromVal)
    {
        this->em_val = fromVal;
        std::cout << "Creating from val" << std::endl;
    }
    std::vector<DOMNode> childNodes()
    {
        return this->child_nodes;
    }
    void appendChild(DOMNode node)
    {
        this->child_nodes.push_back(node);
    }

    emscripten::val as_em_val()
    {
        this->em_val.set("style", this->style);
        this->em_val.set("textContent", this->textContent);
        for (auto &node : this->child_nodes)
        {
            this->em_val.call<void>("appendChild", node.as_em_val());
        }
        return this->em_val;
    }
};