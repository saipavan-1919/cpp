#include<iostream>
#include<string>

int main() {
    //std::vector<int> args1 = {1, 2, 3, 4, 5};
    std::vector<std::string> args; //= {"configuresriov-vf", "PfDRC", "portnum", "vfDrc", "mac aa:bb:cc:dd:ee:ff lparid 2"};
    args.push_back("configuresriov-vf");
    args.push_back("pfDrc");
    args.push_back("portnum");
    args.push_back("vfDrc");
    args.push_back("mac aa:bb:cc:dd:ee:ff lparid 2");
    //std::cout << args[args.size()-1] << std::endl;
    std::vector<std::string> vfAttrArgs(args.begin()+4, args.end());
    //std::cout << vfAttrArgs[-1] << std::endl;
    //for(std::string i: vfAttrArgs) {
    //    std::cout << i << std::endl;
    //}
    std::string vfNicArgs = vfAttrArgs[vfAttrArgs.size()-1];
    std::cout << vfNicArgs << std::endl;

    //std::vector<int> original = {1, 2, 3, 4, 5};
    //std::vector<int> v4(original.begin() + 1, original.end() - 1);  // {2, 3, 4}
    return 0;
}