// reflect.(*ptrType).Kind
unsigned __int8 __gostk reflect__ptr_ptrType_Kind(reflect_ptrType *t)
{
  return t->PtrType.Type.Kind_ & 0x1F;
}
