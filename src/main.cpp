#include <Arduino.h>

// * \0 é um terminador

char primeiroNomeExplicito[20] = {'K', 'e', 'l', 'v', 'i', 'n', '\0'};
char primeiroNomeImplicito[20] = {'K', 'e', 'l', 'v', 'i', 'n'};

// * cria o objeto string, terminador implicito na string

String nomePrimario = "Kelvin";
String sobrenome = "Mazeika";
String nomeCompleto = nomePrimario + " " + sobrenome;

// * Pegar primeira letra

char primeiraLetra = nomeCompleto.charAt(0);

void setup()
{
    Serial.begin(9600);

    Serial.printf("\n=========================== \n");
    Serial.print(nomeCompleto);

    // * Printar primeira letra e tamanho da palavra
    int tamanhoDaPalavra = nomeCompleto.length();
    Serial.printf("\n=========================== \n");
    Serial.print(tamanhoDaPalavra);
    Serial.printf("\n=========================== \n");
    Serial.print(primeiraLetra);

    // * indexOf
    String nomeCurso = "Desenvolvimento de Sistemas";
    Serial.printf("\n=========================== \n");
    Serial.print(nomeCurso.indexOf("Sistemas"));

    // * Replace
    nomeCurso.replace("Sistemas", "Games");
    Serial.printf("\n=========================== \n");
    Serial.print(nomeCurso);

    // * Upper and Lower Case
    nomeCurso.toUpperCase();
    Serial.printf("\n=========================== \n");
    Serial.print(nomeCurso);

    nomeCurso.toLowerCase();
    Serial.printf("\n=========================== \n");
    Serial.print(nomeCurso);

    // * Numero convertido de string para int
    String numeroEmString = "2026";
    int numeroConvertido = numeroEmString.toInt();
    Serial.printf("\n=========================== \n");
    Serial.print(numeroConvertido);

    // * Verificar se foi digitado texto

    String textoDigitado = "A";

    if (textoDigitado.length() == 0)
    {
        Serial.printf("\n=========================== \n");
        Serial.print("Nada foi digitado.");
    }
    else
    {
        Serial.printf("\n=========================== \n");
        Serial.print("Ha texto!");
    }

    // * Ponteira, conversaoStringEmC .c_str
    const char *conversaoStringEmC = nomeCompleto.c_str();
    Serial.printf("\n=========================== \n");
    Serial.print(conversaoStringEmC);

    // * É uma cadeia de caractere sem tamanho definido
    const char *cidade = "Sao Paulo";
    Serial.printf("\n=========================== \n");
    Serial.print(cidade);

    // * Descobrir tamanho no estilo C strlen
    int tamanhoCidade = strlen(cidade);
    Serial.printf("\n=========================== \n");
    Serial.print(tamanhoCidade);

    // * Copiar string em outra byte a byte SUBSTITUI TUDO strcpy
    strcpy(primeiroNomeImplicito, "Mazeika");
    Serial.printf("\n=========================== \n");
    Serial.print(primeiroNomeImplicito);

    // * Comparar Strings strcmp
    Serial.printf("\n=========================== \n");
    if (strcmp(primeiroNomeImplicito, "Mazeika") == 0)
        Serial.print("Sao iguais!");
    else if (strcmp(primeiroNomeImplicito, "Mazeika") > 0)
        Serial.print("A segunda palavra vem antes da primeira em ordem lexica");
    else // < 0
        Serial.print("A primeira palavra vem antes da segunda palavra em ordem lexica");

    // * Comparar 3 primeiras letras strncmp
    Serial.printf("\n=========================== \n");
    if (strncmp(primeiroNomeImplicito, "Maz", 3) == 0)
        Serial.print("Sao iguais!");
    else if (strncmp(primeiroNomeImplicito, "Maz", 3) > 0)
        Serial.print("A segunda palavra vem antes da primeira em ordem lexica");
    else // < 0
        Serial.print("A primeira palavra vem antes da segunda palavra em ordem lexica");

    // * Procura uma String dentro de outra strstr
    Serial.printf("\n=========================== \n");
    if (strstr(primeiroNomeImplicito, "Mazeika"))
        Serial.print("Palavra foi encontrada!");

    // * Procura um caracter dentro de outra strchr
    Serial.printf("\n=========================== \n");
    Serial.print(strchr(primeiroNomeImplicito, 'a'));

    // * atoi
    int numeroRecebido = atoi(primeiroNomeExplicito);
    Serial.print(numeroRecebido * 2);

    // *
    Serial.printf("\n=========================== \n");
    char fraseComposta[30];
    strcpy(fraseComposta, primeiroNomeImplicito);
    strcat(fraseComposta, primeiroNomeExplicito);
    Serial.print(fraseComposta);

    // * LAST
    Serial.printf("\n=========================== \n");

    //! --------------------------STRING--------------------------
    String palavra = "HOJE EH QUINTA";
    Serial.println(palavra.length());
    Serial.println(palavra.charAt(0));
    Serial.println(palavra.indexOf('Q'));
    Serial.println(palavra.lastIndexOf('A'));
    Serial.println(palavra.substring(8, 14));

    if (palavra.equals("HOJE EH QUARTA"))
        Serial.println("hoje e quarta!");
    else
        Serial.println("Errou, hoje nao eh quarta");

    if (palavra.equalsIgnoreCase("hoje eh quinta"))
        Serial.println("HOJE EH QUINTA!!");

    if (palavra.startsWith("HOJE"))
        Serial.println("Começa com a palavra HOJE");

    if (palavra.endsWith("QUINTA"))
        Serial.println("Termina com a palavra QUINTA");

    String valor = "123kg";

    int valorNumerico = valor.toInt();
    Serial.println(valorNumerico * 10);

    palavra.toLowerCase();
    Serial.println(palavra);

    palavra.toUpperCase();
    Serial.println(palavra);

    String textoLed = "Led ON";
    textoLed.replace("ON", "OFF");
    Serial.println(textoLed);

    String novaFrase = "texto          ";
    Serial.println(novaFrase);
    if (novaFrase.equals("texto"))
        Serial.println("É igual");
    else
        Serial.println("Não são iguais");

    novaFrase.trim(); // Remove espaços, /n, /r e /t
    Serial.println(novaFrase);
    if (novaFrase.equals("texto"))
        Serial.println("É igual");
    else
        Serial.println("Não são iguais");

    novaFrase.concat(" final");
    Serial.println(novaFrase);

    const char * vetorCaracteres = novaFrase.c_str();
    Serial.println(vetorCaracteres);

}

void loop()
{
}