#include<bits/stdc++.h>
using namespace std;
class Product
{
    public:
    int id;
    string name;
    double price;
    Product(int p_id,string p_name,double p_price)
    {
        id=p_id;
        name=p_name;
        price=p_price;
    }
};
class Cart
{
    public:
    vector<Product>product;
    void add(int id,string name,double price)
    {
        product.push_back(Product(id,name,price));
    }
    void view_product()
    {
        if(product.empty())
        {
            cout<<"The Cart is Empty"<<endl;
            return;
        }
        double total=0;
        for(auto &i:product)
        {
            cout<<i.name<<" - $"<<i.price<<endl;
            total+=i.price;
        }
        cout<<"Total Price= $"<<total<<endl;
    }
    void checkout()
    {
        if(product.empty())
        {
            cout<<"Cart is Empty"<<endl;
            return;
        }
        view_product();
        cout<<"Thank You For Purchasing In Our Store"<<endl;
    }
};
int main()
{
    vector<Product>p={
        Product(1001,"Smartphone",30000),
        Product(1002,"Laptop",100000),
        Product(1003,"Headphones",3000),
        Product(1004,"Pendrives",2000)
    };
    Cart c;
    int choice;
    while(true)
    {
        cout<<"Choice-1:View Available Products"<<endl;
        cout<<"Choice-2:Add to Cart"<<endl;
        cout<<"Choice-3:View Products in the cart"<<endl;
        cout<<"Choice-4:Checkout"<<endl;
        cout<<"press any number except 1-4 to exit"<<endl;
        cin>>choice;
        if(choice==1)
        {
            cout<<"Available Products"<<endl;
            for(auto &i:p)
            {
                cout<<i.id<<" "<<i.name<<" "<<i.price<<endl;
            }
        }
        else if(choice==2)
        {
            int id;
            cout<<"Enter Product ID: "<<endl;
            cin>>id;
            bool flag=false;
            for(auto &i:p)
            {
                if(i.id==id)
                {
                 c.add(i.id,i.name,i.price);
                 flag=true;
                 break;
                }
                
            }
            if(flag==false)
            {
                cout<<"Invalid id"<<endl;
            }
        }
        else if(choice==3)
        {
            c.view_product();
        }
        else if(choice==4)
        {
            c.checkout();
        }
        else
        {
            cout<<"Thank You"<<endl;
        }
        
    }
}