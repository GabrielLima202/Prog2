/*

a) Não é permitido. O C++ permite sobrecarregar operadores existentes, mas não criar novos operadores.

b) Não é permitido. A precedência e a associatividade dos operadores são definidas pela linguagem e não podem ser modificadas.

c) É permitido. Podemos definir um comportamento personalizado para o operador + quando utilizado entre objetos de uma classe criada pelo programador.

d) Não é permitido. Pelo menos um dos operandos precisa ser de um tipo definido pelo usuário.

e) É tecnicamente possível, mas não é recomendado.
Isso viola o princípio da menor surpresa, pois o operador + normalmente representa uma operação de soma ou combinação.
Utilizá-lo para excluir registros torna o código confuso, dificulta a manutenção e aumenta o risco de erros.






*/