Hidden this pointer
- keyword this is a const pointer that holds the addr of the current implicit obj
    - const pointer meaning the value of this cannot be changeed

void print() const { std::cout << m_id; }       // implicit use of this
void print() const { std::cout << this->m_id; } // explicit use of this

- compiler implicitly prefixes any member referencing the implicit obj with this->
- this->m_id is equivalent to (*this).m_id

How is this set
- any member function, when compiled is rewritten
- ex. simple.setID(2)
- ->  Simple::setID(&simple, 2)
- non-member functions have this

this always points to the object being operated on
- single this pointer that implies to the implicit object

Explicitly referencing this
- most of the time you won't need to do this
- few useful occasions
    - if you have a member func that has a param with the same name of a data member

Returning *this
- sometimes useful to return the implicit object as a return value
- primary reason: allow member functions to be chained together
- this is called function chaining
- ex. operator<< returns the stream object that was passed in
    - we only have to specify std::cout once
    - each call to operator<< returns std::cout so the next call to operator<< uses std::cout as the left operand
- b/c this always points to implicit object, no need to check if it's a null pointer

Resetting a class back to default state
- if class has default constructor
- create a reset() member func

void reset()
{
    *this = {}; // value initialize a new object and overwrite the implicit object
}

this and const objects
- for non-const member func: this is a const pointer to non-const value
- for const member func: this is a const pointer to const value

Why is this a pointer and not a reference
- this always points to implicit, so why not a reference?
- historial reasons: this was added to C++ before references existed
