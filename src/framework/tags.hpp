#pragma once
#include "../document/DOMNode.hpp"


DOMNode div()
{
    return DOMNode("div");
}

DOMNode div(DOMNode inner)
{
    auto node = DOMNode("div");
    node.appendChild(inner);
    return node;
}
template <typename... Args>
DOMNode div(Args &&...args)
{
    auto node = DOMNode("div");

    (node.appendChild(std::forward<Args>(args)), ...);
    return node;
}

DOMNode button()
{
    return DOMNode("button");
}
DOMNode button(std::string content)
{
    auto node = DOMNode("button");
    node.textContent = content;
    return node;
}

DOMNode h1(std::string content = nullptr)
{
    auto node = DOMNode("h1");

    node.textContent = content;
    return node;
}
// DOMNode div(DOMNode child, Args... children)
// {
//     return DOMNode("div");
// }
