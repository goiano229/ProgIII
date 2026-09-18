import java.util.Scanner;

public class Operacoes {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Digite o primeiro número: ");
        double n1 = sc.nextDouble();

        System.out.print("Digite o segundo número: ");
        double n2 = sc.nextDouble();

        System.out.println("Escolha a operação:");
        System.out.println("  1 - Soma (+)");
        System.out.println("  2 - Subtração (-)");
        System.out.println("  3 - Divisão (/)");
        System.out.println("  4 - Multiplicação (*)");
        System.out.print("Opção: ");
        int opcao = sc.nextInt();

        switch (opcao) {
            case 1:
                System.out.println("Resultado: " + (n1 + n2));
                break;
            case 2:
                System.out.println("Resultado: " + (n1 - n2));
                break;
            case 3:
                if (n2 == 0) {
                    System.out.println("Erro: divisão por zero não é permitida.");
                } else {
                    System.out.println("Resultado: " + (n1 / n2));
                }
                break;
            case 4:
                System.out.println("Resultado: " + (n1 * n2));
                break;
            default:
                System.out.println("Opção inválida.");
        }

        sc.close();
    }
}
