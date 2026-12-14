//
// Generated file, do not edit! Created by opp_msgtool 6.0 from demo.msg.
//

// Disable warnings about unused variables, empty switch stmts, etc:
#ifdef _MSC_VER
#  pragma warning(disable:4101)
#  pragma warning(disable:4065)
#endif

#if defined(__clang__)
#  pragma clang diagnostic ignored "-Wshadow"
#  pragma clang diagnostic ignored "-Wconversion"
#  pragma clang diagnostic ignored "-Wunused-parameter"
#  pragma clang diagnostic ignored "-Wc++98-compat"
#  pragma clang diagnostic ignored "-Wunreachable-code-break"
#  pragma clang diagnostic ignored "-Wold-style-cast"
#elif defined(__GNUC__)
#  pragma GCC diagnostic ignored "-Wshadow"
#  pragma GCC diagnostic ignored "-Wconversion"
#  pragma GCC diagnostic ignored "-Wunused-parameter"
#  pragma GCC diagnostic ignored "-Wold-style-cast"
#  pragma GCC diagnostic ignored "-Wsuggest-attribute=noreturn"
#  pragma GCC diagnostic ignored "-Wfloat-conversion"
#endif

#include <iostream>
#include <sstream>
#include <memory>
#include <type_traits>
#include "demo_m.h"

namespace omnetpp {

// Template pack/unpack rules. They are declared *after* a1l type-specific pack functions for multiple reasons.
// They are in the omnetpp namespace, to allow them to be found by argument-dependent lookup via the cCommBuffer argument

// Packing/unpacking an std::vector
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::vector<T,A>& v)
{
    int n = v.size();
    doParsimPacking(buffer, n);
    for (int i = 0; i < n; i++)
        doParsimPacking(buffer, v[i]);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::vector<T,A>& v)
{
    int n;
    doParsimUnpacking(buffer, n);
    v.resize(n);
    for (int i = 0; i < n; i++)
        doParsimUnpacking(buffer, v[i]);
}

// Packing/unpacking an std::list
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::list<T,A>& l)
{
    doParsimPacking(buffer, (int)l.size());
    for (typename std::list<T,A>::const_iterator it = l.begin(); it != l.end(); ++it)
        doParsimPacking(buffer, (T&)*it);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::list<T,A>& l)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        l.push_back(T());
        doParsimUnpacking(buffer, l.back());
    }
}

// Packing/unpacking an std::set
template<typename T, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::set<T,Tr,A>& s)
{
    doParsimPacking(buffer, (int)s.size());
    for (typename std::set<T,Tr,A>::const_iterator it = s.begin(); it != s.end(); ++it)
        doParsimPacking(buffer, *it);
}

template<typename T, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::set<T,Tr,A>& s)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        T x;
        doParsimUnpacking(buffer, x);
        s.insert(x);
    }
}

// Packing/unpacking an std::map
template<typename K, typename V, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::map<K,V,Tr,A>& m)
{
    doParsimPacking(buffer, (int)m.size());
    for (typename std::map<K,V,Tr,A>::const_iterator it = m.begin(); it != m.end(); ++it) {
        doParsimPacking(buffer, it->first);
        doParsimPacking(buffer, it->second);
    }
}

template<typename K, typename V, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::map<K,V,Tr,A>& m)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        K k; V v;
        doParsimUnpacking(buffer, k);
        doParsimUnpacking(buffer, v);
        m[k] = v;
    }
}

// Default pack/unpack function for arrays
template<typename T>
void doParsimArrayPacking(omnetpp::cCommBuffer *b, const T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimPacking(b, t[i]);
}

template<typename T>
void doParsimArrayUnpacking(omnetpp::cCommBuffer *b, T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimUnpacking(b, t[i]);
}

// Default rule to prevent compiler from choosing base class' doParsimPacking() function
template<typename T>
void doParsimPacking(omnetpp::cCommBuffer *, const T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimPacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

template<typename T>
void doParsimUnpacking(omnetpp::cCommBuffer *, T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimUnpacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

}  // namespace omnetpp

Register_Class(NumberPacket)

NumberPacket::NumberPacket(const char *name, short kind) : ::omnetpp::cPacket(name, kind)
{
}

NumberPacket::NumberPacket(const NumberPacket& other) : ::omnetpp::cPacket(other)
{
    copy(other);
}

NumberPacket::~NumberPacket()
{
}

NumberPacket& NumberPacket::operator=(const NumberPacket& other)
{
    if (this == &other) return *this;
    ::omnetpp::cPacket::operator=(other);
    copy(other);
    return *this;
}

void NumberPacket::copy(const NumberPacket& other)
{
    this->s_no = other.s_no;
    this->s_id = other.s_id;
    this->number = other.number;
}

void NumberPacket::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cPacket::parsimPack(b);
    doParsimPacking(b,this->s_no);
    doParsimPacking(b,this->s_id);
    doParsimPacking(b,this->number);
}

void NumberPacket::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cPacket::parsimUnpack(b);
    doParsimUnpacking(b,this->s_no);
    doParsimUnpacking(b,this->s_id);
    doParsimUnpacking(b,this->number);
}

int NumberPacket::getS_no() const
{
    return this->s_no;
}

void NumberPacket::setS_no(int s_no)
{
    this->s_no = s_no;
}

int NumberPacket::getS_id() const
{
    return this->s_id;
}

void NumberPacket::setS_id(int s_id)
{
    this->s_id = s_id;
}

int NumberPacket::getNumber() const
{
    return this->number;
}

void NumberPacket::setNumber(int number)
{
    this->number = number;
}

class NumberPacketDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_s_no,
        FIELD_s_id,
        FIELD_number,
    };
  public:
    NumberPacketDescriptor();
    virtual ~NumberPacketDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(NumberPacketDescriptor)

NumberPacketDescriptor::NumberPacketDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(NumberPacket)), "omnetpp::cPacket")
{
    propertyNames = nullptr;
}

NumberPacketDescriptor::~NumberPacketDescriptor()
{
    delete[] propertyNames;
}

bool NumberPacketDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<NumberPacket *>(obj)!=nullptr;
}

const char **NumberPacketDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *NumberPacketDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

int NumberPacketDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int NumberPacketDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_s_no
        FD_ISEDITABLE,    // FIELD_s_id
        FD_ISEDITABLE,    // FIELD_number
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *NumberPacketDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "s_no",
        "s_id",
        "number",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int NumberPacketDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "s_no") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "s_id") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "number") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *NumberPacketDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_s_no
        "int",    // FIELD_s_id
        "int",    // FIELD_number
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **NumberPacketDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *NumberPacketDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int NumberPacketDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void NumberPacketDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'NumberPacket'", field);
    }
}

const char *NumberPacketDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string NumberPacketDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        case FIELD_s_no: return long2string(pp->getS_no());
        case FIELD_s_id: return long2string(pp->getS_id());
        case FIELD_number: return long2string(pp->getNumber());
        default: return "";
    }
}

void NumberPacketDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        case FIELD_s_no: pp->setS_no(string2long(value)); break;
        case FIELD_s_id: pp->setS_id(string2long(value)); break;
        case FIELD_number: pp->setNumber(string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NumberPacket'", field);
    }
}

omnetpp::cValue NumberPacketDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        case FIELD_s_no: return pp->getS_no();
        case FIELD_s_id: return pp->getS_id();
        case FIELD_number: return pp->getNumber();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'NumberPacket' as cValue -- field index out of range?", field);
    }
}

void NumberPacketDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        case FIELD_s_no: pp->setS_no(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_s_id: pp->setS_id(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_number: pp->setNumber(omnetpp::checked_int_cast<int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NumberPacket'", field);
    }
}

const char *NumberPacketDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr NumberPacketDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void NumberPacketDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    NumberPacket *pp = omnetpp::fromAnyPtr<NumberPacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NumberPacket'", field);
    }
}

Register_Class(ArrayPacket)

ArrayPacket::ArrayPacket(const char *name, short kind) : ::omnetpp::cPacket(name, kind)
{
}

ArrayPacket::ArrayPacket(const ArrayPacket& other) : ::omnetpp::cPacket(other)
{
    copy(other);
}

ArrayPacket::~ArrayPacket()
{
    delete [] this->arrayValues;
}

ArrayPacket& ArrayPacket::operator=(const ArrayPacket& other)
{
    if (this == &other) return *this;
    ::omnetpp::cPacket::operator=(other);
    copy(other);
    return *this;
}

void ArrayPacket::copy(const ArrayPacket& other)
{
    this->id = other.id;
    this->s_no = other.s_no;
    this->arraySize = other.arraySize;
    delete [] this->arrayValues;
    this->arrayValues = (other.arrayValues_arraysize==0) ? nullptr : new int[other.arrayValues_arraysize];
    arrayValues_arraysize = other.arrayValues_arraysize;
    for (size_t i = 0; i < arrayValues_arraysize; i++) {
        this->arrayValues[i] = other.arrayValues[i];
    }
}

void ArrayPacket::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cPacket::parsimPack(b);
    doParsimPacking(b,this->id);
    doParsimPacking(b,this->s_no);
    doParsimPacking(b,this->arraySize);
    b->pack(arrayValues_arraysize);
    doParsimArrayPacking(b,this->arrayValues,arrayValues_arraysize);
}

void ArrayPacket::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cPacket::parsimUnpack(b);
    doParsimUnpacking(b,this->id);
    doParsimUnpacking(b,this->s_no);
    doParsimUnpacking(b,this->arraySize);
    delete [] this->arrayValues;
    b->unpack(arrayValues_arraysize);
    if (arrayValues_arraysize == 0) {
        this->arrayValues = nullptr;
    } else {
        this->arrayValues = new int[arrayValues_arraysize];
        doParsimArrayUnpacking(b,this->arrayValues,arrayValues_arraysize);
    }
}

int ArrayPacket::getId() const
{
    return this->id;
}

void ArrayPacket::setId(int id)
{
    this->id = id;
}

int ArrayPacket::getS_no() const
{
    return this->s_no;
}

void ArrayPacket::setS_no(int s_no)
{
    this->s_no = s_no;
}

int ArrayPacket::getArraySize() const
{
    return this->arraySize;
}

void ArrayPacket::setArraySize(int arraySize)
{
    this->arraySize = arraySize;
}

size_t ArrayPacket::getArrayValuesArraySize() const
{
    return arrayValues_arraysize;
}

int ArrayPacket::getArrayValues(size_t k) const
{
    if (k >= arrayValues_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)arrayValues_arraysize, (unsigned long)k);
    return this->arrayValues[k];
}

void ArrayPacket::setArrayValuesArraySize(size_t newSize)
{
    int *arrayValues2 = (newSize==0) ? nullptr : new int[newSize];
    size_t minSize = arrayValues_arraysize < newSize ? arrayValues_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        arrayValues2[i] = this->arrayValues[i];
    for (size_t i = minSize; i < newSize; i++)
        arrayValues2[i] = 0;
    delete [] this->arrayValues;
    this->arrayValues = arrayValues2;
    arrayValues_arraysize = newSize;
}

void ArrayPacket::setArrayValues(size_t k, int arrayValues)
{
    if (k >= arrayValues_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)arrayValues_arraysize, (unsigned long)k);
    this->arrayValues[k] = arrayValues;
}

void ArrayPacket::insertArrayValues(size_t k, int arrayValues)
{
    if (k > arrayValues_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)arrayValues_arraysize, (unsigned long)k);
    size_t newSize = arrayValues_arraysize + 1;
    int *arrayValues2 = new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        arrayValues2[i] = this->arrayValues[i];
    arrayValues2[k] = arrayValues;
    for (i = k + 1; i < newSize; i++)
        arrayValues2[i] = this->arrayValues[i-1];
    delete [] this->arrayValues;
    this->arrayValues = arrayValues2;
    arrayValues_arraysize = newSize;
}

void ArrayPacket::appendArrayValues(int arrayValues)
{
    insertArrayValues(arrayValues_arraysize, arrayValues);
}

void ArrayPacket::eraseArrayValues(size_t k)
{
    if (k >= arrayValues_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)arrayValues_arraysize, (unsigned long)k);
    size_t newSize = arrayValues_arraysize - 1;
    int *arrayValues2 = (newSize == 0) ? nullptr : new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        arrayValues2[i] = this->arrayValues[i];
    for (i = k; i < newSize; i++)
        arrayValues2[i] = this->arrayValues[i+1];
    delete [] this->arrayValues;
    this->arrayValues = arrayValues2;
    arrayValues_arraysize = newSize;
}

class ArrayPacketDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_id,
        FIELD_s_no,
        FIELD_arraySize,
        FIELD_arrayValues,
    };
  public:
    ArrayPacketDescriptor();
    virtual ~ArrayPacketDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(ArrayPacketDescriptor)

ArrayPacketDescriptor::ArrayPacketDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(ArrayPacket)), "omnetpp::cPacket")
{
    propertyNames = nullptr;
}

ArrayPacketDescriptor::~ArrayPacketDescriptor()
{
    delete[] propertyNames;
}

bool ArrayPacketDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<ArrayPacket *>(obj)!=nullptr;
}

const char **ArrayPacketDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *ArrayPacketDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

int ArrayPacketDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int ArrayPacketDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_id
        FD_ISEDITABLE,    // FIELD_s_no
        FD_ISEDITABLE,    // FIELD_arraySize
        FD_ISARRAY | FD_ISEDITABLE | FD_ISRESIZABLE,    // FIELD_arrayValues
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *ArrayPacketDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "id",
        "s_no",
        "arraySize",
        "arrayValues",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int ArrayPacketDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "id") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "s_no") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "arraySize") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "arrayValues") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *ArrayPacketDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_id
        "int",    // FIELD_s_no
        "int",    // FIELD_arraySize
        "int",    // FIELD_arrayValues
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **ArrayPacketDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *ArrayPacketDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int ArrayPacketDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_arrayValues: return pp->getArrayValuesArraySize();
        default: return 0;
    }
}

void ArrayPacketDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_arrayValues: pp->setArrayValuesArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'ArrayPacket'", field);
    }
}

const char *ArrayPacketDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string ArrayPacketDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: return long2string(pp->getId());
        case FIELD_s_no: return long2string(pp->getS_no());
        case FIELD_arraySize: return long2string(pp->getArraySize());
        case FIELD_arrayValues: return long2string(pp->getArrayValues(i));
        default: return "";
    }
}

void ArrayPacketDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(string2long(value)); break;
        case FIELD_s_no: pp->setS_no(string2long(value)); break;
        case FIELD_arraySize: pp->setArraySize(string2long(value)); break;
        case FIELD_arrayValues: pp->setArrayValues(i,string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ArrayPacket'", field);
    }
}

omnetpp::cValue ArrayPacketDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: return pp->getId();
        case FIELD_s_no: return pp->getS_no();
        case FIELD_arraySize: return pp->getArraySize();
        case FIELD_arrayValues: return pp->getArrayValues(i);
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'ArrayPacket' as cValue -- field index out of range?", field);
    }
}

void ArrayPacketDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_s_no: pp->setS_no(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_arraySize: pp->setArraySize(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_arrayValues: pp->setArrayValues(i,omnetpp::checked_int_cast<int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ArrayPacket'", field);
    }
}

const char *ArrayPacketDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr ArrayPacketDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void ArrayPacketDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    ArrayPacket *pp = omnetpp::fromAnyPtr<ArrayPacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ArrayPacket'", field);
    }
}

Register_Class(StringPacket)

StringPacket::StringPacket(const char *name, short kind) : ::omnetpp::cPacket(name, kind)
{
}

StringPacket::StringPacket(const StringPacket& other) : ::omnetpp::cPacket(other)
{
    copy(other);
}

StringPacket::~StringPacket()
{
}

StringPacket& StringPacket::operator=(const StringPacket& other)
{
    if (this == &other) return *this;
    ::omnetpp::cPacket::operator=(other);
    copy(other);
    return *this;
}

void StringPacket::copy(const StringPacket& other)
{
    this->stringValue = other.stringValue;
}

void StringPacket::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cPacket::parsimPack(b);
    doParsimPacking(b,this->stringValue);
}

void StringPacket::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cPacket::parsimUnpack(b);
    doParsimUnpacking(b,this->stringValue);
}

const char * StringPacket::getStringValue() const
{
    return this->stringValue.c_str();
}

void StringPacket::setStringValue(const char * stringValue)
{
    this->stringValue = stringValue;
}

class StringPacketDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_stringValue,
    };
  public:
    StringPacketDescriptor();
    virtual ~StringPacketDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(StringPacketDescriptor)

StringPacketDescriptor::StringPacketDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(StringPacket)), "omnetpp::cPacket")
{
    propertyNames = nullptr;
}

StringPacketDescriptor::~StringPacketDescriptor()
{
    delete[] propertyNames;
}

bool StringPacketDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<StringPacket *>(obj)!=nullptr;
}

const char **StringPacketDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *StringPacketDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

int StringPacketDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int StringPacketDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_stringValue
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *StringPacketDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "stringValue",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int StringPacketDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "stringValue") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *StringPacketDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "string",    // FIELD_stringValue
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **StringPacketDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *StringPacketDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int StringPacketDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void StringPacketDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'StringPacket'", field);
    }
}

const char *StringPacketDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string StringPacketDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        case FIELD_stringValue: return oppstring2string(pp->getStringValue());
        default: return "";
    }
}

void StringPacketDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        case FIELD_stringValue: pp->setStringValue((value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StringPacket'", field);
    }
}

omnetpp::cValue StringPacketDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        case FIELD_stringValue: return pp->getStringValue();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'StringPacket' as cValue -- field index out of range?", field);
    }
}

void StringPacketDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        case FIELD_stringValue: pp->setStringValue(value.stringValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StringPacket'", field);
    }
}

const char *StringPacketDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr StringPacketDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void StringPacketDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    StringPacket *pp = omnetpp::fromAnyPtr<StringPacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StringPacket'", field);
    }
}

Register_Class(ScorePacket)

ScorePacket::ScorePacket(const char *name, short kind) : ::omnetpp::cPacket(name, kind)
{
}

ScorePacket::ScorePacket(const ScorePacket& other) : ::omnetpp::cPacket(other)
{
    copy(other);
}

ScorePacket::~ScorePacket()
{
    delete [] this->score;
    delete [] this->calls;
}

ScorePacket& ScorePacket::operator=(const ScorePacket& other)
{
    if (this == &other) return *this;
    ::omnetpp::cPacket::operator=(other);
    copy(other);
    return *this;
}

void ScorePacket::copy(const ScorePacket& other)
{
    this->id = other.id;
    delete [] this->score;
    this->score = (other.score_arraysize==0) ? nullptr : new int[other.score_arraysize];
    score_arraysize = other.score_arraysize;
    for (size_t i = 0; i < score_arraysize; i++) {
        this->score[i] = other.score[i];
    }
    delete [] this->calls;
    this->calls = (other.calls_arraysize==0) ? nullptr : new int[other.calls_arraysize];
    calls_arraysize = other.calls_arraysize;
    for (size_t i = 0; i < calls_arraysize; i++) {
        this->calls[i] = other.calls[i];
    }
}

void ScorePacket::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cPacket::parsimPack(b);
    doParsimPacking(b,this->id);
    b->pack(score_arraysize);
    doParsimArrayPacking(b,this->score,score_arraysize);
    b->pack(calls_arraysize);
    doParsimArrayPacking(b,this->calls,calls_arraysize);
}

void ScorePacket::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cPacket::parsimUnpack(b);
    doParsimUnpacking(b,this->id);
    delete [] this->score;
    b->unpack(score_arraysize);
    if (score_arraysize == 0) {
        this->score = nullptr;
    } else {
        this->score = new int[score_arraysize];
        doParsimArrayUnpacking(b,this->score,score_arraysize);
    }
    delete [] this->calls;
    b->unpack(calls_arraysize);
    if (calls_arraysize == 0) {
        this->calls = nullptr;
    } else {
        this->calls = new int[calls_arraysize];
        doParsimArrayUnpacking(b,this->calls,calls_arraysize);
    }
}

int ScorePacket::getId() const
{
    return this->id;
}

void ScorePacket::setId(int id)
{
    this->id = id;
}

size_t ScorePacket::getScoreArraySize() const
{
    return score_arraysize;
}

int ScorePacket::getScore(size_t k) const
{
    if (k >= score_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)score_arraysize, (unsigned long)k);
    return this->score[k];
}

void ScorePacket::setScoreArraySize(size_t newSize)
{
    int *score2 = (newSize==0) ? nullptr : new int[newSize];
    size_t minSize = score_arraysize < newSize ? score_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        score2[i] = this->score[i];
    for (size_t i = minSize; i < newSize; i++)
        score2[i] = 0;
    delete [] this->score;
    this->score = score2;
    score_arraysize = newSize;
}

void ScorePacket::setScore(size_t k, int score)
{
    if (k >= score_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)score_arraysize, (unsigned long)k);
    this->score[k] = score;
}

void ScorePacket::insertScore(size_t k, int score)
{
    if (k > score_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)score_arraysize, (unsigned long)k);
    size_t newSize = score_arraysize + 1;
    int *score2 = new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        score2[i] = this->score[i];
    score2[k] = score;
    for (i = k + 1; i < newSize; i++)
        score2[i] = this->score[i-1];
    delete [] this->score;
    this->score = score2;
    score_arraysize = newSize;
}

void ScorePacket::appendScore(int score)
{
    insertScore(score_arraysize, score);
}

void ScorePacket::eraseScore(size_t k)
{
    if (k >= score_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)score_arraysize, (unsigned long)k);
    size_t newSize = score_arraysize - 1;
    int *score2 = (newSize == 0) ? nullptr : new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        score2[i] = this->score[i];
    for (i = k; i < newSize; i++)
        score2[i] = this->score[i+1];
    delete [] this->score;
    this->score = score2;
    score_arraysize = newSize;
}

size_t ScorePacket::getCallsArraySize() const
{
    return calls_arraysize;
}

int ScorePacket::getCalls(size_t k) const
{
    if (k >= calls_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)calls_arraysize, (unsigned long)k);
    return this->calls[k];
}

void ScorePacket::setCallsArraySize(size_t newSize)
{
    int *calls2 = (newSize==0) ? nullptr : new int[newSize];
    size_t minSize = calls_arraysize < newSize ? calls_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        calls2[i] = this->calls[i];
    for (size_t i = minSize; i < newSize; i++)
        calls2[i] = 0;
    delete [] this->calls;
    this->calls = calls2;
    calls_arraysize = newSize;
}

void ScorePacket::setCalls(size_t k, int calls)
{
    if (k >= calls_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)calls_arraysize, (unsigned long)k);
    this->calls[k] = calls;
}

void ScorePacket::insertCalls(size_t k, int calls)
{
    if (k > calls_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)calls_arraysize, (unsigned long)k);
    size_t newSize = calls_arraysize + 1;
    int *calls2 = new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        calls2[i] = this->calls[i];
    calls2[k] = calls;
    for (i = k + 1; i < newSize; i++)
        calls2[i] = this->calls[i-1];
    delete [] this->calls;
    this->calls = calls2;
    calls_arraysize = newSize;
}

void ScorePacket::appendCalls(int calls)
{
    insertCalls(calls_arraysize, calls);
}

void ScorePacket::eraseCalls(size_t k)
{
    if (k >= calls_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)calls_arraysize, (unsigned long)k);
    size_t newSize = calls_arraysize - 1;
    int *calls2 = (newSize == 0) ? nullptr : new int[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        calls2[i] = this->calls[i];
    for (i = k; i < newSize; i++)
        calls2[i] = this->calls[i+1];
    delete [] this->calls;
    this->calls = calls2;
    calls_arraysize = newSize;
}

class ScorePacketDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_id,
        FIELD_score,
        FIELD_calls,
    };
  public:
    ScorePacketDescriptor();
    virtual ~ScorePacketDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(ScorePacketDescriptor)

ScorePacketDescriptor::ScorePacketDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(ScorePacket)), "omnetpp::cPacket")
{
    propertyNames = nullptr;
}

ScorePacketDescriptor::~ScorePacketDescriptor()
{
    delete[] propertyNames;
}

bool ScorePacketDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<ScorePacket *>(obj)!=nullptr;
}

const char **ScorePacketDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *ScorePacketDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

int ScorePacketDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int ScorePacketDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_id
        FD_ISARRAY | FD_ISEDITABLE | FD_ISRESIZABLE,    // FIELD_score
        FD_ISARRAY | FD_ISEDITABLE | FD_ISRESIZABLE,    // FIELD_calls
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *ScorePacketDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "id",
        "score",
        "calls",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int ScorePacketDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "id") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "score") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "calls") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *ScorePacketDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_id
        "int",    // FIELD_score
        "int",    // FIELD_calls
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **ScorePacketDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *ScorePacketDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int ScorePacketDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_score: return pp->getScoreArraySize();
        case FIELD_calls: return pp->getCallsArraySize();
        default: return 0;
    }
}

void ScorePacketDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_score: pp->setScoreArraySize(size); break;
        case FIELD_calls: pp->setCallsArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'ScorePacket'", field);
    }
}

const char *ScorePacketDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string ScorePacketDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: return long2string(pp->getId());
        case FIELD_score: return long2string(pp->getScore(i));
        case FIELD_calls: return long2string(pp->getCalls(i));
        default: return "";
    }
}

void ScorePacketDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(string2long(value)); break;
        case FIELD_score: pp->setScore(i,string2long(value)); break;
        case FIELD_calls: pp->setCalls(i,string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ScorePacket'", field);
    }
}

omnetpp::cValue ScorePacketDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: return pp->getId();
        case FIELD_score: return pp->getScore(i);
        case FIELD_calls: return pp->getCalls(i);
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'ScorePacket' as cValue -- field index out of range?", field);
    }
}

void ScorePacketDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_score: pp->setScore(i,omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_calls: pp->setCalls(i,omnetpp::checked_int_cast<int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ScorePacket'", field);
    }
}

const char *ScorePacketDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr ScorePacketDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void ScorePacketDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    ScorePacket *pp = omnetpp::fromAnyPtr<ScorePacket>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ScorePacket'", field);
    }
}

namespace omnetpp {

}  // namespace omnetpp

