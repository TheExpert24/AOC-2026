#Day3 Part3: Rotating the trees
#Switched over to python cuz it's easier to treat the # as points on a grid rather than as part of a complete array. 

with open("data.txt") as f:
    grid = f.read().splitlines()
trees_list = []
trees_set = set()
for i in range(len(grid)):
    for j in range(len(grid[0])):
        if grid[i][j] == "#":
            trees_list.append((i, j))
            trees_set.add((i, j))
count = 0
for i in range(len(trees_list)):
    for j in range(len(trees_list)):
        if i == j:
            continue
        x1, y1 = trees_list[i]
        x2, y2 = trees_list[j]
        z1 = x2 - x1
        z2 = y2 - y1
        corner3 = (x1 + z2, y1 - z1)
        corner4 = (x2 + z2, y2 - z1)
        if corner3 in trees_set and corner4 in trees_set:
            count += 1
print(count//4)
