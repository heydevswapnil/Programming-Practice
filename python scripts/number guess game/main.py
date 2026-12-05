import random
a = random.randint(1, 100)
print("...NUMBER GUESS GAME...")
n = -1

count = 0
while (a != n):
    count += 1
    n = int(input("Enter a number : "))

    if (n > a):
        print("guess lower...")
    elif(n < a):
        print("guess higher")
    else:
        print(f"you guessed correct the number is {a}")
        print(f"The no of guesses = {count}")
        break



