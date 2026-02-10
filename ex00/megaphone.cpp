#include <cctype>
#include <iostream>

void ft_toupper(char *str){
	int i = 0;
	while (str[i]){
		str[i] = std::toupper(str[i]);
		i++;
	}
}

int main(int ac, char **av){
	if (ac < 2){
		std::cout<<"* LOUD AND UNBEARABLE FEEDBACK NOISE *";
		return 0;
	}
	int i = 1;
	while (i < ac){
		ft_toupper(av[i]);
		std::cout<<av[i];
		i++;
	}
	std::cout<<std::endl;
	return 0;
}