# Queue
queue = []

while True:
    print("1.Enqueue")
    print("2.Dequeue")
    print("3.Display")
    print("4.Exit")
    
    choice = int(input("Enter a choice: "))
    
    if choice == 1:
        item = int(input("Enter a item: "))
        queue.append(item)
        
    elif choice == 2:
        if len(queue) == 0:
            print("queue is empty")
        else:
            queue.pop(0)
            print("Removed")
            
    elif choice == 3:
        print("queue", queue)
        
    elif choice == 4:
        print("Exit")
        break
    
    else:
        print("Invalid choice")