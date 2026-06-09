#include <iostream>
#include "document/document.hpp"
#include "example/ex.hpp"

int main()
{
    Document doc = Document();
    auto app = App();
    doc.appendChild(app);


}