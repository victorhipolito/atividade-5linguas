using System;
using System.Data;

class MainClass
{
    public static void Main(string[] args)
    {
        // 1 - Declaração de Variaveis
        int D;
        // 2 - Pedir o valor para o usuario
        D = int.Parse(Console.ReadLine());
        // 3 - Manipulação do valor
        D -= 3;
        // 4 - Checagem do sensor
        if (D % 8 == 3) Console.WriteLine("1");
        else if (D % 8 == 4) Console.WriteLine("2");
        else Console.WriteLine("3");

    }
}