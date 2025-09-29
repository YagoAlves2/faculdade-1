#include <stdio.h>   // Para funções de entrada e saída (printf, scanf, getchar)
#include <stdlib.h>  // Para limpar a tela (system)
#include <string.h>  // Para manipulação de strings (não estritamente necessário aqui, mas bom ter)
#include <locale.h>  // Para suporte a acentuação (setlocale)

// Bloco para compatibilidade de sistema operacional (Windows e POSIX/Linux/macOS)
#ifdef _WIN32
#include <windows.h> // Para a função Sleep() no Windows
#else
#include <unistd.h>  // Para a função usleep() em sistemas POSIX
#endif

// Protótipos das funções (declarações para o compilador saber que elas existem)
void print_lento(const char *texto);
void pausa_ms(int milissegundos);
void limpar_buffer_entrada();
void introducao();
void primeira_escolha();
void caminho_cauteloso();
void caminho_direto();
void final_conhecimento();
void final_fracasso();
void final_transcendencia();
void final_escuridao();
void jogar_novamente();

/**
 * @brief Imprime o texto lentamente, caractere por caractere.
 * @param texto A string a ser impressa.
 */
void print_lento(const char *texto) {
    for (int i = 0; texto[i] != '\0'; i++) {
        putchar(texto[i]);
        fflush(stdout); // Garante que o caractere seja impresso imediatamente
        pausa_ms(40);
    }
    printf("\n");
}

/**
 * @brief Pausa a execução do programa por um número de milissegundos.
 * Funciona tanto em Windows quanto em sistemas POSIX.
 * @param milissegundos O tempo de pausa em milissegundos.
 */
void pausa_ms(int milissegundos) {
#ifdef _WIN32
    Sleep(milissegundos);
#else
    usleep(milissegundos * 1000); // usleep recebe microssegundos
#endif
}

/**
 * @brief Limpa qualquer caractere extra do buffer de entrada (stdin).
 * Essencial após usar scanf para evitar bugs na próxima leitura.
 */
void limpar_buffer_entrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// ======================= LÓGICA DO JOGO =======================

void introducao() {
    setlocale(LC_ALL, "Portuguese"); // Configura a localidade para suportar acentuação
    system("cls || clear"); // Comando para limpar a tela (Windows || Linux/macOS)
    print_lento("=============================================");
    print_lento("      EXPEDIÇÃO 33: O CORAÇÃO DA PENUMBRA      ");
    print_lento("=============================================");
    pausa_ms(1000);
    print_lento("Você é o Comandante da nave exploratória 'Stargazer'.");
    print_lento("Sua missão: investigar a anomalia 'A Penumbra', uma região do espaço onde as leis da física parecem se distorcer.");
    print_lento("A tripulação confia em seu julgamento. Cada decisão é crucial.");
    pausa_ms(2000);
    print_lento("Sua nave chega à borda da anomalia. Sensores captam flutuações de energia instáveis, mas também uma fonte de energia coesa e poderosa vindo do centro.");
    primeira_escolha();
}

void primeira_escolha() {
    pausa_ms(1000);
    printf("\n");
    print_lento("O que você faz?");
    print_lento("1. Manter distância e lançar uma sonda não-tripulada para coletar dados preliminares. (Abordagem Cautelosa)");
    print_lento("2. Navegar diretamente para a fonte de energia. A missão recompensa os ousados. (Abordagem Direta)");

    char escolha = '0';
    while (escolha != '1' && escolha != '2') {
        printf(">> Digite sua escolha (1 ou 2): ");
        scanf(" %c", &escolha); // O espaço antes de %c ignora espaços/newlines anteriores
        limpar_buffer_entrada();
    }

    if (escolha == '1') {
        caminho_cauteloso();
    } else {
        caminho_direto();
    }
}

void caminho_cauteloso() {
    printf("\n");
    print_lento("Você ordena o lançamento da sonda 'Vanguard'. Ela entra na Penumbra e transmite dados fascinantes.");
    print_lento("As imagens mostram estruturas cristalinas flutuantes que pulsam com uma luz suave.");
    print_lento("De repente, um pulso de energia massivo emana do centro da anomalia. A sonda é vaporizada instantaneamente.");
    pausa_ms(1000);
    print_lento("Seus sensores detectam que o pulso abriu uma 'passagem' temporária e estável através do campo caótico.");
    print_lento("Esta pode ser sua única chance de entrar com segurança.");
    pausa_ms(1000);
    printf("\n");
    print_lento("O que você ordena?");
    print_lento("1. Entrar na passagem imediatamente. É um risco calculado.");
    print_lento("2. Recuar e analisar os dados do pulso. Segurança em primeiro lugar.");

    char escolha = '0';
    while (escolha != '1' && escolha != '2') {
        printf(">> Digite sua escolha (1 ou 2): ");
        scanf(" %c", &escolha);
        limpar_buffer_entrada();
    }

    if (escolha == '1') {
        final_conhecimento();
    } else {
        final_fracasso();
    }
}

void caminho_direto() {
    printf("\n");
    print_lento("Com coragem, você comanda a Stargazer para dentro da Penumbra.");
    print_lento("A nave treme violentamente enquanto escudos desviam de bolsões de energia caótica.");
    print_lento("Você chega a uma área central, surpreendentemente calma. No centro, flutua uma entidade singular, uma esfera de luz negra que absorve toda a luz ao redor.");
    pausa_ms(1000);
    print_lento("A entidade não parece hostil. Ela emite uma frequência baixa, quase como um convite... ou um aviso.");
    print_lento("Sua Oficial de Ciências sugere que a entidade pode ser a fonte de toda a anomalia.");
    pausa_ms(1000);
    printf("\n");
    print_lento("Qual sua ordem?");
    print_lento("1. Tentar estabelecer comunicação, enviando um pulso de energia de baixa frequência e um pacote de dados sobre a humanidade.");
    print_lento("2. Usar o Canhão de Partículas para 'sondar' a entidade, forçando uma reação para coletar dados sobre sua composição.");

    char escolha = '0';
    while (escolha != '1' && escolha != '2') {
        printf(">> Digite sua escolha (1 ou 2): ");
        scanf(" %c", &escolha);
        limpar_buffer_entrada();
    }
    
    if (escolha == '1') {
        final_transcendencia();
    } else {
        final_escuridao();
    }
}

// ======================= FINAIS DO JOGO =======================

void final_conhecimento() {
    printf("\n");
    print_lento("VOCÊ ESCOLHEU ENTRAR NA PASSAGEM.");
    print_lento("A Stargazer navega pela passagem estável. No centro, você encontra o que restou de uma civilização antiga.");
    print_lento("Eles criaram a Penumbra para guardar seu vasto conhecimento. A passagem era um teste de coragem.");
    print_lento("Você coleta dados que levarão a humanidade a uma nova era de prosperidade tecnológica e sabedoria.");
    printf("\n");
    print_lento("FIM - A Missão foi um sucesso retumbante. Você voltou como um herói.");
    jogar_novamente();
}

void final_fracasso() {
    printf("\n");
    print_lento("VOCÊ ESCOLHEU RECUAR.");
    print_lento("Você ordena a retirada. No momento em que a Stargazer se afasta, a passagem se fecha com uma violência incalculável.");
    print_lento("A Penumbra inteira colapsa em si mesma, desaparecendo para sempre.");
    print_lento("A oportunidade foi perdida. O maior mistério do universo se foi, e você estava na porta dele.");
    printf("\n");
    print_lento("FIM - A tripulação está segura, mas a missão foi um fracasso. O 'e se' vai assombrá-lo para sempre.");
    jogar_novamente();
}

void final_transcendencia() {
    printf("\n");
    print_lento("VOCÊ ESCOLHEU A COMUNICAÇÃO.");
    print_lento("A entidade responde. Sua mente e a de toda a tripulação são inundadas com trilhões de anos de conhecimento cósmico.");
    print_lento("Não é uma criatura, mas uma consciência. A Penumbra é seu 'corpo'.");
    print_lento("Ela oferece à humanidade um lugar ao seu lado, para evoluir além da forma física. Você aceita.");
    print_lento("A Stargazer se desintegra pacificamente, e sua tripulação se torna uma com o universo.");
    printf("\n");
    print_lento("FIM - A humanidade transcendeu. Um final que ninguém poderia prever.");
    jogar_novamente();
}

void final_escuridao() {
    printf("\n");
    print_lento("VOCÊ ESCOLHEU FORÇAR UMA REAÇÃO.");
    print_lento("O Canhão de Partículas atinge a esfera de luz negra. Por um segundo, nada acontece.");
    print_lento("Então, a escuridão se expande. Não é a ausência de luz, mas uma força ativa que consome tudo.");
    print_lento("Alarmes soam por toda a nave enquanto a escuridão engole a Stargazer. O último som que você ouve é o silêncio absoluto.");
    printf("\n");
    print_lento("FIM - Você provocou uma força que não compreendia. A Expedição 33 foi declarada perdida com todas as mãos.");
    jogar_novamente();
}

void jogar_novamente() {
    pausa_ms(2000);
    printf("\n");
    print_lento("Você gostaria de jogar novamente? (s/n)");
    
    char escolha = '0';
    while (escolha != 's' && escolha != 'n') {
        printf(">> Digite sua escolha (s ou n): ");
        scanf(" %c", &escolha);
        limpar_buffer_entrada();
    }
    
    if (escolha == 's') {
        introducao();
    } else {
        print_lento("Obrigado por jogar Expedição 33.");
    }
}

// Ponto de entrada principal do programa
int main() {
    introducao();
    return 0; // Termina o programa com sucesso
}