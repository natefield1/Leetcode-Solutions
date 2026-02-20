#include <iostream>
#include <vector>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode *head;
    Solution() : head(nullptr) {}
    void insert(int val)
    {
        ListNode *newNode = new ListNode(val);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            ListNode *temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    void display()
    {
        ListNode *temp = head;
        while (temp != nullptr)
        {
            std::cout << temp->val << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }

    ~Solution()
    {
        while (head != nullptr)
        {
            ListNode *temp = head;
            head = head->next;
            delete temp;
        }
    }
    ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
    {
        ListNode *dummyHead = new ListNode(0);
        ListNode *current = dummyHead;

        ListNode *ans = new ListNode();
        int carry = 0;

        while (l1 != nullptr || l2 != nullptr || carry != 0)
        {
            int val1 = (l1 != nullptr) ? l1->val : 0; // If l1 is not null, take its value; otherwise, 0
            int val2 = (l2 != nullptr) ? l2->val : 0; // Same for l2
            int sum = val1 + val2 + carry;            // Add the values and the carry

            carry = sum / 10;
            current->next = new ListNode(sum % 10);
            current = current->next;

            // Move to the next nodes in l1 and l2, if they exist
            if (l1 != nullptr)
                l1 = l1->next;
            if (l2 != nullptr)
                l2 = l2->next;
        }
        ListNode *result = dummyHead->next; // Skip the dummy node and return the actual result
        delete dummyHead;                   // Clean up the dummy node
        return result;
    }
};

int main()
{
    Solution l1;
    Solution l2;
    Solution ans;
    l1.insert(3);
    l1.insert(4);
    l1.insert(2);

    l2.insert(5);
    l2.insert(6);
    l2.insert(4);

    std::cout << "l1 after insertion: ";
    l1.display();
    std::cout << "l2 after insertion: ";
    l2.display();
    ans.head = ans.addTwoNumbers(l1.head, l2.head);
    std::cout << "ans after addition: ";
    ans.display();

    return 0;
}