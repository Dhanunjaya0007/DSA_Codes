class Node:
    def __init__(self,data):
        self.data = data
        self.next = None

    def print_node(self):
        print(f"[{self.data}] -> None")
        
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
        print("None")    
        print(result)
        
    def insert(self,data):
        new_node = Node(data)
        if not self.head:
            self.head = new_node
            return
        temp = self.head
        while temp.next:
            temp = temp.next
        temp.next = new_node
        
    def insert_sorted(self,data):
        new_node = Node(data)
        temp = self.head
        # num = new_node.data
        if self.head is None:
            self.head = new_node
            return
        
        if new_node.data < temp.data:
            new_node.next = self.head
            self.head = new_node
            return
        
        # if self.head.next is None:
        #     self.head.next = new_node
        #     return
            
        while temp.next is not None and new_node.data > temp.next.data:
            temp = temp.next
            
        # temp2 = temp.next
        # temp.next = new_node
        # new_node.next = temp2
        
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