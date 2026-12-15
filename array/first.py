# # List slicing
# a = [1, 2, 3, 4, 5, 6, 7, 8, 9]
# f = a[1:5]
# print(f)  # Output: [2, 3, 4, 5]

# # Corrected tuple code
# tuple1 = (10, 20, 30, 40)
# print(tuple1[1])  # Output: 20
# def letter_freq(text):
#     d = {
#         "vowels": "AEIOUaeiou",
#         "consonants": "BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz",
#         "digits": "0123456789",
#         "specialchar": "()-+|@!..."
#     }
#     c, v, dig, s = 0, 0, 0, 0

#     for char in text:
#         if char in d["vowels"]:
#             v += 1
#         elif char in d["consonants"]:
#             c += 1
#         elif char in d["digits"]:
#             dig += 1
#         else:
#             s += 1

#     print(f"The vowels in {text} are: {v}")
#     print(f"The consonants in {text} are: {c}")
#     print(f"The digits in {text} are: {dig}")
#     print(f"The special characters in {text} are: {s}")

# letter_freq("Hello@123!")

# import re

# email = input("Enter your mail: ")

# re.match(r"[a-z]", email)
# re.search(r"[A-Z]", email)
# re.search(r"\s", email)
# re.search(r"\.com$", email)

# print(f"{email} is a good mail id containing appropriate username...")
# Text file
with open("first.txt", "r") as f:
    s = f.readlines()
    for i in s:
        print(i)

# Binary file
with open("second.txt", "rb") as f:
    s = f.readlines()
    for st in s:
        print(st)

VOWELS = set("AEIOUaeiou")
CONSONANTS = set("BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz")
DIGITS = set("0123456789")
SPECIAL_CHARS = set("()-+|@!.")


def letter_freq(text: str) -> dict[str, int]:
    counts = {
        "vowels": 0,
        "consonants": 0,
        "digits": 0,
        "special_chars": 0,
        "other": 0,
    }

    for char in text:
        if char in VOWELS:
            counts["vowels"] += 1
        elif char in CONSONANTS:
            counts["consonants"] += 1
        elif char in DIGITS:
            counts["digits"] += 1
        elif char in SPECIAL_CHARS:
            counts["special_chars"] += 1
        else:
            counts["other"] += 1

    return counts


sample = "Hello@123!"
result = letter_freq(sample)
print(f"Input: {sample}")
print(f"Vowels: {result['vowels']}")
print(f"Consonants: {result['consonants']}")
print(f"Digits: {result['digits']}")
print(f"Special characters: {result['special_chars']}")
print(f"Other characters: {result['other']}")