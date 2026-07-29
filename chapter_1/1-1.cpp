#include <string>
#include <iostream>

int main()
{
    const std::string hello = "Hello";
    
    const std::string message = hello + ", world" + "!";
    std::cout << message << std::endl;
    // message é válido 
    

    // Isso só roda por causa dos operadores serem left-associatives.
    // hello é std::string  + ", world" e o concatenar retorna std::string.
    // então, tens std::string + "!";

    // Funciona porque o primeiro operator + pega hello à esquerda e ", world" à direita,
    // forma std::string temporária:
    
    // hello + ", world" + "!"
    // <=> (hello + ", world") + "!"
    // <=> std::string + "!"
    // <=> std::string -> message
}