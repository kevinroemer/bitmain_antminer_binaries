// reflect.cvtSliceArray
reflect_Value __gostk reflect_cvtSliceArray(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  reflect_flag flag; // r0
  int v5; // r1
  int v6; // r2
  _DWORD *v7; // r3
  int v8; // r4
  int i; // r0
  string a1; // kr00_8
  string a3; // r0
  interface__0 v12; // [sp+4h] [bp-48h]
  reflect_Value v13; // [sp+4h] [bp-48h]
  int v14; // [sp+8h] [bp-44h]
  string v15; // [sp+8h] [bp-44h]
  void *v16; // [sp+Ch] [bp-40h]
  string a2; // [sp+18h] [bp-34h]
  string val; // [sp+28h] [bp-24h]
  int n; // [sp+30h] [bp-1Ch]
  internal_abi_Type *typ; // [sp+3Ch] [bp-10h]
  void *ptr; // [sp+40h] [bp-Ch]
  void *c; // [sp+44h] [bp-8h]
  reflect_Value result; // [sp+64h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v14 = ((int (__gostk *)(void *))t.tab[5].Hash)(t.data);
  flag = v.flag;
  v5 = v.flag & 0x1F;
  v6 = v14;
  n = v14;
  if ( v5 == 23 )
  {
    v7 = v.ptr;
    v8 = *((_DWORD *)v.ptr + 1);
  }
  else
  {
    v8 = reflect_Value_lenNonSlice(v);
    flag = v.flag;
    v5 = v.flag & 0x1F;
    v6 = n;
    v7 = v.ptr;
  }

  if ( v8 < v6 )
  {
    if ( v5 != 23 )
    {
      goto LABEL_xC0174;
    }

    for ( i = v7[1]; ; i = reflect_Value_lenNonSlice(v13) )
    {
      a1 = internal_itoa_Itoa(i);
      a3 = internal_itoa_Itoa(n);
      v15.str = (uint8 *)"reflect: cannot convert slice with length ";
      v15.len = 42;
      a2.str = (uint8 *)" to array with length ";
      a2.len = 22;
      val = runtime_concatstring4(nullptr, v15, a1, a2, a3);
      v16 = runtime_convTstring(val);
      v12._type = (internal_abi_Type *)&RTYPE_string;
      v12.data = v16;
      runtime_gopanic(v12);

LABEL_xC0174:
      v13.typ_ = v.typ_;
      *(_QWORD *)&v13.ptr = __PAIR64__(flag, (unsigned int)v7);
    }
  }

  typ = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  ptr = *(void **)v.ptr;
  c = reflect_unsafe_New(typ);
  reflect_typedmemmove(typ, c, ptr);
  result.typ_ = typ;
  result.ptr = c;
  result.flag = v.flag & 0xFFFFFEE0 | 0x11;
  return result;
}
