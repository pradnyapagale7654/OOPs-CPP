
contacts = {}
def add_contact(name, phone_number, place):
if len(phone_number) == 10 and phone_number.isdigit():
contacts[name] = {
'Phone Number': phone_number,
'Place': place
}
print(f"Contact '{name}' added successfully!\n")
else:
print("❌ Invalid phone number. It must be exactly 10 digits and numeric.\n")
def display_contacts():
if not contacts:
print("📭 No contacts available.\n")
else:
print("📒 Contact List:")
for name, info in contacts.items():
print(f"Name: {name}")
print(f"Phone Number: {info['Phone Number']}")
print(f"Place: {info['Place']}")
print("-" * 30)
print()
def menu():
while True:
print("📱 PHONE DIRECTORY MENU")
print("1. Add Contact")
print("2. Display Contacts")
print("3. Exit")

try:
choice = int(input("Enter your choice (1-3): "))

if choice == 1:
name = input("Enter Name: ").strip()
phone_number = input("Enter Phone Number: ").strip()
place = input("Enter Place: ").strip()
add_contact(name, phone_number, place)

elif choice == 2:
display_contacts()

elif choice == 3:

print("👋 Exiting the Phone Directory. Goodbye!")
break

else:
print("❗ Invalid choice. Please enter 1, 2, or 3.\n")

except ValueError:
print("⚠️ Error: Please enter a valid number for menu selection.\n")
menu()
