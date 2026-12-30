#!/usr/bin/env python3

names = ["Bob", "Tom", "alice", "Jerry", "Wendy", "Smith"]

new_names = [name.upper() for name in names if len(name) > 3]

print(new_names)


multiples = [i for i in range(30) if i % 3 == 0]

print(multiples)

websites = ['Apple', 'Google', 'Microsoft']

websites_dict = [ {website: len(website)} for website in websites]

print(websites_dict)


a = (x for x in range(10))

print(tuple(a))