#include <iostream>
#include "Class_1.h"
#include "Class_2.h"
#include "Class_4.h"
#include "Class_4N.h"
#include "Class_3N.h"
#include "Class_2N.h"
using namespace std;
int main()
{
	Namespace1::Class_1 a;
	Namespace2::Class_4 b;
	Namespace2::Class_2 c;
	Namespace1::Class_4 d;

	a.show();
	b.show();
	c.show();
	d.show();
}
