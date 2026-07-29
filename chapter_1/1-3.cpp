#include <iostream>
#include <string>

int main()
{
    {
        const std::string s = "a string";
        std::cout << s << std::endl;
        // Cria um novo escopo dentro do escopo da main.
        // Define e inicializa a string s como "a string"
        // Adiciona o prompt ao buffer do standard output stream, usa o manipulator
        // std::endl que adiciona newline character ao buffer e depois dá flush no buffer.

        // Assim que chegamos ao } abaixo, apaga a variável s e devolve o espaço de memória
        // usado de volta ao sistema.
    }

    {
        const std::string s = "another string";
        std::cout << s << std::endl;
    }

    return 0;
}