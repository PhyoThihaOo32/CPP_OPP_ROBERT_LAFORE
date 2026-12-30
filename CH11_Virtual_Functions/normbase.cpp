/*
When child1 and child2 are derived from Parent, each inherits a copy of Parent; this copy is called subobject.
Each of the two subobjects contains its own copy of Parent's data, including basedata.
Now when the Grandchild refers to basedata, which of the two copies will it access?
This situation is ambiguous.
*/

// class Parent
// {
// protected:
//     int basedata;
// };

// class Child1 : public Parent
// {
// };

// class Child2 : public Parent
// {
// };

// class GrandChild : public Child1, public Child2
// {
// public:
//     int getData()
//     {
//         return basedata; // Error: ambiguous
//     }
// }

/*
To eliminate the ambiguity, we make Child1 and Child2 into virtual base classes.
*/

class Parent
{
protected:
    int basedata;
};

class Child1 : virtual public Parent
{
};

class Child2 : virtual public Parent
{
};

// the use of keyword virtual in these two classes causes them to share a single common subobject
// of their base class Parent. Since there is only one copy of basedata, there is no amniguity when it is
// referred to in Grandchild.

class GrandChild : public Child1, public Child2
{
public:
    int getData()
    {
        return basedata;
    }
}