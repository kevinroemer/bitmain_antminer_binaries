// reflect.(*ptrType).Size
uintptr __gostk reflect__ptr_ptrType_Size(reflect_ptrType *t)
{
  return t->PtrType.Type.Size_;
}
