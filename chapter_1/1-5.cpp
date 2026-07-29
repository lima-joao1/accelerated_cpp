#include <iostream>
#include <string>

int main()
{
    {std::string s = "a string";    
    {std::string x = s + ", really";
    std::cout << s << std::endl; 
    std::cout << x << std::endl; }
    }
    return 0;
    
    // inválido, variável x é definida num escopo e na linha 8 é destruída, espaço de memória
    // devolvido ao sistema. tentamos adicionar a variável x ao buffer do standard output stream
    // quando a variável x não existe mais...

}