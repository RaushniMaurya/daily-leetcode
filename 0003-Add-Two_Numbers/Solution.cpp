LeetCode Logo
NeetCode 150
Debugging...
Debugging...









0
0Streaks
Now or Never!
DCC Badge

avatar
Avatar
Raushni_maurya
Access all features with our Premium subscription!
myLists
My Lists
notebook
Notebook
progress
Progress
points
Points
Try New Features
Orders
My Playgrounds
Settings
Appearance
Sign Out
Premium
Description
Note
Note
Editorial
Editorial
Solutions
Solutions
Submissions
Submissions
Code


Testcase
Testcase
Test Result
2. Add Two Numbers
Solved
Medium
Topics
premium lock icon
Companies
You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.

You may assume the two numbers do not contain any leading zero, except the number 0 itself.

 

Example 1:


Input: l1 = [2,4,3], l2 = [5,6,4]
Output: [7,0,8]
Explanation: 342 + 465 = 807.
Example 2:

Input: l1 = [0], l2 = [0]
Output: [0]
Example 3:

Input: l1 = [9,9,9,9,9,9,9], l2 = [9,9,9,9]
Output: [8,9,9,9,0,0,0,1]
 

Constraints:

The number of nodes in each linked list is in the range [1, 100].
0 <= Node.val <= 9
It is guaranteed that the list represents a number that does not have leading zeros.
 
Seen this question in a real interview before?
1/6
Yes
No
Accepted
7,245,501/14.8M
Acceptance Rate
48.8%
Topics
icon
Companies
Similar Questions
Discussion (1.1K)

Choose a type



Copyright © 2026 LeetCode. All rights reserved.

37K


1.1K

779 Online
C++
Auto





/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        int carry = 0;

        while (l1 != nullptr || l2 !=
22232425262728293031323334353637383940
Saved
You must run your code first
NeetCode 150
Search questions


