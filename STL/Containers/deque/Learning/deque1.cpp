#include "iostream"
#include "deque"
using namespace std;


int main()
{
    // creation : deque
    deque<int>dq;

    // Member Functions

    // 1. push_back()
    dq.push_back(10);
    dq.push_back(20);

    // 2. push_front()
    dq.push_front(100);
    dq.push_front(200);

    // 3. pop_back()
    dq.pop_back(); 

    // 4. pop_front()
    dq.pop_front(); 

    // 5. begin()
    cout<<"begin:"<<*(dq.begin())<<endl; // 200

    // 6. end()
    cout<<"end:"<<*(dq.end()-1)<<endl; //10

    // 7. front()
    cout<<"front:"<<dq.front()<<endl; // 200

    // 8. back()
    cout<<"back:"<<dq.back()<<endl; // 10

    // 9. size()
    cout<<"size of dq:"<<dq.size()<<endl; // 3

    // 10. []
    cout<<"dq[0]->"<<dq[0]<<endl; // 100


    // 11. at
    cout<<"dq.at(1)->"<<dq.at(1)<<endl;

    // 12. empty
    if(dq.empty())
    {
        cout<<"dq is empty"<<endl;
    }
    else
    {
        cout<<"dq is not empty"<<endl;
    }

    // 13. insert()
    dq.insert(dq.begin(),100);
    dq.insert(dq.begin()+2,200);
   

    // 14. erase()
    dq.erase(dq.begin());


    // 15. rbegin()
    cout<<"rbegin:"<<*(dq.rbegin())<<endl;

    // 16. rend()
    cout<<"rend:"<<*(dq.rend())<<endl; // 100

    // 17. iterator
    deque<int>::iterator it= dq.begin();
    while(it != dq.end())
    {
        cout<<*it<<" ";
        it++;
    }cout<<endl;


    // 18. clear()
    dq.clear();

    if(dq.empty())
    {
        cout<<"dq is empty"<<endl;
    }
    else
    {
        cout<<"dq is not empty"<<endl;
    }
    


    return 0;
}