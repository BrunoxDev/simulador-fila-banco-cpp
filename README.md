# Simulador de Fila de Banco (C++)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **C++** · Nível: **avançado**

## O que é

Simulação de eventos discretos: clientes chegam, esperam e são atendidos por caixas; calcula tempo médio de espera.

## Como funciona

Fila de eventos ordenada por tempo (priority_queue); cada atendimento agenda o próximo evento; estatísticas acumuladas ao final.

## Como rodar / montar

Compile: `g++ -std=c++17 -O2 main.cpp -o banco && ./banco`.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Simulação de eventos discretos em C++
- Filas e alocação de recursos (caixas)
- Estatísticas de tempo de espera
