# Super Trunfo Países - Movimentação de Peças (Tema 4)

Este módulo final do projeto simula a lógica de movimentação de peças de xadrez, aplicando conceitos avançados de estruturas de repetição e recursividade.

## 📋 Descrição do Desafio
O objetivo desta etapa é automatizar o movimento de quatro peças fundamentais do xadrez (Torre, Bispo, Rainha e Cavalo), utilizando diferentes abordagens lógicas para cada uma.

### Critérios de Implementação (Nível Mestre):
- **Recursividade:** Implementada para os movimentos da Torre, Rainha e Bispo.
- **Loops Aninhados:** Utilizados no movimento diagonal do Bispo e na lógica em "L" do Cavalo.
- **Controle de Fluxo Complexo:** Uso de múltiplas variáveis de controle, `while`, `break` e `continue` para simular movimentos não lineares.

## 🛠️ Como Executar
1. Certifique-se de ter o GCC instalado em sua máquina.
2. Clone este repositório:
   ```bash
   git clone [https://github.com/csalandev/Tema_04_Xadrez.git](https://github.com/csalandev/Tema_04_Xadrez.git)
   ```
3. Compile o programa:
   gcc src/xadrez.c -o xadrez
4. Execute o programa:
   ./xadrez

## ♟️ Lógica de Movimentação
- **Torre:** 5 casas para a Direita (Recursivo).
- **Rainha:** 8 casas para a Esquerda (Recursivo).
- **Bispo:** 5 casas em diagonal Cima-Direita (Recursivo + Loops Aninhados).
- **Cavalo:** 2 casas para Cima e 1 para a Direita (Loops Aninhados Complexos).

---

### 📸 Screenshot da Execução
![Resultado do Xadrez](docs/screenshot.png)

---
*Projeto desenvolvido para fins acadêmicos - 2026.*