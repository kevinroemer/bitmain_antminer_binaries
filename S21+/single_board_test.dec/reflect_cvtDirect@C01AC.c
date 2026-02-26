// reflect.cvtDirect
reflect_Value __gostk reflect_cvtDirect(reflect_Value v, reflect_Type_0 typ)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *v4; // r0
  reflect_flag flag; // r1
  char v6; // r2
  unsafe_Pointer ptr; // r3
  int v8; // r2
  internal_abi_Type *v9; // [sp+8h] [bp-10h]
  internal_abi_Type *t; // [sp+10h] [bp-8h]
  void *c; // [sp+14h] [bp-4h]
  reflect_Value result; // [sp+30h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))typ.tab[9].Hash)();
  v4 = v9;
  flag = v.flag;
  if ( (v.flag & 0x100) != 0 )
  {
    t = v9;
    c = reflect_unsafe_New(v9);
    reflect_typedmemmove(v9, c, v.ptr);
    flag = v.flag & 0xFFFFFEFF;
    v6 = v.flag;
    ptr = c;
    v4 = t;
  }
  else
  {
    v6 = v.flag;
    ptr = v.ptr;
  }

  if ( (v6 & 0x60) != 0 )
  {
    v8 = 32;
  }
  else
  {
    v8 = 0;
  }

  result.typ_ = v4;
  result.ptr = ptr;
  result.flag = v8 | flag;
  return result;
}
