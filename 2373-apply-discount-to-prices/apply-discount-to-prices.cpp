class Solution {
public:
    string discountPrices(string sentence, int discount) {
        string prices;

        int n = sentence.size();

        int i = 0;

        while(i<n){
            if(sentence[i]=='$'){
            int j = i+1;
            while(j<n && isdigit(sentence[j])){
               j++;
            } 
            if(j>i+1 && (j==n || sentence[j]==' ') &&
                   (i==0 || sentence[i-1] == ' ')){
                string num = sentence.substr(i+1,j-i-1);
                double x = stod(num);

                x = x*(100-discount)/100.0;

                stringstream ss;
                ss << fixed <<setprecision(2) << x;

                prices += "$" + ss.str();
                i=j;
            }
            else {
                prices += sentence[i];
                i++;
              }
            } 
            else {
                prices += sentence[i];
                i++;
            }
        }
        return prices;
    }
};