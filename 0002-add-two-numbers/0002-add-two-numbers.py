# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def addTwoNumbers(self, l1, l2):
        curr1 = l1
        curr2 = l2
        ans = ListNode()
        curr3 = ans
        carry = 0
        while curr1 != None or curr2 != None:
            total = carry
            if curr1 != None:
                total += curr1.val 
                curr1 = curr1.next
            
            if curr2 != None:
                total += curr2.val 
                curr2 = curr2.next
            
            carry = total//10
            total %= 10
            
            newNode = ListNode(total)
            curr3.next = newNode
            curr3 = curr3.next
        
        if carry > 0:
            newNode = ListNode(carry)
            curr3.next = newNode

        return ans.next

        """
        :type l1: Optional[ListNode]
        :type l2: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        