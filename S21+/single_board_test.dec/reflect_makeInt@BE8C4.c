// reflect.makeInt
reflect_Value __gostk reflect_makeInt(unsigned int f, uint64 bits, reflect_Type_0 t)
{
  int v3; // r10
  int v4; // r1
  uintptr Size; // r1
  internal_abi_Type *v6; // [sp+8h] [bp-8h]
  internal_abi_Type *typ; // [sp+Ch] [bp-4h]
  reflect_Value result; // [sp+28h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  typ = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  v6 = (internal_abi_Type *)reflect_unsafe_New(typ);
  Size = typ->Size_;
  if ( typ->Size_ > 2 )
  {
    if ( Size == 4 )
    {
      v6->Size_ = bits;
    }

    else if ( Size == 8 )
    {
      *(_QWORD *)&v6->Size_ = bits;
    }
  }

  else if ( Size == 1 )
  {
    LOBYTE(v6->Size_) = bits;
  }

  else if ( Size == 2 )
  {
    LOWORD(v6->Size_) = bits;
  }

  result.typ_ = typ;
  result.ptr = v6;
  result.flag = typ->Kind_ & 0x1F | f | 0x80;
  return result;
}
