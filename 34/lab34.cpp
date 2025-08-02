//Louis Jensen
//CS 2336
//Lab 34

template <typename T>
void miniVector<T>::insert(int i, const T& item)
// insert item at index i in the vector.
// Precondition vector is not empty and 0 <= i <= vSize.
// Postcondition the vector size increases by 1.
{
	if (this->empty() && i != 0)
		throw underflowError("miniVector insert(): vector empty");
	
	if (i < 0 || i > this->size())
		throw indexRangeError("miniVector insert(): index range error", i, this->size());
	
	this->push_back(item);
		
	for (int j = this->size()-1; j > i; j--)
		swap((*this)[j], (*this)[j-1]);
	//loop to move the elements 
	//insert item at index i
}

template <typename T>
void miniVector<T>::erase(int i)
{
	if (this->empty())
		throw underflowError("miniVector erase(): vector empty");
	
	if (i < 0 || i >= this->size())
		throw indexRangeError("miniVector erase(): index range error", i, this->size());
	
	for(int j = i; j < this->size()-1; j++)
	{
		swap((*this)[j],(*this)[j + 1]);
	}
	this->pop_back();
}
// erase the item at index i in the vector.
// Precondition vector is not empty and 0 <= i < vSize.
// Postcondition the vector size decreases by 1.

/*
client code 
miniVector<int>myV;


myInsert(2, 17)


call push back at some point 
	increasses size by 1 also 
*/