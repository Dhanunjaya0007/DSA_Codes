class Node:
    def __init__(self,data):
        self.data = data
        self.next = None
        
class LinkedList:
    def __init__(self):
        self.head = None
        
    def display(self):
        temp = self.head
        result = []
        while temp:
            result.append(temp.data)
            print(temp.data, end=" → ")
            temp = temp.next
            return
        print("None") 
        print(result)
        
    def insert_sorted(self,data):
        new_node = Node(data)
        if self.head is None:
            self.head = new_node
            return
        temp = self.head
        
        if temp.next is None:
            temp.next = new_node
            return
        
        if new_node.data < temp.data:
            new_node.next = self.head
            self.head = new_node
            return
        
        while temp.next is not None and new_node.data < temp.next.data:
            temp = temp.next

        new_node.next = temp.next
        temp.next = new_node

l1 = LinkedList()
    
l1.insert_sorted(10)
l1.insert_sorted(20)
l1.insert_sorted(30)

l1.insert_sorted(25)
l1.insert_sorted(15)
l1.insert_sorted(7)
    
l1.display()

