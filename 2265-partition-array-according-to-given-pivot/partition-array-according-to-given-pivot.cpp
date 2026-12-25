class Solution {
private:
    struct Node{
        int data;
        Node* next;
        Node(int x){
            data=x;
            next=NULL;
        }
    };

public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        Node smalldummy(0);
        Node bigdummy(0);
        Node dummy(0);

        Node* smalltail=&smalldummy;
        Node* bigtail=&bigdummy;
        Node* tail=&dummy;

        for(int i=0;i<nums.size();i++){
            if(nums[i]<pivot){
                smalltail->next=new Node(nums[i]);
                smalltail=smalltail->next;
            }
            else if(nums[i]>pivot){
                bigtail->next=new Node(nums[i]);
                bigtail=bigtail->next;
            }
            else {
                tail->next=new Node(nums[i]);
                tail=tail->next;
            }
            
        }

        bigtail->next=nullptr;
        
        tail->next=bigdummy.next;
        smalltail->next=dummy.next;

        vector<int> ans;
        Node* temp=smalldummy.next;
        while(temp!=nullptr){
            ans.push_back(temp->data);
            temp=temp->next;
        }
        return ans;
    }
};