# SemaforoArduino
Projeto acadêmico de semáforos com Arduino - Desenvolvimento de Sistemas ETEC de Jaú  / 2026

# 🚦 Sistema de Semáforos com Arduino

Projeto acadêmico desenvolvido durante o curso de **Desenvolvimento de Sistemas da ETEC de Jaú**, utilizando a plataforma **Arduino** e linguagem **C++**.

## 📚 Sobre o projeto

O projeto consiste na criação de um sistema de controle para um cruzamento utilizando:

* 2 semáforos para veículos;
* 1 semáforo para pedestres;
* LEDs vermelho, amarelo e verde;
* Controle sequencial utilizando Arduino;
* Programação em C++.

O sistema foi desenvolvido com o objetivo de praticar conceitos básicos de programação, lógica de programação e controle de componentes eletrônicos através do Arduino.

## 🚦 Funcionamento

A sequência programada é:

1. Inicialização com todos os semáforos em vermelho;
2. Liberação do tráfego da Rua 1;
3. Rua 1 passa para amarelo;
4. Todos os veículos ficam parados;
5. Liberação da travessia de pedestres;
6. Pedestre volta para vermelho;
7. Liberação do tráfego da Rua 2;
8. Rua 2 passa para amarelo;
9. Todos os veículos ficam parados;
10. Nova liberação da travessia de pedestres;
11. O ciclo é reiniciado.

A inicialização em vermelho foi utilizada como medida de segurança para evitar que o sistema comece imediatamente com uma via liberada.

## 🖥️ Simulação no Tinkercad

O circuito foi desenvolvido e testado utilizando o simulador
[Tinkercad](https://www.tinkercad.com/).

### Circuito em funcionamento

![Simulação do semáforo no Tinkercad](imagens/semaforo.png)

## 🔌 Componentes utilizados

* 1 Arduino
* 6 LEDs para os semáforos dos veículos
* 2 LEDs para o semáforo de pedestres
* Resistores apropriados para os LEDs
* Protoboard
* Jumpers
* Cabo USB

## 📌 Mapeamento dos pinos

| Componente        | Pino Arduino |
| ----------------- | -----------: |
| Vermelho Rua 1    |            7 |
| Amarelo Rua 1     |            6 |
| Verde Rua 1       |            5 |
| Vermelho Rua 2    |            4 |
| Amarelo Rua 2     |            3 |
| Verde Rua 2       |            2 |
| Vermelho Pedestre |            9 |
| Verde Pedestre    |            8 |

## 💻 Tecnologias utilizadas

* Arduino
* C++
* Arduino IDE
* Git
* GitHub

## 🎓 Finalidade

Este projeto foi desenvolvido como atividade prática para aplicação dos conhecimentos adquiridos no curso de **Desenvolvimento de Sistemas da ETEC de Jaú**.

O objetivo principal é exercitar:

* Lógica de programação;
* Algoritmos sequenciais;
* Linguagem C++;
* Estruturas básicas do Arduino;
* Controle de entradas e saídas digitais;
* Organização de código;
* Versionamento utilizando Git e GitHub.

## 👨‍💻 Autor

**Carlos De Camargo**

Projeto acadêmico — **ETEC de Jaú**

---

## 📄 Licença

Projeto desenvolvido para fins educacionais.

