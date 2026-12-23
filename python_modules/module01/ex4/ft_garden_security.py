#!/usr/bin/env python3


class Plant:

    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        if age < 0:
            print(f"{self.name}: Error, age can't be negative")
            self._age = 0
        else:
            self._age = age
        if height < 0:
            print(f"{self.name}: Error, height can't be negative")
            self._height = 0.0
        else:
            self._height = height

    def get_age(self) -> int:
        return self._age

    def get_height(self) -> float:
        return self._height

    def set_height(self, height: float) -> None:
        if height < 0:
            print(f"{self.name}: Error, height can't be negative")
            print("Height update rejected")
            return
        self._height = height
        print(f"Height updated: {self._height}cm")

    def set_age(self, age: int) -> None:
        if age < 0:
            print(f"{self.name}: Error, age can't be negative")
            print("Age update rejected")
            return
        self._age = age
        print(f"Age updated: {self._age} days")

    def show(self) -> None:
        print(f"{self.name.capitalize()}: {round(self._height, 1)}cm, "
              f"{self._age} days old")

    def grow(self) -> None:
        self._height += 0.8

    def age(self) -> None:
        self._age += 1


if __name__ == "__main__":

    print("=== Garden Security System ===")
    rosalinda = Plant("Rose", 15.0, 10)
    print("Plant created: ", end="")
    rosalinda.show()
    print()
    rosalinda.set_height(25.0)
    rosalinda.set_age(30)
    print()
    rosalinda.set_height(120)
    rosalinda.set_age(1)
    print()
    print("Current state: ", end="")
    rosalinda.show()
