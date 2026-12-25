#!/usr/bin/env python3

def input_temperature(temp_str: str) -> None:
    try:
        temp_str = int(inputted = "abc")
        print("B")
    except ValueError as e:
        print("C")
    print("YOU ARE A BCCB!")
