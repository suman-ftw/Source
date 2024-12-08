# Test the lambda function
sum = lambda a,b: a+b
result = sum(5,7)
print(result)


numbers = list(range(1, 11))
isEven = lambda x: x % 2 == 0
sorted_evens = filter(isEven, numbers)

for x in sorted_evens:
    print(x)