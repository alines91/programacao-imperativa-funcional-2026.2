#include <stdio.h>
#define N 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main()
{
    Pedido p[N];
    char nomes[3][10] = {"Pendente", "Pago", "Entregue"};
    int qtd[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};
    int i, s, cod, achou = 0;

    for (i = 0; i < N; i++) {
        printf("\nPedido %d\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &p[i].codigo);
        printf("Valor: ");
        scanf("%f", &p[i].valor);
        printf("Status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
        scanf("%d", &s);
        p[i].status = s;
    }

    printf("\nCodigo do pedido para mudar o status: ");
    scanf("%d", &cod);
    for (i = 0; i < N; i++) {
        if (p[i].codigo == cod) {
            printf("Novo status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
            scanf("%d", &s);
            p[i].status = s;
            achou = 1;
            break;
        }
    }
    if (!achou)
        printf("Pedido %d nao encontrado.\n", cod);

    for (i = 0; i < N; i++) {
        qtd[p[i].status]++;
        total[p[i].status] += p[i].valor;
    }

    printf("\nResumo por status:\n");
    for (s = PENDENTE; s <= ENTREGUE; s++)
        printf("%-9s %d pedido(s), total R$ %.2f\n", nomes[s], qtd[s], total[s]);

    return 0;
}
