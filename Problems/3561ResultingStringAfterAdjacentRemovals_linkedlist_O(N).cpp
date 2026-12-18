struct node{
    char num;
    node *next;
    node *prev;
    node(char val){
        num = val;
        next = NULL;
        prev = NULL;
    }
};

class Solution {
public:
    void display(node *root){
        while(root!=NULL){
            cout<<root->num;
            root=root->next;
        }
    }
    int diff(char &a,char &b){
        int i = a-97, j = b-97;
        if(j-i==1 or i-j==1 or j-i==25 or i-j==25){
            return 1;
        }
        return 0;
    }
    void evaluate(node *&root,node *q){
        if(q!=NULL && q->next!=NULL){
            if(diff(q->num,q->next->num)==1){
                if(q->prev==NULL){
                    root=q->next->next;
                    if(root!=NULL)
                    root->prev=NULL;
                    q = root;
                    evaluate(root,q);
                }else{
                    q = q->prev;
                    q->next = q->next->next->next;
                    if(q->next!=NULL)
                    q->next->prev = q;
                    evaluate(root,q);
                }
            }
            else{
                evaluate(root,q->next);
            }
        }
        return;
    }
    string resultingString(string s) {
        node *root = new node(s[0]);
        node *r = root;
        int i=1;
        while(i!=s.size()){
            node *q = new node(s[i]);
            q->prev=r;
            r->next=q;
            r = r->next;
            i++;
        }
        node *left = root;
        evaluate(root,left);
        // display(root);
        string res="";
        while(root!=NULL){
            res += root->num;
            root = root->next;
        }
        return res;
    }
};
