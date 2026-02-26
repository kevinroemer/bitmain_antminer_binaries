// reflect.copyVal
reflect_Value __gostk reflect_copyVal(internal_abi_Type *typ, unsigned int fl, void *ptr)
{
  int v3; // r10
  int v4; // r1
  void *c; // [sp+10h] [bp-4h]
  reflect_Value result; // [sp+24h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (typ->Kind_ & 0x20) != 0 )
  {
    result.typ_ = typ;
    result.ptr = *(unsafe_Pointer *)ptr;
    result.flag = fl;
  }
  else
  {
    c = reflect_unsafe_New(typ);
    reflect_typedmemmove(typ, c, ptr);
    result.typ_ = typ;
    result.ptr = c;
    result.flag = fl | 0x80;
  }

  return result;
}
