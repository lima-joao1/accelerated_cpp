#include <string>
#include <iostream>

int main()
{
    const std::string exclam = "!";
    const std::string message = "Hello" + ", world" + exclam;

    // Não roda, porque "Hello" + ", world"
    // tenta concatenar duas string literals, o que é inválido.
}