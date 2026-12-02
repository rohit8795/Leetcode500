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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>>matrix(m,vector<int>(n,-1));
        int left = 0 ; 
        int right = n-1;
        int top = 0;
        int down = m-1;
        int dir = 0;
        while(head!=NULL && top<=down && left<=right)
        {
            if(dir == 0)
            {
                //left to right
                //row is constant but column is vary
                for(int i = left ; i <= right && head!=NULL ; i++)
                {
                    matrix[top][i] = head->val;
                    head = head->next;
                }
                top++;
            }
            if(dir == 1)
            {
                //top to down
                //column is constant but row is vary
                for(int i = top ; i <=down && head!=NULL ; i++)
                {
                    matrix[i][right] = head->val;
                    head = head->next;
                }
                right--;
            }
            if(dir==2)
            {
                //right to left
                //row is constant but column are vary 
                for(int i = right ; i>=left && head!=NULL ;i--)
                {
                    matrix[down][i] = head->val;
                    head = head->next;
                }
                down--;
            }
            if(dir == 3)
            {
                //down to top
                //column is constant but roe are vary
                for(int i = down ; i>=top  && head!=NULL; i--)
                {
                    matrix[i][left]=head->val;
                    head = head->next;
                }
                left++;
            }
            dir++;
            if(dir>3) dir = 0;
        }
        return matrix;
    }
};