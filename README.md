# Padrões de Projeto Estruturais em C++

Este repositório apresenta exemplos de implementação de **padrões de projeto estruturais** utilizando a linguagem **C++**.

Os padrões estruturais são utilizados para **organizar classes e objetos**, facilitando a reutilização de código e a manutenção de sistemas.

---

## Padrões implementados

Neste projeto foram implementados dois padrões estruturais:

* **Decorator**
* **Facade**

---

## Decorator

O padrão **Decorator** permite adicionar novas funcionalidades a um objeto **sem modificar sua estrutura original**.

Ele funciona criando classes que **envolvem o objeto original** e adicionam novos comportamentos.

No exemplo implementado, foi criado um sistema de **café**, onde é possível adicionar ingredientes extras como **leite e chocolate**, aumentando o custo final do produto.

---

## Facade

O padrão **Facade** fornece uma **interface simples para um sistema mais complexo**.

Ele esconde a complexidade das várias classes internas e oferece um método mais fácil de usar.

No exemplo implementado, foi criado um sistema de **cinema em casa**, onde um único método é responsável por:

* apagar as luzes
* ligar o projetor
* ligar o sistema de som
