# Sensor de chuva: casa automatizada (Agrinho)

Projeto de robótica educacional desenvolvido para o **Agrinho**. Numa maquete de casa, um sensor de chuva avisa o Arduino quando começa a chover, e um servo motor movimenta o telhado móvel da garagem. Quando o sensor seca, o telhado volta à posição inicial.

## Componentes

| Componente | Pino no Arduino |
|---|---|
| Arduino Uno | — |
| Módulo sensor de chuva (saída digital DO) | D4 |
| Servo motor do telhado da garagem (sinal) | D5 |

Alimente o sensor e o servo com 5 V e GND do Arduino.

## Como funciona

1. O Arduino lê a saída digital do sensor de chuva no pino 4.
2. Quando chove e o sensor fica molhado, a leitura é `0` e o servo movimenta o telhado da garagem até o fim do curso.
3. Quando o sensor seca, a leitura volta a `1` e o servo leva o telhado de volta a 0°.

O código pede 200° ao servo, mas a biblioteca `Servo` limita o movimento a 180°.

## Como usar

1. Abra `sensor_chuva/sensor_chuva.ino` na Arduino IDE ou no Arduino Cloud.
2. Selecione a placa **Arduino Uno** e a porta correta.
3. Envie o código e pingue água no sensor para testar.

## Ideias para a sala de aula

- Ajustar o potenciômetro do módulo para mudar a sensibilidade.
- Acrescentar LEDs para acender as luzes da casa quando chover.
- Discutir casas inteligentes e automação no campo: proteger colheitas, fechar coberturas e economizar água.

---
Thiago Rocha · [github.com/jrochha](https://github.com/jrochha) · [jrochha.github.io](https://jrochha.github.io)
