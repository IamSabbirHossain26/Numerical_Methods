def f(x):
    return x**3 - x - 2


def bisection(a, b, tolerance):
    if f(a) * f(b) >= 0:
        print("Invalid interval.")
        return

    iteration = 0

    while (b - a) / 2 > tolerance:
        c = (a + b) / 2
        iteration += 1

        print(f"Iteration {iteration}: a={a:.6f}, b={b:.6f}, c={c:.6f}, f(c)={f(c):.6f}")

        if f(c) == 0:
            break
        elif f(a) * f(c) < 0:
            b = c
        else:
            a = c

    root = (a + b) / 2

    print("\nApproximate Root =", root)


# Initial values
a = 1
b = 2
tolerance = 0.0001

bisection(a, b, tolerance)