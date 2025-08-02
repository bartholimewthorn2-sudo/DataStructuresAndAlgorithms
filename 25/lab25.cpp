//Louis Jensen
//CS 2336
//Lab 25 

template<typename T>
ostream& operator<<(ostream& output, const Accumulator<T>& obj) //friend 
{
	return output;
}

template<typename T>
Accumulator<T>::Accumulator(const T& value /*= T()*/)    // constructor
{
	total = value;
}

template<typename T>
T Accumulator<T>::getTotal() const                   // return total
{
	return total; 
}

template<typename T>
void Accumulator<T>::addValue(const T& value)        // add (+) value to total
{
	total = total + value;
}

/*
Start each definition with the function template: template<typename T>
Can't assign default value in prototype, but not in actual function, must comment out value = T
	value = T() assigns default value, default numerical is 0, default string value is empty string,
	default rational is 0/1. Calls default constructor for our Rational class, Charters
	return 0
Can use while loops, and use the total of something as control variable
Had to use U in lab25.h because in header it is contained within the accumulator specification
This program is taking old values and adding on new ones
->cpprefernce.com<- 
*/