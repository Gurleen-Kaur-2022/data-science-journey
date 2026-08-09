#Create a list object on the heap
list_a = [10, 20, 30]
list_b = list_a #Copying the pinter link, not the data

print("--- Python HIdden Pointer Verification ---")
#id() prints the unique memory address integer of the object
print("Memory address of list_a:", id(list_a))
print("Memory address of list_b:", id(list_b))

list_b.append(99)
print("Altering list_b updates list_a automatically:", list_a)
