# Arduino Holiday Light Display (Lesson 5 Project)

An interactive, customizable holiday light display powered by an **Arduino UNO R3/R4**. Users can cycle through multiple lighting animations using a push-button switch and dynamically control the animation speed using a potentiometer.

## 📋 Features & Project Criteria

This project fulfills all engineering design criteria and constraints:

* **LED Array:** 4 individual LEDs (Red, Green, Blue, Yellow) wired in parallel paths.
* **Current Protection:** Each LED path includes a dedicated **220** $\Omega$ current-limiting resistor in series, keeping branch current safely under the **25 mA** maximum limit.
* **Interactive Speed Control:** A **potentiometer** connected to Analog Pin `A0` adjusts the animation speed in real time (from `50 ms` to `600 ms` per step).
* **Mode Switching:** A **push-button switch** wired with a **10 k**$\Omega$ **pull-down resistor** on Digital Pin `7` cycles through three lighting modes:
  * **Mode 0 (Chase):** Sequentially lights up each LED one by one.
  * **Mode 1 (Alternating Pairs):** Toggles between odd and even LEDs.
  * **Mode 2 (All On):** Keeps all LEDs illuminated simultaneously.

## 🛠️ Hardware Components

| Component | Quantity | Notes / Specifications |
| :--- | :---: | :--- |
| **Arduino UNO R3 / R4** | 1 | Microcontroller board + USB cable |
| **Small Breadboard** | 1 | Solderless prototyping board |
| **LEDs** | 4 | Red, Green, Blue, Yellow (5mm standard) |
| **220** $\Omega$ **Resistors** | 4 | Current-limiting resistors (1 per LED in series) |
| **10 k**$\Omega$ **Resistor** | 1 | External pull-down resistor for the push button |
| **Potentiometer** | 1 | 10 k$\Omega$ rotary potentiometer |
| **Push-Button Switch** | 1 | Tactile momentary switch |
| **Jumper Wires** | ~15 | Color-coded (`Red` = 5V, `Black` = GND, `Colored` = Signals) |

## 📐 Circuit Schematic Diagram

```text
                       +-----------------------+
                       |    Arduino UNO R3     |
                       |                       |
   +5V Rail <----------+ 5V                D13 +---> [ 220Ω ] ---> (|>| Red LED    ) ---+
                       |                       |                                        |
   GND Rail <----------+ GND               D12 +---> [ 220Ω ] ---> (|>| Green LED  ) ---+
                       |                       |                                        |
                       |                    D8 +---> [ 220Ω ] ---> (|>| Blue LED   ) ---+---> GND Rail
                       |                       |                                        |
                       |                    D4 +---> [ 220Ω ] ---> (|>| Yellow LED ) ---+
                       |                       |
   +5V Rail ---+       |                       |       +5V Rail ---+
               |       |                       |                   |
            [ POT ]<---+ A0                    |                [ _/_ ] (Push Button)
               |       |                       |                   |
   GND Rail ---+       |                    D7 +-------------------+---> [ 10kΩ ] ---> GND Rail
                       +-----------------------+
```

> **Tip:** If you upload your breadboard or schematic screenshot (`schematic.png`) to your repository, you can also display it right here using `![Circuit Schematic](schematic.png)`.

## 🔌 Circuit Wiring Guide

### 1. Power Rails
* Connect Arduino **`5V`** $\rightarrow$ Breadboard **`+` (Red) Rail**
* Connect Arduino **`GND`** $\rightarrow$ Breadboard **`-` (Black/Blue) Rail**

### 2. LEDs (Parallel Paths)
Each LED follows the path: `Digital Pin` $\rightarrow$ `220 Ω Resistor` $\rightarrow$ `LED Anode (+, Long Leg)` $\rightarrow$ `LED Cathode (-, Short Leg)` $\rightarrow$ `GND Rail`.

* **Red LED:** Arduino Digital Pin **`13`**
* **Green LED:** Arduino Digital Pin **`12`**
* **Blue LED:** Arduino Digital Pin **`8`**
* **Yellow LED:** Arduino Digital Pin **`4`**

### 3. Potentiometer (Speed Control)
* **Left Pin:** Breadboard **`5V` Rail**
* **Middle Pin (Wiper):** Arduino Analog Pin **`A0`**
* **Right Pin:** Breadboard **`GND` Rail**

### 4. Push Button (Mode Selector)
* **Side A (Top/Left):** Breadboard **`5V` Rail**
* **Side B (Bottom/Right):** Connected to both Arduino Digital Pin **`7`** AND one leg of the **10 k**$\Omega$ **pull-down resistor**
* **Other leg of 10 k**$\Omega$ **Resistor:** Breadboard **`GND` Rail**

## ⚡ Electrical Measurements & Ohm's Law Verification

Using a standard 5V supply, 220 $\Omega$ resistor, and an average LED forward voltage ($V_f \approx 2.0\text{ V}$):

$$V_{\text{resistor}} = 5.0\text{ V} - 2.0\text{ V} = 3.0\text{ V}$$

$$I = \frac{V}{R} = \frac{3.0\text{ V}}{220\ \Omega} \approx 0.0136\text{ A} = 13.6\text{ mA}$$

Since $13.6\text{ mA} < 25\text{ mA}$, the circuit operates well within safe current limits.

## 🚀 Getting Started

1. **Assemble the Circuit:** Build the circuit on a breadboard or simulate it in **Tinkercad Circuits** following the schematic and wiring guide above.
2. **Open the Arduino IDE:** Create a new sketch (`Lesson5_HolidayLights.ino`) and paste the project code.
3. **Select Board & Port:** Go to **Tools > Board > Arduino UNO** and select the active USB port.
4. **Upload & Test:** Click **Upload**, turn the potentiometer knob to change the flashing rate, and press the push button to toggle lighting modes.

## 📝 License

This project was created for educational purposes as part of Lesson 5: *Holiday Light Project*. Feel free to fork, modify, and expand upon the animations!
