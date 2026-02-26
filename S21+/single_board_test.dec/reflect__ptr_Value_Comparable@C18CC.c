// reflect.(*Value).Comparable
bool __gostk reflect__ptr_Value_Comparable(reflect_Value *v)
{
  int v1; // r10
  int v2; // r1
  reflect_Value **v3; // r1
  unsafe_Pointer ptr; // r2
  reflect_flag flag; // r0
  reflect_Value v6; // [sp+4h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(reflect_Value ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v == (reflect_Value **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !v )
  {
    runtime_panicwrap();
  }

  ptr = v->ptr;
  flag = v->flag;
  v6.typ_ = v->typ_;
  v6.ptr = ptr;
  v6.flag = flag;
  return reflect_Value_Comparable(v6);
}
