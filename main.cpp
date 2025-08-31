#include <iostream>
using namespace std;

/*O comando `using namespace std` permite usar os comandos std sem precisar fazer 
`std::`*/

int main()
{
    /*O comando endl insere uma nova linha e limpa o buffer de saída.
    Já as `<<` são chamadas de operadores de inserção em C++.
    Elas são utilizadas com `cout` para inserir dados para o fluxo de saída
    padrão(geralmente a tela). Cada vez que voce usar `<<` estará inserindo algo
    para ser exibido. */

    cout << "Hello," << "world!" << endl;
    
    cout << "Hello, World!" << endl;
    return 0;
}
