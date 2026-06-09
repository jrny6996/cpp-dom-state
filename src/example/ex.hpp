#pragma once

#include <string>
#include "../framework/CPPNode.hpp"
#include "../framework/tags.hpp"



DOMNode Button(std::string name ="world") {
    std::string str  = "Hello " + name;
    return
        div(
            h1(str),
            div(
                h1("Another")
            ),
            button("Hello")
        )
    ;
}


DOMNode App(){
    return div(
        Button("john"),
        Button()
    );
}

