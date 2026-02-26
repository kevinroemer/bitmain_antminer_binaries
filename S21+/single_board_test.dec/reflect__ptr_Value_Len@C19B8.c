// reflect.(*Value).Len
int __gostk reflect__ptr_Value_Len(reflect_Value *v)
{
  int v1; // r10
  int v2; // r1
  reflect_Value **v3; // r1
  reflect_flag flag; // r1
  int *ptr; // r3
  reflect_Value v7; // [sp+4h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(reflect_Value ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v == (reflect_Value **)*v3 )
    {
      *v3 = &v7;
    }
  }

  if ( !v )
  {
    runtime_panicwrap();
  }

  flag = v->flag;
  ptr = (int *)v->ptr;
  if ( (flag & 0x1F) == 23 )
  {
    return ptr[1];
  }

  v7.typ_ = v->typ_;
  v7.ptr = ptr;
  v7.flag = flag;
  return reflect_Value_lenNonSlice(v7);
}
