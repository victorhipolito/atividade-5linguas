using System;

class MainClass
{
    public static void Main(string[] args)
    {
        /*1 - Declaração de Variaveis*/
        int N, Ti, P, M, contagemP = 0, contagemM = 0;
        /*2 - Solicitação do input do Usuário*/
        Console.WriteLine("Quantos alunos? ");
        N = int.Parse(Console.ReadLine());
        for (int i = N; i > 0; i--)
        {
            Console.WriteLine("Tamanho da camisa (1 = P, 2 = M): ");
            Ti = int.Parse(Console.ReadLine());
            // checando se eh P ou M
            if (Ti == 1) contagemP++;
            else if (Ti == 2) contagemM++;
        }
        // 4 - Solicitacoes do input do usuario
        Console.WriteLine("Quantas P foram produzidas? ");
        P = int.Parse(Console.ReadLine());
        Console.WriteLine("Quantas M foram produzidas? ");
        M = int.Parse(Console.ReadLine());

        // 5 - Checagem final
        if (P >= contagemP && M >= contagemM) Console.WriteLine("S");
        else Console.WriteLine("N");

    }
}

