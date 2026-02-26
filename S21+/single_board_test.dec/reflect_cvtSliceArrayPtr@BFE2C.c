// reflect.cvtSliceArrayPtr
reflect_Value __gostk reflect_cvtSliceArrayPtr(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  reflect_flag flag; // r0
  int v5; // r1
  int v6; // r2
  _DWORD *ptr; // r3
  int v8; // r4
  int i; // r0
  string a1; // kr00_8
  string a3; // r0
  interface__0 v12; // [sp+4h] [bp-3Ch]
  reflect_Value v13; // [sp+4h] [bp-3Ch]
  int v14; // [sp+8h] [bp-38h]
  string v15; // [sp+8h] [bp-38h]
  void *v16; // [sp+Ch] [bp-34h]
  string a2; // [sp+18h] [bp-28h]
  string val; // [sp+28h] [bp-18h]
  int n; // [sp+30h] [bp-10h]
  reflect_Value result; // [sp+58h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))t.tab[2].Fun[0])();
  (*(void (**)(void))(v14 + 88))();
  flag = v.flag;
  v5 = v.flag & 0x1F;
  v6 = v14;
  n = v14;
  if ( v5 == 23 )
  {
    ptr = v.ptr;
    v8 = *((_DWORD *)v.ptr + 1);
  }
  else
  {
    v8 = reflect_Value_lenNonSlice(v);
    flag = v.flag;
    v5 = v.flag & 0x1F;
    v6 = n;
    ptr = v.ptr;
  }

  if ( v8 < v6 )
  {
    if ( v5 != 23 )
    {
      goto LABEL_xFA4;
    }

    for ( i = ptr[1]; ; i = reflect_Value_lenNonSlice(v13) )
    {
      a1 = internal_itoa_Itoa(i);
      a3 = internal_itoa_Itoa(n);
      v15.str = (uint8 *)"reflect: cannot convert slice with length ";
      v15.len = 42;
      a2.str = (uint8 *)" to pointer to array with length ";
      a2.len = 33;
      val = runtime_concatstring4(nullptr, v15, a1, a2, a3);
      v16 = runtime_convTstring(val);
      v12._type = (internal_abi_Type *)&RTYPE_string;
      v12.data = v16;
      runtime_gopanic(v12);

LABEL_xFA4:
      v13.typ_ = v.typ_;
      *(_QWORD *)&v13.ptr = __PAIR64__(flag, (unsigned int)ptr);
    }
  }

  ((void (*)(void))t.tab[9].Hash)();
  result.typ_ = (_ptr_internal_abi_Type)v14;
  result.ptr = *(unsafe_Pointer *)v.ptr;
  result.flag = v.flag & 0xFFFFFE60 | 0x16;
  return result;
}
