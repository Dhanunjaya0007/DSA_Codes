class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

    def print_node(self):
        print(f"[{self.data}] -> None")

class LinkedList:
    def __init__(self):
        self.head = None

    # ➕ Insert at end
    def insert_end(self, data):
        new_node = Node(data)

        if self.head is None:
            self.head = new_node
            return

        temp = self.head
        while temp.next:
            temp = temp.next

        temp.next = new_node

    # 🖨️ Print linked list
    def print_list(self):
        temp = self.head

        if temp is None:
            print("List is empty")
            return

        while temp:
            print(temp.data, end=" → ")
            temp = temp.next

        print("None")

ll = LinkedList()

print("\n--- Inserting elements at end ---")
ll.insert_end(10)
ll.insert_end(20)

ll.print_list()