// reflect.makeFloat32
reflect_Value __gostk reflect_makeFloat32(unsigned int f, float32 v, reflect_Type_0 t)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // [sp+8h] [bp-8h]
  internal_abi_Type *typ; // [sp+Ch] [bp-4h]
  reflect_Value result; // [sp+24h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  typ = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  v5 = (internal_abi_Type *)reflect_unsafe_New(typ);
  *(float32 *)&v5->Size_ = v;
  result.typ_ = typ;
  result.ptr = v5;
  result.flag = typ->Kind_ & 0x1F | f | 0x80;
  return result;
}
