#!/usr/bin/env python3


class Plant:

    class Statistics:

        def __init__(self) -> None:
            self._show = 0
            self._age = 0
            self._grow = 0

        def add_age(self) -> None:
            self._age += 1

        def add_grow(self) -> None:
            self._grow += 1

        def add_show(self) -> None:
            self._show += 1

        def show(self) -> None:
            print(f"Stats: {self._grow} grow, "
                  f"{self._age} age, {self._show} show")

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
        self._stats = Plant.Statistics()

    def statistics(self) -> None:
        self._stats.show()

    def get_age(self) -> int:
        return self._age

    def get_height(self) -> float:
        return self._height

    def set_age(self, age: int) -> None:
        if age < 0:
            print(f"{self.name}: Error, age can't be negative")
            print("Age update rejected")
            return
        self._age = age
        print(f"Age updated: {self._age} days")

    def set_height(self, height: float) -> None:
        if height < 0:
            print(f"{self.name}: Error, height can't be negative")
            print("Height update rejected")
            return
        self._height = height
        print(f"Height updated: {self._height}cm")

    @staticmethod
    def check_whole_year(age: int) -> bool:
        return age > 365

    @classmethod
    def anonymous(cls) -> "Plant":
        return cls("unknown plant", 0.0, 0)

    def show(self) -> None:
        print(f"{self.name.capitalize()}: {round(self._height, 1)}cm, "
              f"{self._age} days old")
        self._stats.add_show()

    def grow(self, amount: float = 2.1) -> None:
        self._height += amount
        self._stats.add_grow()

    def age(self, amount: int = 1) -> None:
        self._age += amount
        self._stats.add_age()


class Flower(Plant):

    def __init__(self, name: str, height: float,
                 age: int, color: str) -> None:
        super().__init__(name, height, age)
        self.color = color
        self.is_blooming = False

    def bloom(self) -> None:
        self.is_blooming = True

    def show(self) -> None:
        super().show()
        print(f" Color: {self.color}")
        if self.is_blooming:
            print(f" {self.name.capitalize()} is blooming beautifully!")
        else:
            print(f" {self.name.capitalize()} has not bloomed yet")


class Seed(Flower):

    def __init__(self, name: str, height: float,
                 age: int, color: str) -> None:
        super().__init__(name, height, age, color)
        self.seedcnt = 0

    def bloom(self) -> None:
        super().bloom()
        self.seedcnt = 42

    def show(self) -> None:
        super().show()
        print(f" Seeds: {self.seedcnt}")


class Tree(Plant):

    def __init__(self, name: str, height: float,
                 age: int, trunk_diameter: float) -> None:
        super().__init__(name, height, age)
        self.trunk_diameter = trunk_diameter
        self._shade = 0

    def produce_shade(self) -> None:
        print(f"Tree {self.name.capitalize()} now produces a shade "
              f"of {self.get_height()}cm long"
              f" and {self.trunk_diameter}cm wide.")
        self._shade += 1

    def show(self) -> None:
        super().show()
        print(f" Trunk diameter: {self.trunk_diameter}cm")

    def statistics(self) -> None:
        super().statistics()
        print(f" {self._shade} shade")


class Vegetable(Plant):

    def __init__(self, name: str, height: float,
                 age: int, harvest_season: str) -> None:
        super().__init__(name, height, age)
        self.harvest_season = harvest_season
        self.nutritional_value = 0

    def grow(self, amount: float = 2.1) -> None:
        super().grow(amount)
        self.nutritional_value += 1

    def show(self) -> None:
        super().show()
        print(f" Harvest season: {self.harvest_season.capitalize()}")
        print(f" Nutritional value: {self.nutritional_value}")


def display_statistics(plant: Plant) -> None:
    plant.statistics()


if __name__ == "__main__":
    print("=== Garden Statistics ===")
    print("=== Check year-old")
    print(f"Is 30 days more than a year? -> {Plant.check_whole_year(30)}")
    print(f"Is 400 days more than a year? -> {Plant.check_whole_year(400)}")
    print()

    rose = Flower("rose", 15.0, 10, "red")
    tree = Tree("oak", 200.0, 365, 5.0)
    vegi = Vegetable("tomato", 5.0, 10, "april")
    print("=== Flower")
    rose.show()
    print("[statistics for Rose]")
    display_statistics(rose)
    print("[asking the rose to grow and bloom]")
    rose.grow(8)
    rose.bloom()
    rose.show()
    print("[statistics for Rose]")
    display_statistics(rose)
    print()
    print("=== Tree")
    tree.show()
    print("[statistics for Oak]")
    display_statistics(tree)
    print("[asking the oak to produce shade]")
    tree.produce_shade()
    print("[statistics for Oak]")
    display_statistics(tree)
    print()
    print("=== Seed")
    sun = Seed("sunflower", 80.0, 45, "yellow")
    sun.show()
    print("[make sunflower grow, age and bloom]")
    sun.grow(30)
    sun.age(20)
    sun.bloom()
    sun.show()
    print("[statistics for Sunflower]")
    display_statistics(sun)
    print()

    print("=== Anonymous")
    anony = Plant.anonymous()
    anony.show()
    print("[Statistics for Unknown plant]")
    display_statistics(anony)
    print()
