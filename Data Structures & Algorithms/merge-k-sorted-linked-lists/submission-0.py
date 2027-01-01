import heapq as hq

# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:    
    def mergeKLists(self, lists: List[Optional[ListNode]]) -> Optional[ListNode]:
        sortedList = []
        for l in lists:
            curr = l
            while curr:
                hq.heappush(sortedList, curr.val)
                curr = curr.next
        
        if (not sortedList):
            return None

        head_val = hq.heappop(sortedList)
        head = ListNode(head_val)

        if (len(sortedList) == 1):
            return head

        prev = head
        curr = None
        while len(sortedList) > 0:
            my_val = hq.heappop(sortedList)
            curr = ListNode(my_val)
            prev.next = curr
            prev = curr
        
        return head
        

