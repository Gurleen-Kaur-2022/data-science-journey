grades = [85, 92, 78, 94]

print("--- Python Loop by Position (Index) ---")
#len(grades is 4, so range (4) generates positions: 0, 1, 2, 3
for i in range(len(grades)):
    print(f"Position {i} has the score: {grades[i]}")

print("\n--- Python Loop by Direct Value ---")
for score in grades:
    print (f"Score is: {score}")
