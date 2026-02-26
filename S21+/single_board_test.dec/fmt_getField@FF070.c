// fmt.getField
reflect_Value __gostk fmt_getField(reflect_Value v, int i)
{
  int v2; // r10
  int v3; // r1
  reflect_flag flag; // r0
  internal_abi_Type *typ; // r2
  unsafe_Pointer ptr; // r3
  reflect_Value v7; // [sp+10h] [bp-10h]
  reflect_Value v8; // [sp+14h] [bp-Ch]
  reflect_Value result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = reflect_Value_Field(v, i);
  flag = v8.flag;
  typ = v8.typ_;
  ptr = v8.ptr;
  if ( (v8.flag & 0x1F) == 20 )
  {
    if ( *(_DWORD *)v8.ptr )
    {
      v7 = reflect_Value_Elem(v8);
      typ = v7.typ_;
      ptr = v7.ptr;
      flag = v7.flag;
    }
  }

  result.typ_ = typ;
  result.ptr = ptr;
  result.flag = flag;
  return result;
}
