#ifndef OBJECT_H
#define OBJECT_H

class Object {
    static int count;
public:
    Object();
    virtual ~Object();
    static int getCount();
};

#endif