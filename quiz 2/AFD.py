def afd(cadena):
    estado = 0

    for c in cadena:
        if estado == 0:
            if c.isalpha():
                estado = 1
            elif c.isdigit():
                estado = 2
            elif c == '+':
                estado = 3
            else:
                return False

        elif estado == 1:
            if c.isalnum():
                estado = 1
            else:
                return False

        elif estado == 2:
            if c.isdigit():
                estado = 2
            else:
                return False

        elif estado == 3:
            if c == '+':
                estado = 4
            else:
                return False

        elif estado == 4:
            return False

    return estado in [1, 2, 3, 4]


try:
    with open("entrada.txt", "r") as f:
        for linea in f:
            cadena = linea.strip()

            if cadena == "":
                continue

            if afd(cadena):
                print(f"{cadena} → ACEPTA")
            else:
                print(f"{cadena} → NO ACEPTA")

except FileNotFoundError:
    print("No se encontró entrada.txt")
