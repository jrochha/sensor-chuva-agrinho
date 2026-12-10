# Sensor de chuva com servo motor

Projeto de robótica educacional desenvolvido para o **Agrinho**. Um sensor de chuva detecta água e aciona um servo motor, que se move automaticamente quando começa a chover e volta à posição inicial quando o sensor seca.

## Componentes

| Componente | Pino no Arduino |
|---|---|
| Arduino Uno | — |
| Módulo sensor de chuva (saída digital DO) | D4 |
| Servo motor (sinal) | D5 |

Alimente o sensor e o servo com 5 V e GND do Arduino.

## Como funciona

1. O Arduino lê a saída digital do sensor de chuva no pino 4.
2. Quando o sensor está molhado, a leitura é `0` e o servo gira até o fim do curso.
3. Quando o sensor seca, a leitura volta a `1` e o servo retorna a 0°.

O código pede 200° ao servo, mas a biblioteca `Servo` limita o movimento a 180°.

## Como usar

1. Abra `sensor_chuva/sensor_chuva.ino` na Arduino IDE ou no Arduino Cloud.
2. Selecione a placa **Arduino Uno** e a porta correta.
3. Envie o código e pingue água no sensor para testar.

## Ideias para a sala de aula

- Ajustar o potenciômetro do módulo para mudar a sensibilidade.
- Discutir automação no campo: proteger colheitas, fechar coberturas e economizar água.

---
Thiago Rocha · [github.com/jrochha](https://github.com/jrochha) · [jrochha.github.io](https://jrochha.github.io)
