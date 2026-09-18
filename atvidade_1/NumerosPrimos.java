import java.util.Scanner;

public class NumerosPrimos {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Digite o início do intervalo: ");
        int inicio = sc.nextInt();

        System.out.print("Digite o fim do intervalo: ");
        int fim = sc.nextInt();

        System.out.println("Números primos entre " + inicio + " e " + fim + ":");

        for (int numero = inicio; numero <= fim; numero++) {
            if (numero >= 2) {
                boolean primo = true;

                for (int divisor = 2; divisor <= numero / 2 && primo; divisor++) {
                    if (numero % divisor == 0) {
                        primo = false;
                    }
                }

                if (primo) {
                    System.out.print(numero + " ");
                }
            }
        }

        System.out.println();
        sc.close();
    }
}
