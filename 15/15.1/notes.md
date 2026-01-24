Hidden this pointer
- keyword this is a const pointer that holds the addr of the current implicit obj

void print() const { std::cout << m_id; }       // implicit use of this
void print() const { std::cout << this->m_id; } // explicit use of this

- compiler implicitly prefixes any member referencing the implicit obj with this->
- this->m_id is equivalent to (*this).m_id

How is this set
- any member function, when compiled is rewritten
- ex. simple.setID(2)
- ->  Simple::setID(&simple, 2)
