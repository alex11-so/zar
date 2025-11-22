import random

zar1 = random.randint(1, 6)
zar2 = random.randint(1, 6)

if zar1 + zar2 == 12:
        print("Dau cu zaru", zar1, zar2, "ca mine nu se mai naste")
elif zar1 + zar2 == 11:
        print("Dau cu zaru", zar1, zar2, "n-am nevoie de servici")
else:
        print("Dau cu zaru", zar1, zar2)
