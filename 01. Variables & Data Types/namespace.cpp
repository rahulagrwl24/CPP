#include <iostream>

namespace first {
    int x = 10;
}

namespace second {
    int x = 20;
}

int main() {
    using namespace second;
    using std::cout;

    // int x = 0;
    
    cout << x << '\n';
    // std::cout << x << '\n';
    // std::cout << first::x << '\n';
    // std::cout << second::x << '\n';
}

/* Namespace = provides a solution for preventing name conflicts in large projects. Each entity needs a unique name. A namespace allows for 
identically named entities as long as the namespaces are different. */