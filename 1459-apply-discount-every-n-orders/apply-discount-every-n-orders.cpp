class Cashier {
public:
    int org, cur = 1;
    double dis;
    map<int, int> m;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        org = n;
        dis = discount;

        for (int i = 0; i < products.size(); i++) {
            int product_id = products[i], price = prices[i];
            m[product_id] = price;
        }
    }

    double getBill(vector<int> product, vector<int> amount) {

        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            int product_id = product[i], amt = amount[i];
            bill = bill + (double)(m[product_id] * amt);
        }

        if (cur == org) {
            cur = 1;
            cout << bill << " " << ((100.00 - dis) / 100.00) << endl;
            double final_bill = bill * ((100.00 - dis) / 100.00);
            return final_bill;
        }

        cur++;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */