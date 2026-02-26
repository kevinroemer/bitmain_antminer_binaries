// reflect.(*ptrType).Len
int __gostk reflect__ptr_ptrType_Len(reflect_ptrType *t)
{
  if ( (t->PtrType.Type.Kind_ & 0x1F) == 17 )
  {
    return t[1].PtrType.Type.PtrBytes;
  }
  else
  {
    return 0;
  }
}
