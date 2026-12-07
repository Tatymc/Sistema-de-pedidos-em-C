#include <stdio.h>
int main() {
	int opcao;
	int item;
	int qtd;
	int sabor;
	int cadastrado = 0;

	int atendimentos = 0;
	int itens_vendidos = 0;
	float fattotal = 0.0;

	float total_pedido = 0.0;
	int itens_pedido = 0;

	int vogais = 0;
	char cliente[100];
	int i;

	do {
		printf("\n BAR LANCHONETE DO CEBOLINHA \n");
		printf("1- Cadastrar Cliente \n");
		printf("2- Fazer o Pedido \n");
		printf("3- Ver Relatorio de Vendas \n");
		printf("4- Sair\n");
		printf("Escolha uma opcao: ");

		if (scanf("%d", &opcao) != 1) {
			printf("\n(ERRO) Digite um numero.\n");
			while (getchar() != '\n');
		}

		while (getchar() != '\n');

		switch (opcao) {
		case 1:
			printf("\n CADASTRO DO CLIENTE \n");
			printf("Digite o nome do cliente: ");
			fgets(cliente, sizeof(cliente), stdin);

			vogais = 0;
			for (int i = 0; cliente[i] != '\0'; i++) {

				if (cliente[i] == 'a' ||
				        cliente[i] == 'e' ||
				        cliente[i] == 'i' ||
				        cliente[i] == 'o' ||
				        cliente[i] == 'u' ||
				        cliente[i] == 'A' ||
				        cliente[i] == 'E' ||
				        cliente[i] == 'I' ||
				        cliente[i] == 'O' ||
				        cliente[i] == 'U') {

					vogais++;
				}
			}

			cadastrado = 1;

			printf("\n O Cadastro foi realizado com sucesso!\n");
			printf("Cliente: %s\n", cliente);
			printf("O nome possui %d vogais.\n", vogais);
			break;

		case 2:
			if (cadastrado == 0) {
				printf("\n (ERRO) Cliente não encontrado! Realize o cadastro primeiro (Opcao 1)!\n");
			} else {
				total_pedido = 0.0;
				itens_pedido = 0;

				do {
					printf("\n CARDAPIO DO CEBOLINHA \n");
					printf("!! SALGADOS !!\n");
					printf("1- Coxinha do Cebolinha ...... R$ 7.00\n");
					printf("2- Pastel da Vila ............ R$ 6.50\n");
					printf("\n!! OPCOES VEGANAS !!\n");
					printf("3- Lanche Verde .............. R$ 12.00\n");
					printf("4- Coxinha Vegana ............ R$ 8.00\n");
					printf("\n!! DOCES !!\n");
					printf("5- Brigadeiro da Monica ...... R$ 4.00\n");
					printf("6- Brownie do Bairro ......... R$ 6.00\n");
					printf("\n!! BEBIDAS !!\n");
					printf("7- Suco Natural .............. R$ 7.00\n");
					printf("(morango, laranja e limao)\n");
					printf("0- Finalizar Pedido\n");
					printf("Escolha o item: ");
					scanf("%d", &item);

					if (item >= 1 && item <= 7) {
						do {
							printf("Digite a quantidade desejada: ");
							scanf("%d", &qtd);
							if (qtd <= 0) {
								printf("[ERRO] Quantidade deve ser maior que zero!\n");
							}
						} while (qtd <= 0);
					}
					switch (item) {
					case 1:
						printf("\n-> %d x Coxinha do Cebolinha adicionada!\n", qtd);
						total_pedido += 7.00 * qtd;
						itens_pedido += qtd;
						break;
					case 2:
						printf("\n-> %d x Pastel da Vila adicionado!\n", qtd);
						total_pedido += 6.50 * qtd;
						itens_pedido += qtd;
						break;
					case 3:
						printf("\n-> %d x Lanche Verde adicionado!\n", qtd);
						total_pedido += 12.00 * qtd;
						itens_pedido += qtd;
						break;
					case 4:
						printf("\n-> %d x Coxinha Vegana adicionada!\n", qtd);
						total_pedido += 8.00 * qtd;
						itens_pedido += qtd;
						break;
					case 5:
						printf("\n-> %d x Brigadeiro da Monica adicionado!\n", qtd);
						total_pedido += 4.00 * qtd;
						itens_pedido += qtd;
						break;
					case 6:
						printf("\n-> %d x Brownie do Bairro adicionado!\n", qtd);
						total_pedido += 6.00 * qtd;
						itens_pedido += qtd;
						break;
					case 7:
						do {
							printf("\nEscolha o sabor do suco:\n");
							printf("1- Morango\n");
							printf("2- Laranja\n");
							printf("3- Limonada\n");
							printf("Sabor: ");
							scanf("%d", &sabor);
							if (sabor < 1 || sabor > 3) {
								printf("Sabor inválido! Tente novamente.\n");
							}
						} while (sabor < 1 || sabor > 3);

						switch (sabor) {
						case 1:
							printf("\n-> %d x Suco de Morango adicionado!\n", qtd);
							break;
						case 2:
							printf("\n-> %d x Suco de Laranja adicionado!\n", qtd);
							break;
						case 3:
							printf("\n-> %d x Limonada adicionada!\n", qtd);
							break;
						}
						total_pedido += 7.00 * qtd;
						itens_pedido += qtd;
						break;
					case 0:
						printf("\nVoltando pro menu\n");
						break;
					default:
						printf("\nEsse item nao existe no cardapio.\n");
						printf("Escolha um numero de 1 a 7.\n");
						break;
					}
				} while (item != 0);

				if (itens_pedido > 0) {
					printf("           RESUMO DO PEDIDO             \n");
					printf("Cliente: %s\n", cliente);
					printf("Quantidade de itens pedidos: %d\n", itens_pedido);
					printf("Valor total a pagar: R$ %.2f\n", total_pedido);
					atendimentos++;
					itens_vendidos += itens_pedido;
					fattotal += total_pedido;
				} else {
					printf("\nNenhum item foi adicionado ao carrinho.\n");
				}

				cadastrado = 0;
				printf("\nAtendimento finalizado!\n");
			}
			break;

		case 3:
			printf("\nRELATORIO DO DIA\n");
			printf("Clientes atendidos: %d\n", atendimentos);
			printf("Total de itens vendidos: %d\n", itens_vendidos);
			printf("Faturamento total: R$ %.2f\n", fattotal);
			if (atendimentos > 0) {
				printf("media por cliente: R$ %.2f\n", fattotal / atendimentos);
			} else {
				printf("media por cliente: R$ 0.00\n");
			}
			break;

		case 4:
			printf("\nEncerrando o sistema..\n");
			printf("Obrigado por visitar a Lanchonete do Cebolinha!\n");
			printf("Ate a proxima!\n");
			break;

		default:
			printf("\nOpcao de menu invalida! Escolha de 1 a 4.\n");
			break;
		}

	} while (opcao != 4);

	return 0;
}
