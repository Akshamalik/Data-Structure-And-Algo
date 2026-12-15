from collections import deque

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

def levelOrderTraversal(root):
    if not root:
        return
    
    queue = deque([root])  # Initialize queue with the root node
    
    while queue:
        node = queue.popleft()  # Remove the front node
        print(node.val, end=" ")  # Process the node
        
        # Enqueue left and right children if they exist
        if node.left:
            queue.append(node.left)
        if node.right:
            queue.append(node.right)

# Example usage:
root = TreeNode(1)
root.left = TreeNode(2)
root.right = TreeNode(3)
root.left.left = TreeNode(4)
root.left.right = TreeNode(5)

levelOrderTraversal(root)
# Output: 1 2 3 4 5
