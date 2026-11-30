class Cashier {
private:
    int n,dc,ct;
    int pr[201];

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        dc=discount;
        ct=0;
        for(int i=0;i<(int)products.size();i++){
            pr[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        ct++;
        double sm=0;
        for(int i=0;i<(int)product.size();i++) {
            int pid=product[i];
            int qty=amount[i];
            sm+=(double)pr[pid]*qty;
        }
        if(ct%n==0) {
            sm=sm*(100.0-dc)/100.0;
        }

        return sm;
    }
};