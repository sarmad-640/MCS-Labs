while True:
    text = input("Enter something (type 'exit' to stop): ")
    if text.lower() == "exit":
        print("Goodbye!")
        break
    print("You entered:", text)
