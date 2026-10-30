import random


sequence = ["G90","G28 X"]

for i in range(50):
    x= random.randint(1,150)
    f= random.randint(6,13)*1000
    sequence.append(f"G1 X{x} F{f}")

sequence.append("G1 X175")
sequence.append("M84")
with open("sequence.gcode","w") as f:
    for line in sequence:
        f.write(line+"\n")

