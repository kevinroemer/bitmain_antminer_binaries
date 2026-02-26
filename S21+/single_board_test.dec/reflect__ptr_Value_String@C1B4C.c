// reflect.(*Value).String
string __gostk reflect__ptr_Value_String(reflect_Value *v)
{
  int v1; // r10
  int v2; // r1
  reflect_Value **v3; // r1
  reflect_flag flag; // r1
  string *ptr; // r3
  reflect_Value v7; // [sp+4h] [bp-14h] BYREF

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
  ptr = (string *)v->ptr;
  if ( (flag & 0x1F) == 24 )
  {
    return *ptr;
  }

  v7.typ_ = v->typ_;
  v7.ptr = ptr;
  v7.flag = flag;
  return reflect_Value_stringNonString(v7);
}
