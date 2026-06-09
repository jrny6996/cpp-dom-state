#pragma once

#include "../document/DOMNode.hpp"

class CPPNode : public DOMNode
{
public:
    CPPNode() : DOMNode()
    {
    }

    CPPNode(std::string tagname) : DOMNode(tagname)
    {
    }
};