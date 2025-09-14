package atv_acelerador;
import java.util.Scanner;

class Main {
    public static void main(String[] args) {
        Scanner ent = new Scanner(System.in);
        // 1 - Declaração de Variaveis
        int D;
        // Pedir o valor pro usuario
        D = ent.nextInt();
        if (D % 8 == 3) System.out.println("1");
        else if (D % 8 == 4) System.out.println("2");
        else System.out.println("3");

        ent.close();
    }
}