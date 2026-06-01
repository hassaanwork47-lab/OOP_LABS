#include<iostream>
using namespace std;


class payment{
    public:
        virtual void process_payment(){
            cout<<"Processing a generic payment!"<<"\n";
        }
};

class credit_card_payment : public payment{
    public:
        void process_payment(){
            cout<<"Processing payment via Credit Card!"<<"\n";
        }
};

class paypal_payment : public payment{
    public:
        void process_payment(){
            cout<<"Processing payment via PayPal!"<<"\n";
        }
};

class crypto_payment : public payment{
    public:
        void process_payment(){
            cout<<"Processing payment via Cryptocurrency!"<<"\n";
        }
};

int main(){
    payment p;
    credit_card_payment c;
    paypal_payment pp;
    crypto_payment cp;

    p.process_payment();
    c.process_payment();
    pp.process_payment();
    cp.process_payment();

}