// reflect.makeFloat
reflect_Value __gostk reflect_makeFloat(unsigned int f, float64 v, reflect_Type_0 t)
{
  int v3; // r10
  int v4; // r1
  uintptr v5; // s0
  internal_abi_Type *v6; // [sp+8h] [bp-8h]
  internal_abi_Type *typ; // [sp+Ch] [bp-4h]
  reflect_Value result; // [sp+28h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  typ = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  v6 = (internal_abi_Type *)reflect_unsafe_New(typ);
  if ( typ->Size_ == 4 )
  {
    *(float *)&v5 = v;
    v6->Size_ = v5;
  }

  else if ( typ->Size_ == 8 )
  {
    *(float64 *)&v6->Size_ = v;
  }

  result.typ_ = typ;
  result.ptr = v6;
  result.flag = typ->Kind_ & 0x1F | f | 0x80;
  return result;
}
