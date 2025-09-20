#include<iostream>
#include <string>
#include<list>
#include<iomanip>

using namespace std;
class items {
    list<int>item_code;
    list<string>item_name;
    list<int>item_qty;
    list<float>item_cost;
    
    list<int>::iterator itr_code;
    list<string>::iterator itr_name;
    list<int>::iterator itr_qty;
    list<float>::iterator itr_cost;
    
    public:
        void get_itemlist();
        void displayitemall();
        void searchlist();
};

void items::get_itemlist()
{
    int count,code,qty;
    string name;
    float cost;
    
    cout<<"Enter the number of item Records for Inventory: ";
    cin>>count;
    
    for(int i = 1;i<=count;i++){
        cout<<"\nEnter details of item: "<<i;
        cout<<"\nEnter item code: ";
        cin>>code;
        item_code.push_back(code);
        
        cout<<"\nEnter item name: ";
        cin>>name;
        item_name.push_back(name);
        
        cout<<"\nEnter item quantity: ";
        cin>>qty;
        item_qty.push_back(qty);
        
        cout<<"\nEnter item cost: ";
        cin>>cost;
        item_cost.push_back(cost);
    }
}

void items::displayitemall()
{
    itr_code = item_code.begin();
    itr_name = item_name.begin();
    itr_qty = item_qty.begin();
    itr_cost = item_cost.begin();
    
    cout<<"\n -----------------------------------------------------------------";
    cout<<"\n"<<setw(10)<<"|Item Code "<<"|Item Name "<<"|Item Quantity "<<"|Item Cost |";
    cout<<"\n -----------------------------------------------------------------"<<endl;
    
    while(itr_code!=item_code.end())
    {
        cout<<setw(8)<<*itr_code<<setw(12)<<*itr_name<<setw(12)<<*itr_qty<<setw(12)<<*itr_cost<<endl;
        itr_code++;
        itr_name++;
        itr_qty++;
        itr_cost++;
    }
}

void items::searchlist()
{
    int key;
    cout<<"\nEnter the code of item to be searched: ";
    cin >>key;
    
    itr_code = item_code.begin();
    itr_name = item_name.begin();
    itr_qty = item_qty.begin();
    itr_cost = item_cost.begin();
    
    while(itr_code!=item_code.end()){
        if(key==*(itr_code)){
            cout<<"\nRequested item is available!"<<endl;
            cout<<"Item Code: "<<*itr_code<<endl;
            cout<<"Item Name: "<<*itr_name<<endl;
            cout<<"Item Quantity: "<<*itr_qty<<endl;
            cout<<"Item Cost: "<<*itr_cost<<endl;
        }
        itr_code++;
        itr_name++;
        itr_qty++;
        itr_cost++;
    }
}

int main()
{
    items obj;
    string key;
    int ch,chr;
    char x = 'y';
    
    cout<<"\n";
    cout<<"                                 INVENTORY MANAGEMENT SYSTEM \n";
    cout<<"\n";
    
    do{
        cout<<"\n1.Enter item details\n2.Display Item Information\n3.Search Item Entry \n4.Purchase Item\n";
        cin>>ch;
        
        switch(ch)
        {
            case 1:
                obj.get_itemlist();
                obj.displayitemall();
                break;
            
            case 2:
                obj.displayitemall();
                break;
            
            case 3:
                obj.searchlist();
                break;
            
            case 4:
                break;
                
            default: cout<<"\nWrong Choice! "<<endl;
        }
        
        cout<<"Do you want to continue? Y or N\n";
        cin>>x;
    }while(x=='y' || x=='Y');
    
    cout<<"\nEnd of the program";
    return 0;

}