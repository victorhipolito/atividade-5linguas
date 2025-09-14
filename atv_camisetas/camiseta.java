package atv_camisetas;
import java.util.Scanner;

class Main {
    public static void main(String[] args) {
        Scanner ent = new Scanner(System.in);
        // 1 - Declaracao de variaveis
        int N=0, Ti=0, P=0, M=0, contagemP=0, contagemM=0;
        // 2 - Solicitacao do input do usuario
        System.out.println("Quantos alunos? ");
        N = ent.nextInt();
        // 3 - Loop for
        for (int i = N; i > 0; i--){
            System.out.println("Tamanho da camisa (1 = P, 2 = M): ");
            Ti = ent.nextInt();
            // checando se eh P ou M
            if (Ti == 1) contagemP++;
            else if (Ti == 2) contagemM++;
        }
        // 4 - Solicitacoes de input de usuario
        System.out.println("Quantas P foram produzidas? ");
        P = ent.nextInt();
        System.out.println("Quantas M foram produzidas? ");
        M = ent.nextInt();

        // Checagem final
        if (P >= contagemP && M >= contagemM) System.out.println("S");
        else System.out.println("N");

        ent.close();

    }
}
