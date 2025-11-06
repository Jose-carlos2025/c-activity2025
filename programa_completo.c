#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

// Função para limpar o buffer do teclado
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// 1. Calcular raiz quadrada
void calcularRaizQuadrada() {
    printf("\n=== CALCULAR RAIZ QUADRADA ===\n");
    double numero;
    printf("Digite um número: ");
    scanf("%lf", &numero);
    
    if (numero >= 0) {
        double raiz = sqrt(numero);
        printf("A raiz quadrada de %.2lf é: %.2lf\n", numero, raiz);
    } else {
        printf("Não é possível calcular raiz quadrada de número negativo!\n");
    }
}

// 2. Calcular o dobro
void calcularDobro() {
    printf("\n=== CALCULAR O DOBRO ===\n");
    double numero;
    printf("Digite um número: ");
    scanf("%lf", &numero);
    printf("O dobro de %.2lf é: %.2lf\n", numero, numero * 2);
}

// 3. Calcular potência
void calcularPotencia() {
    printf("\n=== CALCULAR POTÊNCIA ===\n");
    double base, expoente;
    printf("Digite a base (A): ");
    scanf("%lf", &base);
    printf("Digite o expoente (B): ");
    scanf("%lf", &expoente);
    
    double resultado = pow(base, expoente);
    printf("%.2lf elevado a %.2lf é: %.2lf\n", base, expoente, resultado);
}

// 4. Converter segundos em horas, minutos e segundos
void converterSegundos() {
    printf("\n=== CONVERTER SEGUNDOS ===\n");
    int segundos;
    printf("Digite o tempo em segundos: ");
    scanf("%d", &segundos);
    
    int horas = segundos / 3600;
    int minutos = (segundos % 3600) / 60;
    int segs = segundos % 60;
    
    printf("%d segundos = %d horas, %d minutos e %d segundos\n", 
           segundos, horas, minutos, segs);
}

// 5. Calcular área do triângulo
void areaTriangulo() {
    printf("\n=== ÁREA DO TRIÂNGULO ===\n");
    double base, altura;
    printf("Digite a base do triângulo: ");
    scanf("%lf", &base);
    printf("Digite a altura do triângulo: ");
    scanf("%lf", &altura);
    
    double area = (base * altura) / 2;
    printf("A área do triângulo é: %.2lf\n", area);
}

// 6. Trocar valores de duas variáveis
void trocarValores() {
    printf("\n=== TROCAR VALORES ===\n");
    int Y = 10, X = 45;
    printf("Valores originais: X = %d, Y = %d\n", X, Y);
    
    int temp = X;
    X = Y;
    Y = temp;
    
    printf("Valores trocados: X = %d, Y = %d\n", X, Y);
}

// 7. Gerar número aleatório
void numeroAleatorio() {
    printf("\n=== NÚMERO ALEATÓRIO ===\n");
    srand(time(NULL));
    int aleatorio = rand() % 100 + 1;
    printf("Número aleatório gerado: %d\n", aleatorio);
}

// 8. Converter quilômetros em milhas
void kmParaMilhas() {
    printf("\n=== CONVERTER KM PARA MILHAS ===\n");
    double km;
    printf("Digite a distância em quilômetros: ");
    scanf("%lf", &km);
    
    double milhas = km * 0.621371;
    printf("%.2lf km = %.2lf milhas\n", km, milhas);
}

// 9. Converter Celsius para Fahrenheit
void celsiusParaFahrenheit() {
    printf("\n=== CONVERTER CELSIUS PARA FAHRENHEIT ===\n");
    double celsius;
    printf("Digite a temperatura em Celsius: ");
    scanf("%lf", &celsius);
    
    double fahrenheit = (celsius * 9/5) + 32;
    printf("%.2lf°C = %.2lf°F\n", celsius, fahrenheit);
}

// 10. Calcular tempo de viagem
void tempoViagem() {
    printf("\n=== TEMPO DE VIAGEM ===\n");
    double distancia, velocidade;
    printf("Digite a distância a percorrer (km): ");
    scanf("%lf", &distancia);
    printf("Digite a velocidade média (km/h): ");
    scanf("%lf", &velocidade);
    
    if (velocidade > 0) {
        double tempo = distancia / velocidade;
        int horas = (int)tempo;
        int minutos = (int)((tempo - horas) * 60);
        printf("Tempo de viagem: %d horas e %d minutos\n", horas, minutos);
    } else {
        printf("Velocidade deve ser maior que zero!\n");
    }
}

// 11. Calcular redução do tempo de vida do fumante
void tempoVidaFumante() {
    printf("\n=== REDUÇÃO DO TEMPO DE VIDA DO FUMANTE ===\n");
    int cigarrosPorDia, anosFumando;
    printf("Quantos cigarros fuma por dia? ");
    scanf("%d", &cigarrosPorDia);
    printf("Há quantos anos fuma? ");
    scanf("%d", &anosFumando);
    
    int totalCigarros = cigarrosPorDia * 365 * anosFumando;
    int minutosPerdidos = totalCigarros * 10;
    double diasPerdidos = minutosPerdidos / (60.0 * 24.0);
    
    printf("Você perderá aproximadamente %.2lf dias de vida!\n", diasPerdidos);
}

// 12. Calcular aumento de salário
void aumentoSalario() {
    printf("\n=== AUMENTO DE SALÁRIO ===\n");
    double salario, percentual;
    printf("Digite o salário atual: ");
    scanf("%lf", &salario);
    printf("Digite o percentual de aumento (%%): ");
    scanf("%lf", &percentual);
    
    double aumento = salario * (percentual / 100);
    double novoSalario = salario + aumento;
    
    printf("Aumento: R$ %.2lf\n", aumento);
    printf("Novo salário: R$ %.2lf\n", novoSalario);
}

// 13. Converter horas em dias e horas
void converterHoras() {
    printf("\n=== CONVERTER HORAS PARA DIAS ===\n");
    int horas;
    printf("Digite a quantidade de horas: ");
    scanf("%d", &horas);
    
    int dias = horas / 24;
    int horasRestantes = horas % 24;
    
    printf("%d horas = %d dias e %d horas\n", horas, dias, horasRestantes);
}

// 14. Calcular média de três notas
void calcularMedia() {
    printf("\n=== CALCULAR MÉDIA ===\n");
    double nota1, nota2, nota3;
    printf("Digite a primeira nota (0-10): ");
    scanf("%lf", &nota1);
    printf("Digite a segunda nota (0-10): ");
    scanf("%lf", &nota2);
    printf("Digite a terceira nota (0-10): ");
    scanf("%lf", &nota3);
    
    double media = (nota1 + nota2 + nota3) / 3;
    printf("A média das notas é: %.2lf\n", media);
}

// 15. Operações básicas com dois números
void operacoesBasicas() {
    printf("\n=== OPERAÇÕES BÁSICAS ===\n");
    int num1, num2;
    printf("Digite o primeiro número: ");
    scanf("%d", &num1);
    printf("Digite o segundo número: ");
    scanf("%d", &num2);
    
    printf("Soma: %d\n", num1 + num2);
    printf("Subtração: %d\n", num1 - num2);
    printf("Multiplicação: %d\n", num1 * num2);
    
    if (num2 != 0) {
        printf("Divisão inteira: %d\n", num1 / num2);
        printf("Resto da divisão: %d\n", num1 % num2);
    } else {
        printf("Divisão por zero não é permitida!\n");
    }
}

// 16. Calcular potência entre dois números
void calcularPotenciaDoisNumeros() {
    printf("\n=== POTÊNCIA ENTRE DOIS NÚMEROS ===\n");
    int base, expoente;
    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);
    
    double resultado = pow(base, expoente);
    printf("%d elevado a %d é: %.2lf\n", base, expoente, resultado);
}

// 17. Calcular seno, cosseno e tangente
void calcularTrigonometricas() {
    printf("\n=== FUNÇÕES TRIGONOMÉTRICAS ===\n");
    double angulo;
    printf("Digite o ângulo em graus: ");
    scanf("%lf", &angulo);
    
    double radianos = angulo * M_PI / 180.0;
    
    printf("Seno de %.2lf°: %.4lf\n", angulo, sin(radianos));
    printf("Cosseno de %.2lf°: %.4lf\n", angulo, cos(radianos));
    
    if (fabs(cos(radianos)) > 1e-10) {
        printf("Tangente de %.2lf°: %.4lf\n", angulo, tan(radianos));
    } else {
        printf("Tangente não definida para este ângulo!\n");
    }
}

// 18. Calcular salário mensal
void calcularSalarioMensal() {
    printf("\n=== CALCULAR SALÁRIO MENSAL ===\n");
    double horasTrabalhadas, valorHora;
    printf("Digite a quantidade de horas trabalhadas por mês: ");
    scanf("%lf", &horasTrabalhadas);
    printf("Digite o valor da hora de trabalho: ");
    scanf("%lf", &valorHora);
    
    double salario = horasTrabalhadas * valorHora;
    printf("Salário mensal: R$ %.2lf\n", salario);
}

// 19. Ativar/desativar modo noturno
void modoNoturno() {
    printf("\n=== MODO NOTURNO ===\n");
    char resposta[10];
    printf("Deseja ativar o modo noturno? (sim/não): ");
    scanf("%s", resposta);
    
    for(int i = 0; resposta[i]; i++) {
        resposta[i] = tolower(resposta[i]);
    }
    
    if (strcmp(resposta, "sim") == 0) {
        printf("Modo noturno ativado!\n");
    } else if (strcmp(resposta, "não") == 0 || strcmp(resposta, "nao") == 0) {
        printf("Modo noturno desativado!\n");
    } else {
        printf("Resposta inválida!\n");
    }
}

// 20. Calcular área e perímetro do quadrado
void calcularQuadrado() {
    printf("\n=== QUADRADO ===\n");
    double lado;
    printf("Digite o tamanho do lado do quadrado: ");
    scanf("%lf", &lado);
    
    double area = lado * lado;
    double perimetro = 4 * lado;
    
    printf("Área: %.2lf\n", area);
    printf("Perímetro: %.2lf\n", perimetro);
}

// 21. Calcular área e perímetro da circunferência
void calcularCircunferencia() {
    printf("\n=== CIRCUNFERÊNCIA ===\n");
    double raio;
    printf("Digite o tamanho do raio: ");
    scanf("%lf", &raio);
    
    double area = M_PI * raio * raio;
    double perimetro = 2 * M_PI * raio;
    
    printf("Área: %.2lf\n", area);
    printf("Perímetro: %.2lf\n", perimetro);
}

// 22. Calcular perímetro do triângulo
void perimetroTriangulo() {
    printf("\n=== PERÍMETRO DO TRIÂNGULO ===\n");
    double lado1, lado2, lado3;
    printf("Digite o primeiro lado: ");
    scanf("%lf", &lado1);
    printf("Digite o segundo lado: ");
    scanf("%lf", &lado2);
    printf("Digite o terceiro lado: ");
    scanf("%lf", &lado3);
    
    double perimetro = lado1 + lado2 + lado3;
    printf("Perímetro do triângulo: %.2lf\n", perimetro);
}

// 23. Exibir sucessor de um número
void exibirSucessor() {
    printf("\n=== SUCESSOR DE UM NÚMERO ===\n");
    int numero;
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    printf("O sucessor de %d é: %d\n", numero, numero + 1);
}

// 24. Calcular expressão 2a × 3b
void calcularExpressao() {
    printf("\n=== EXPRESSÃO 2a × 3b ===\n");
    int a = 3, b = 5;
    int resultado = 2 * a * 3 * b;
    printf("2a × 3b (com a=3 e b=5) = %d\n", resultado);
}

// 25. Calcular soma de três variáveis
void somaTresVariaveis() {
    printf("\n=== SOMA DE TRÊS VARIÁVEIS ===\n");
    double var1, var2, var3;
    printf("Digite o valor da primeira variável: ");
    scanf("%lf", &var1);
    printf("Digite o valor da segunda variável: ");
    scanf("%lf", &var2);
    printf("Digite o valor da terceira variável: ");
    scanf("%lf", &var3);
    
    double soma = var1 + var2 + var3;
    printf("A soma das três variáveis é: %.2lf\n", soma);
}

// 26. Calcular desconto em mercadoria
void calcularDesconto() {
    printf("\n=== CALCULAR DESCONTO ===\n");
    double preco, percentualDesconto;
    printf("Digite o preço da mercadoria: ");
    scanf("%lf", &preco);
    printf("Digite o percentual de desconto (%%): ");
    scanf("%lf", &percentualDesconto);
    
    double desconto = preco * (percentualDesconto / 100);
    double precoFinal = preco - desconto;
    
    printf("Valor do desconto: R$ %.2lf\n", desconto);
    printf("Preço a pagar: R$ %.2lf\n", precoFinal);
}

// 27. Calcular aluguel de carro
void calcularAluguelCarro() {
    printf("\n=== CALCULAR ALUGUEL DE CARRO ===\n");
    double kmPercorridos, diasAluguel;
    printf("Digite a quantidade de km percorridos: ");
    scanf("%lf", &kmPercorridos);
    printf("Digite a quantidade de dias de aluguel: ");
    scanf("%lf", &diasAluguel);
    
    double custoDias = diasAluguel * 60.0;
    double custoKm = kmPercorridos * 0.15;
    double total = custoDias + custoKm;
    
    printf("Preço a pagar: R$ %.2lf\n", total);
}

// 28. Comparar dois números
void compararDoisNumeros() {
    printf("\n=== COMPARAR DOIS NÚMEROS ===\n");
    int num1, num2;
    printf("Digite o primeiro número: ");
    scanf("%d", &num1);
    printf("Digite o segundo número: ");
    scanf("%d", &num2);
    
    if (num1 > num2) {
        printf("%d é maior que %d\n", num1, num2);
    } else if (num2 > num1) {
        printf("%d é maior que %d\n", num2, num1);
    } else {
        printf("Os números são iguais\n");
    }
}

// 29. Verificar se número é positivo, negativo ou zero
void verificarSinal() {
    printf("\n=== VERIFICAR SINAL DO NÚMERO ===\n");
    int numero;
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    
    if (numero > 0) {
        printf("O número é positivo\n");
    } else if (numero < 0) {
        printf("O número é negativo\n");
    } else {
        printf("O número é zero\n");
    }
}

// 30. Encontrar o maior de três números
void maiorDeTres() {
    printf("\n=== MAIOR DE TRÊS NÚMEROS ===\n");
    int num1, num2, num3;
    printf("Digite o primeiro número: ");
    scanf("%d", &num1);
    printf("Digite o segundo número: ");
    scanf("%d", &num2);
    printf("Digite o terceiro número: ");
    scanf("%d", &num3);
    
    int maior = num1;
    if (num2 > maior) maior = num2;
    if (num3 > maior) maior = num3;
    
    printf("O maior número é: %d\n", maior);
}

// 31. Verificar se número é par ou ímpar
void verificarParImpar() {
    printf("\n=== VERIFICAR PAR OU ÍMPAR ===\n");
    int numero;
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    
    if (numero % 2 == 0) {
        printf("%d é par\n", numero);
    } else {
        printf("%d é ímpar\n", numero);
    }
}

// 32. Classificar idade
void classificarIdade() {
    printf("\n=== CLASSIFICAR IDADE ===\n");
    int idade;
    printf("Digite a idade: ");
    scanf("%d", &idade);
    
    if (idade < 12) {
        printf("Criança\n");
    } else if (idade <= 17) {
        printf("Adolescente\n");
    } else if (idade <= 64) {
        printf("Adulto\n");
    } else {
        printf("Idoso\n");
    }
}

// 33. Verificar aprovação
void verificarAprovacao() {
    printf("\n=== VERIFICAR APROVAÇÃO ===\n");
    double nota;
    printf("Digite a nota final (0-20): ");
    scanf("%lf", &nota);
    
    if (nota >= 10) {
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
    }
}

// 34. Mostrar dia da semana
void mostrarDiaSemana() {
    printf("\n=== DIA DA SEMANA ===\n");
    int dia;
    printf("Digite um número de 1 a 7: ");
    scanf("%d", &dia);
    
    switch (dia) {
        case 1: printf("Segunda-feira\n"); break;
        case 2: printf("Terça-feira\n"); break;
        case 3: printf("Quarta-feira\n"); break;
        case 4: printf("Quinta-feira\n"); break;
        case 5: printf("Sexta-feira\n"); break;
        case 6: printf("Sábado\n"); break;
        case 7: printf("Domingo\n"); break;
        default: printf("Dia inválido!\n"); break;
    }
}

// 35. Calculadora simples
void calculadoraSimples() {
    printf("\n=== CALCULADORA SIMPLES ===\n");
    double num1, num2;
    char operador;
    
    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);
    printf("Digite o operador (+, -, *, /): ");
    scanf(" %c", &operador);
    printf("Digite o segundo número: ");
    scanf("%lf", &num2);
    
    switch (operador) {
        case '+':
            printf("Resultado: %.2lf\n", num1 + num2);
            break;
        case '-':
            printf("Resultado: %.2lf\n", num1 - num2);
            break;
        case '*':
            printf("Resultado: %.2lf\n", num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("Resultado: %.2lf\n", num1 / num2);
            } else {
                printf("Erro: Divisão por zero!\n");
            }
            break;
        default:
            printf("Operador inválido!\n");
            break;
    }
}

// 36. Verificar ano bissexto
void verificarAnoBissexto() {
    printf("\n=== VERIFICAR ANO BISSEXTO ===\n");
    int ano;
    printf("Digite o ano: ");
    scanf("%d", &ano);
    
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("%d é um ano bissexto\n", ano);
    } else {
        printf("%d não é um ano bissexto\n", ano);
    }
}

// 37. Mostrar conceito da nota
void mostrarConceito() {
    printf("\n=== CONCEITO DA NOTA ===\n");
    double nota;
    printf("Digite a nota (0-20): ");
    scanf("%lf", &nota);
    
    if (nota >= 16 && nota <= 20) {
        printf("Excelente\n");
    } else if (nota >= 13 && nota <= 15) {
        printf("Bom\n");
    } else if (nota >= 10 && nota <= 12) {
        printf("Suficiente\n");
    } else if (nota >= 0 && nota < 10) {
        printf("Insuficiente\n");
    } else {
        printf("Nota inválida!\n");
    }
}

// 38. Menu para cálculo de áreas
void menuAreas() {
    printf("\n=== MENU DE CÁLCULO DE ÁREAS ===\n");
    int opcao;
    
    do {
        printf("\n1 - Calcular área do círculo\n");
        printf("2 - Calcular área do quadrado\n");
        printf("3 - Calcular área do triângulo\n");
        printf("4 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);
        
        switch (opcao) {
            case 1: {
                double raio;
                printf("Digite o raio do círculo: ");
                scanf("%lf", &raio);
                double area = M_PI * raio * raio;
                printf("Área do círculo: %.2lf\n", area);
                break;
            }
            case 2: {
                double lado;
                printf("Digite o lado do quadrado: ");
                scanf("%lf", &lado);
                double area = lado * lado;
                printf("Área do quadrado: %.2lf\n", area);
                break;
            }
            case 3: {
                double base, altura;
                printf("Digite a base do triângulo: ");
                scanf("%lf", &base);
                printf("Digite a altura do triângulo: ");
                scanf("%lf", &altura);
                double area = (base * altura) / 2;
                printf("Área do triângulo: %.2lf\n", area);
                break;
            }
            case 4:
                printf("Saindo do menu...\n");
                break;
            default:
                printf("Opção inválida!\n");
                break;
        }
    } while (opcao != 4);
}

// 39. Operações completas
void operacoesCompletas() {
    printf("\n=== OPERAÇÕES COMPLETAS ===\n");
    int num1, num2;
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo número inteiro: ");
    scanf("%d", &num2);
    
    printf("a) Soma: %d\n", num1 + num2);
    printf("b) Subtração: %d\n", num1 - num2);
    printf("c) Produto: %d\n", num1 * num2);
    
    if (num2 != 0) {
        printf("d) Quociente (divisão inteira): %d\n", num1 / num2);
        printf("e) Resto: %d\n", num1 % num2);
    } else {
        printf("d) Quociente: Não é possível dividir por zero!\n");
        printf("e) Resto: Não é possível dividir por zero!\n");
    }
}

// 40. Operações com dois números
void operacoesDoisNumeros() {
    printf("\n=== OPERAÇÕES COM DOIS NÚMEROS ===\n");
    int num1, num2;
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo número inteiro: ");
    scanf("%d", &num2);
    
    printf("e) Soma: %d\n", num1 + num2);
    printf("f) Diferença: %d\n", num1 - num2);
    printf("g) Produto: %d\n", num1 * num2);
    
    if (num2 != 0) {
        printf("h) Divisão inteira: %d\n", num1 / num2);
        printf("i) Resto da divisão: %d\n", num1 % num2);
    } else {
        printf("h) Divisão inteira: Não é possível!\n");
        printf("i) Resto da divisão: Não é possível!\n");
    }
}

// 41. Potenciação
void calcularPotenciacao() {
    printf("\n=== POTENCIAÇÃO ===\n");
    int base, expoente;
    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);
    
    long resultado = 1;
    for(int i = 0; i < expoente; i++) {
        resultado *= base;
    }
    
    printf("%d elevado a %d é: %ld\n", base, expoente, resultado);
}

// 42. Aumento de salário
void aumentoSalario2() {
    printf("\n=== AUMENTO DE SALÁRIO (V2) ===\n");
    double salario, percentual;
    printf("Digite o valor do salário: ");
    scanf("%lf", &salario);
    printf("Digite a percentagem do aumento (%%): ");
    scanf("%lf", &percentual);
    
    double aumento = salario * (percentual / 100);
    double novoSalario = salario + aumento;
    
    printf("Valor do aumento: R$ %.2lf\n", aumento);
    printf("Novo salário: R$ %.2lf\n", novoSalario);
}

// 43. Calcular desconto
void calcularDesconto2() {
    printf("\n=== CALCULAR DESCONTO (V2) ===\n");
    double preco, percentualDesconto;
    printf("Digite o preço de uma mercadoria: ");
    scanf("%lf", &preco);
    printf("Digite o percentual de desconto (%%): ");
    scanf("%lf", &percentualDesconto);
    
    double desconto = preco * (percentualDesconto / 100);
    double precoAPagar = preco - desconto;
    
    printf("Valor do desconto: R$ %.2lf\n", desconto);
    printf("Preço a pagar: R$ %.2lf\n", precoAPagar);
}

// 44. Tempo de viagem
void tempoViagem2() {
    printf("\n=== TEMPO DE VIAGEM (V2) ===\n");
    double distancia, velocidade;
    printf("Digite a distância a percorrer: ");
    scanf("%lf", &distancia);
    printf("Digite a velocidade média esperada: ");
    scanf("%lf", &velocidade);
    
    if (velocidade > 0) {
        double tempo = distancia / velocidade;
        int horas = (int)tempo;
        int minutos = (int)((tempo - horas) * 60);
        printf("Tempo de viagem: %d horas e %d minutos\n", horas, minutos);
    } else {
        printf("Velocidade deve ser maior que zero!\n");
    }
}

// 45. Aluguel de carro
void calcularAluguelCarro2() {
    printf("\n=== ALUGUEL DE CARRO (V2) ===\n");
    double kmPercorridos, diasAluguel;
    printf("Digite a quantidade de km percorridos: ");
    scanf("%lf", &kmPercorridos);
    printf("Digite a quantidade de dias de aluguel: ");
    scanf("%lf", &diasAluguel);
    
    double custoPorDia = 60.0;
    double custoPorKm = 0.15;
    double precoAPagar = (diasAluguel * custoPorDia) + (kmPercorridos * custoPorKm);
    
    printf("Preço a pagar: R$ %.2lf\n", precoAPagar);
}

// 46. Verificação de triângulo
void verificarTriangulo() {
    printf("\n=== VERIFICAR TRIÂNGULO ===\n");
    double lado1, lado2, lado3;
    printf("Digite o primeiro lado: ");
    scanf("%lf", &lado1);
    printf("Digite o segundo lado: ");
    scanf("%lf", &lado2);
    printf("Digite o terceiro lado: ");
    scanf("%lf", &lado3);
    
    if (lado1 + lado2 > lado3 && lado1 + lado3 > lado2 && lado2 + lado3 > lado1) {
        printf("Os lados formam um triângulo válido.\n");
        
        if (lado1 == lado2 && lado2 == lado3) {
            printf("Triângulo Equilátero\n");
        } else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
            printf("Triângulo Isósceles\n");
        } else {
            printf("Triângulo Escaleno\n");
        }
    } else {
        printf("Os lados NÃO formam um triângulo válido.\n");
    }
}

// 47. Cálculo de IMC
void calcularIMC() {
    printf("\n=== CÁLCULO DE IMC ===\n");
    double peso, altura;
    printf("Digite o peso (kg): ");
    scanf("%lf", &peso);
    printf("Digite a altura (m): ");
    scanf("%lf", &altura);
    
    if (altura > 0) {
        double imc = peso / (altura * altura);
        printf("Seu IMC é: %.2lf\n", imc);
        
        printf("Classificação: ");
        if (imc < 18.5) {
            printf("Abaixo do peso\n");
        } else if (imc < 25) {
            printf("Peso normal\n");
        } else if (imc < 30) {
            printf("Sobrepeso\n");
        } else if (imc < 35) {
            printf("Obesidade Grau I\n");
        } else if (imc < 40) {
            printf("Obesidade Grau II\n");
        } else {
            printf("Obesidade Grau III\n");
        }
    } else {
        printf("Altura deve ser maior que zero!\n");
    }
}

// 48. Conversor de temperatura completo
void conversorTemperatura() {
    printf("\n=== CONVERSOR DE TEMPERATURA ===\n");
    int opcao;
    double temperatura, resultado;
    
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Fahrenheit para Celsius\n");
    printf("3 - Celsius para Kelvin\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    
    printf("Digite a temperatura: ");
    scanf("%lf", &temperatura);
    
    switch (opcao) {
        case 1:
            resultado = (temperatura * 9/5) + 32;
            printf("%.2lf°C = %.2lf°F\n", temperatura, resultado);
            break;
        case 2:
            resultado = (temperatura - 32) * 5/9;
            printf("%.2lf°F = %.2lf°C\n", temperatura, resultado);
            break;
        case 3:
            resultado = temperatura + 273.15;
            printf("%.2lf°C = %.2lfK\n", temperatura, resultado);
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }
}

// 49. Calculadora de juros simples
void calcularJurosSimples() {
    printf("\n=== JUROS SIMPLES ===\n");
    double capital, taxa, tempo;
    printf("Digite o capital inicial: ");
    scanf("%lf", &capital);
    printf("Digite a taxa de juros (%% ao mês): ");
    scanf("%lf", &taxa);
    printf("Digite o tempo (meses): ");
    scanf("%lf", &tempo);
    
    double juros = capital * (taxa / 100) * tempo;
    double montante = capital + juros;
    
    printf("Juros: R$ %.2lf\n", juros);
    printf("Montante final: R$ %.2lf\n", montante);
}

// 50. Verificador de número primo
void verificarPrimo() {
    printf("\n=== VERIFICAR NÚMERO PRIMO ===\n");
    int numero, i, ehPrimo = 1;
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    
    if (numero <= 1) {
        ehPrimo = 0;
    } else {
        for (i = 2; i <= numero / 2; i++) {
            if (numero % i == 0) {
                ehPrimo = 0;
                break;
            }
        }
    }
    
    if (ehPrimo) {
        printf("%d é um número primo.\n", numero);
    } else {
        printf("%d não é um número primo.\n", numero);
    }
}

// 51. Calculadora de fatorial
void calcularFatorial() {
    printf("\n=== CÁLCULO DE FATORIAL ===\n");
    int numero, i;
    long long fatorial = 1;
    
    printf("Digite um número inteiro não negativo: ");
    scanf("%d", &numero);
    
    if (numero < 0) {
        printf("Não é possível calcular fatorial de número negativo.\n");
    } else {
        for (i = 1; i <= numero; i++) {
            fatorial *= i;
        }
        printf("%d! = %lld\n", numero, fatorial);
    }
}

// 52. Sequência de Fibonacci
void fibonacci() {
    printf("\n=== SEQUÊNCIA DE FIBONACCI ===\n");
    int n, i;
    long long a = 0, b = 1, c;
    
    printf("Digite quantos termos da sequência deseja: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Número inválido!\n");
        return;
    }
    
    printf("Sequência de Fibonacci: ");
    for (i = 0; i < n; i++) {
        printf("%lld ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}

// 53. Verificador de palíndromo
void verificarPalindromo() {
    printf("\n=== VERIFICAR PALÍNDROMO ===\n");
    char texto[100];
    int i, j, ehPalindromo = 1;
    
    printf("Digite uma palavra ou frase: ");
    limparBuffer();
    fgets(texto, sizeof(texto), stdin);
    
    // Remover quebra de linha
    texto[strcspn(texto, "\n")] = 0;
    
    j = strlen(texto) - 1;
    for (i = 0; i < j; i++, j--) {
        if (tolower(texto[i]) != tolower(texto[j])) {
            ehPalindromo = 0;
            break;
        }
    }
    
    if (ehPalindromo) {
        printf("\"%s\" é um palíndromo.\n", texto);
    } else {
        printf("\"%s\" não é um palíndromo.\n", texto);
    }
}

// 54. Contador de vogais
void contarVogais() {
    printf("\n=== CONTADOR DE VOGAIS ===\n");
    char texto[100];
    int i, vogais = 0;
    
    printf("Digite um texto: ");
    limparBuffer();
    fgets(texto, sizeof(texto), stdin);
    
    for (i = 0; texto[i] != '\0'; i++) {
        char c = tolower(texto[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        }
    }
    
    printf("Número de vogais no texto: %d\n", vogais);
}

// 55. Ordenação de três números
void ordenarTresNumeros() {
    printf("\n=== ORDENAR TRÊS NÚMEROS ===\n");
    int a, b, c, temp;
    
    printf("Digite três números inteiros:\n");
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    
    // Ordenação usando o método da bolha para três elementos
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    
    printf("Números ordenados: %d, %d, %d\n", a, b, c);
}

// 56. Calculadora de média ponderada
void mediaPonderada() {
    printf("\n=== MÉDIA PONDERADA ===\n");
    double nota1, nota2, nota3, peso1, peso2, peso3, media;
    
    printf("Digite a primeira nota: ");
    scanf("%lf", &nota1);
    printf("Digite o peso da primeira nota: ");
    scanf("%lf", &peso1);
    
    printf("Digite a segunda nota: ");
    scanf("%lf", &nota2);
    printf("Digite o peso da segunda nota: ");
    scanf("%lf", &peso2);
    
    printf("Digite a terceira nota: ");
    scanf("%lf", &nota3);
    printf("Digite o peso da terceira nota: ");
    scanf("%lf", &peso3);
    
    double somaPesos = peso1 + peso2 + peso3;
    if (somaPesos > 0) {
        media = (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / somaPesos;
        printf("Média ponderada: %.2lf\n", media);
    } else {
        printf("Soma dos pesos não pode ser zero!\n");
    }
}

// 57. Conversor de moeda
void conversorMoeda() {
    printf("\n=== CONVERSOR DE MOEDA ===\n");
    double valor, taxa;
    int opcao;
    
    printf("1 - Real para Dólar\n");
    printf("2 - Dólar para Real\n");
    printf("3 - Real para Euro\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    
    printf("Digite o valor: ");
    scanf("%lf", &valor);
    
    switch (opcao) {
        case 1:
            taxa = 0.18; // Exemplo: 1 BRL = 0.18 USD
            printf("R$ %.2lf = US$ %.2lf\n", valor, valor * taxa);
            break;
        case 2:
            taxa = 5.50; // Exemplo: 1 USD = 5.50 BRL
            printf("US$ %.2lf = R$ %.2lf\n", valor, valor * taxa);
            break;
        case 3:
            taxa = 0.16; // Exemplo: 1 BRL = 0.16 EUR
            printf("R$ %.2lf = € %.2lf\n", valor, valor * taxa);
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }
}

// 58. Calculadora de consumo de combustível
void consumoCombustivel() {
    printf("\n=== CONSUMO DE COMBUSTÍVEL ===\n");
    double distancia, combustivel, consumo;
    
    printf("Digite a distância percorrida (km): ");
    scanf("%lf", &distancia);
    printf("Digite o combustível gasto (litros): ");
    scanf("%lf", &combustivel);
    
    if (combustivel > 0) {
        consumo = distancia / combustivel;
        printf("Consumo: %.2lf km/l\n", consumo);
    } else {
        printf("Combustível gasto deve ser maior que zero!\n");
    }
}

// 59. Verificador de número perfeito
void verificarNumeroPerfeito() {
    printf("\n=== VERIFICAR NÚMERO PERFEITO ===\n");
    int numero, i, soma = 0;
    
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    
    for (i = 1; i <= numero / 2; i++) {
        if (numero % i == 0) {
            soma += i;
        }
    }
    
    if (soma == numero) {
        printf("%d é um número perfeito.\n", numero);
    } else {
        printf("%d não é um número perfeito.\n", numero);
    }
}

// Função principal
int main() {
    int opcao;
    
    printf("=== PROGRAMA COMPLETO EM C - 59 EXERCÍCIOS ===\n");
    printf("Este programa contém TODOS os 59 exercícios solicitados\n");
    
    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Calcular raiz quadrada\n");
        printf("2. Calcular o dobro\n");
        printf("3. Calcular potência\n");
        printf("4. Converter segundos\n");
        printf("5. Área do triângulo\n");
        printf("6. Trocar valores\n");
        printf("7. Número aleatório\n");
        printf("8. Converter km para milhas\n");
        printf("9. Converter Celsius para Fahrenheit\n");
        printf("10. Tempo de viagem\n");
        printf("11. Redução tempo de vida fumante\n");
        printf("12. Aumento de salário\n");
        printf("13. Converter horas para dias\n");
        printf("14. Calcular média\n");
        printf("15. Operações básicas\n");
        printf("16. Potência entre dois números\n");
        printf("17. Funções trigonométricas\n");
        printf("18. Salário mensal\n");
        printf("19. Modo noturno\n");
        printf("20. Área e perímetro do quadrado\n");
        printf("21. Área e perímetro da circunferência\n");
        printf("22. Perímetro do triângulo\n");
        printf("23. Sucessor de um número\n");
        printf("24. Calcular expressão 2a × 3b\n");
        printf("25. Soma de três variáveis\n");
        printf("26. Calcular desconto\n");
        printf("27. Calcular aluguel de carro\n");
        printf("28. Comparar dois números\n");
        printf("29. Verificar sinal do número\n");
        printf("30. Maior de três números\n");
        printf("31. Verificar par ou ímpar\n");
        printf("32. Classificar idade\n");
        printf("33. Verificar aprovação\n");
        printf("34. Mostrar dia da semana\n");
        printf("35. Calculadora simples\n");
        printf("36. Verificar ano bissexto\n");
        printf("37. Mostrar conceito da nota\n");
        printf("38. Menu de cálculo de áreas\n");
        printf("39. Operações completas\n");
        printf("40. Operações com dois números\n");
        printf("41. Potenciação\n");
        printf("42. Aumento de salário (V2)\n");
        printf("43. Calcular desconto (V2)\n");
        printf("44. Tempo de viagem (V2)\n");
        printf("45. Aluguel de carro (V2)\n");
        printf("46. Verificar triângulo\n");
        printf("47. Calcular IMC\n");
        printf("48. Conversor de temperatura\n");
        printf("49. Juros simples\n");
        printf("50. Verificar número primo\n");
        printf("51. Calcular fatorial\n");
        printf("52. Sequência de Fibonacci\n");
        printf("53. Verificar palíndromo\n");
        printf("54. Contador de vogais\n");
        printf("55. Ordenar três números\n");
        printf("56. Média ponderada\n");
        printf("57. Conversor de moeda\n");
        printf("58. Consumo de combustível\n");
        printf("59. Verificar número perfeito\n");
        printf("0. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);
        
        switch (opcao) {
            case 1: calcularRaizQuadrada(); break;
            case 2: calcularDobro(); break;
            case 3: calcularPotencia(); break;
            case 4: converterSegundos(); break;
            case 5: areaTriangulo(); break;
            case 6: trocarValores(); break;
            case 7: numeroAleatorio(); break;
            case 8: kmParaMilhas(); break;
            case 9: celsiusParaFahrenheit(); break;
            case 10: tempoViagem(); break;
            case 11: tempoVidaFumante(); break;
            case 12: aumentoSalario(); break;
            case 13: converterHoras(); break;
            case 14: calcularMedia(); break;
            case 15: operacoesBasicas(); break;
            case 16: calcularPotenciaDoisNumeros(); break;
            case 17: calcularTrigonometricas(); break;
            case 18: calcularSalarioMensal(); break;
            case 19: modoNoturno(); break;
            case 20: calcularQuadrado(); break;
            case 21: calcularCircunferencia(); break;
            case 22: perimetroTriangulo(); break;
            case 23: exibirSucessor(); break;
            case 24: calcularExpressao(); break;
            case 25: somaTresVariaveis(); break;
            case 26: calcularDesconto(); break;
            case 27: calcularAluguelCarro(); break;
            case 28: compararDoisNumeros(); break;
            case 29: verificarSinal(); break;
            case 30: maiorDeTres(); break;
            case 31: verificarParImpar(); break;
            case 32: classificarIdade(); break;
            case 33: verificarAprovacao(); break;
            case 34: mostrarDiaSemana(); break;
            case 35: calculadoraSimples(); break;
            case 36: verificarAnoBissexto(); break;
            case 37: mostrarConceito(); break;
            case 38: menuAreas(); break;
            case 39: operacoesCompletas(); break;
            case 40: operacoesDoisNumeros(); break;
            case 41: calcularPotenciacao(); break;
            case 42: aumentoSalario2(); break;
            case 43: calcularDesconto2(); break;
            case 44: tempoViagem2(); break;
            case 45: calcularAluguelCarro2(); break;
            case 46: verificarTriangulo(); break;
            case 47: calcularIMC(); break;
            case 48: conversorTemperatura(); break;
            case 49: calcularJurosSimples(); break;
            case 50: verificarPrimo(); break;
            case 51: calcularFatorial(); break;
            case 52: fibonacci(); break;
            case 53: verificarPalindromo(); break;
            case 54: contarVogais(); break;
            case 55: ordenarTresNumeros(); break;
            case 56: mediaPonderada(); break;
            case 57: conversorMoeda(); break;
            case 58: consumoCombustivel(); break;
            case 59: verificarNumeroPerfeito(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n"); break;
        }
        
        if (opcao != 0) {
            printf("\nPressione Enter para continuar...");
            limparBuffer();
            getchar();
        }
        
    } while (opcao != 0);
    
    printf("Programa encerrado. Obrigado!\n");
    return 0;
}