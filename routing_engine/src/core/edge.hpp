#pragma once
#include <limits>


struct Edge
{
	int to;
	double base;
	double hazard;
	double load;
	bool blocked;
	Edge(int t=0, double b=0);
	double weight(double hazard_coeff, double load_coeff) const;	
};
