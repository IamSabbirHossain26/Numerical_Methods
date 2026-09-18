def f(x):
    return x**3 - x - 2


def false_position(a, b, tolerance):
    if f(a) * f(b) >= 0:
        print("Invalid interval.")
        return

    iteration = 0
    old_c = 0

    while True:
        c = (a * f(b) - b * f(a)) / (f(b) - f(a))
        iteration += 1

        print(f"Iteration {iteration}: a={a:.6f}, b={b:.6f}, c={c:.6f}, f(c)={f(c):.6f}")

        if abs(c - old_c) < tolerance:
            break

        if f(a) * f(c) < 0:
            b = c
        else:
            a = c

        old_c = c

    print("\nApproximate Root =", c)


# Initial values
a = 1
b = 2
tolerance = 0.0001

false_position(a, b, tolerance)