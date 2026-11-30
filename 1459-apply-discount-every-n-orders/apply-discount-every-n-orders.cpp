class Cashier {
public:
   int n;
    int discount;
    int cnt = 0;
    int pro[201];// product , prices

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
     
  

        for (int i = 0; i < products.size(); i++) {
            pro[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        
    
        cnt++;
        double sum = 0;
        for (int i = 0; i < amount.size(); i++) {
          
            sum += pro[product[i]] * amount[i];
        }
        if (cnt % n == 0) {
            return sum * (100 - discount) * 0.01;
        } else {
            return sum;
        }
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */