#include <iostream>
#include <string>

int main()
{
    std::cout << "Please enter your first name: ";
    
    // adiciona ao buffer do standard output stream o prompt. não é printado ainda.
    
    std::string name; 
    
    // define variável name, que tem type std::string
    // variável é inicializada como empty string
    
    std::cin >> name;
    
    // checa o standard input stream. ignora todos os whitespaces até encontrar
    // um primeiro caracter. lê o caracter que encontrou adiante até encontrar
    // um novo whitespace, escrevendo o conteúdo na variável name.
    // também dá flush no buffer, fazendo printar o prompt acima

    const std::string greeting = "Hello, " + name + "!";
    
    // define e inicializa variável greeting como a concatenação de name com string literals; 
    // const faz o valor da variável não ser passível de mudança

    const std::string spaces(greeting.size(), ' ');

    // variável spaces, por ser std::string, pode ser construída por essa expressão.
    // greeting.size() é um inteiro, e o char literal é uma string vazia.
    // spaces tem greeting.size() quantidades de ' '. é o que forma a string

    const std::string second = "* " + spaces + " *";
    
    const std::string first(second.size(), '*');

    std::cout << std::endl; 
    // adiciona newline character ao buffer, e então dá flush no buffer. 
    std::cout << first << std::endl;
    // (std::cout << first) retorna std::cout, que é de type std::ostream
    // então tens std::ostream << std::endl, e o scope operator com operandos
    // std::ostream e o manipulator std::endl escreve \n no buffer e então dá flush nele.
    // (std::cout << first) << std::endl;
    // <=> std::ostream << std::endl;
    // <=> std::ostream; que então é descartado porque só nos preocupados com os side effects

    std::cout << second << std::endl;
    std::cout << "* " << greeting << " *" << std::endl;
    std::cout << second << std::endl;
    std::cout << first << std::endl;
    return 0;
}