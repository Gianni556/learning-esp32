# Morse Code

A project to make Letters into morse code.

We have one Diode. This Diode should blink the morse code of the character someone tips into the serial monitor. 

## Morse Code defenetion

Morse Code has already a defenition (Look Wikipedia). The challange is that we only have 1 (long signal) or 0 (short signal) and dont know how many ones and zeros a needed.
What i mean: We cant make just a array of 5 and every 1 is a long signal and every 0 is a short signal. For example 'E' would be just '0' (only one short signal). In a array it would look like [0,0,0,0,0] -> so it would look like five short signals.
So cant JUST send the morse code but also how many of the first 5 ones and zeros a actually used.
Solution: We take a uint8_t variable where the first 5 Bits are for the morse code and the last 3 bits show how many bits are actually used for the morse code.
Example with 'E':
0000 0001 (Binary) <-> 0x01 (Hex) <-> 1 (Dec)