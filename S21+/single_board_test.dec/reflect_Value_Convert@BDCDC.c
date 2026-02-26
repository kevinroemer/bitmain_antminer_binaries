// reflect.Value.Convert
reflect_Value __gostk reflect_Value_Convert(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  _ptr_internal_abi_Type typ; // r0
  reflect_flag flag; // r2
  unsafe_Pointer ptr; // r1
  string v7; // kr00_8
  string a3; // r0
  string a0; // [sp+4h] [bp-40h]
  string a0a; // [sp+4h] [bp-40h]
  internal_abi_Type *a0_4; // [sp+8h] [bp-3Ch]
  string a0_4a; // [sp+8h] [bp-3Ch]
  funcreflect_Value_comma_reflect_Type_reflect_Value v13; // [sp+Ch] [bp-38h]
  void *v14; // [sp+Ch] [bp-38h]
  reflect_Value a2; // [sp+18h] [bp-2Ch]
  string a2a; // [sp+18h] [bp-2Ch]
  string val; // [sp+28h] [bp-1Ch]
  reflect_flag v18; // [sp+34h] [bp-10h]
  reflect_rtype *a1_4; // [sp+3Ch] [bp-8h]
  unsafe_Pointer v20; // [sp+40h] [bp-4h]
  reflect_Value result; // [sp+5Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x200) != 0 )
  {
    a0.str = (uint8 *)"Convert";
    a0.len = 7;
    a2 = reflect_makeMethodValue(a0, v);
    typ = a2.typ_;
    ptr = a2.ptr;
    flag = a2.flag;
  }
  else
  {
    typ = v.typ_;
    flag = v.flag;
    ptr = v.ptr;
  }

  v18 = flag;
  v20 = ptr;
  a1_4 = (reflect_rtype *)typ;
  a0_4 = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  v13 = reflect_convertOp(a0_4, &a1_4->t);
  if ( !v13 )
  {
    a0_4a = reflect__ptr_rtype_String(a1_4);
    v7 = a0_4a;
    a0_4a.str = (uint8 *)((int (__gostk *)(void *))t.tab[9].Type)(t.data);
    a3 = a0_4a;
    a0_4a.str = (uint8 *)"reflect.Value.Convert: value of type ";
    a0_4a.len = 37;
    a2a.str = (uint8 *)" cannot be converted to type ";
    a2a.len = 29;
    val = runtime_concatstring4(nullptr, a0_4a, v7, a2a, a3);
    v14 = runtime_convTstring(val);
    a0a.str = (uint8 *)&RTYPE_string;
    a0a.len = (__int32)v14;
    runtime_gopanic((interface__0)a0a);
  }

  result.typ_ = (_ptr_internal_abi_Type)((int (__gostk *)(reflect_rtype *, unsafe_Pointer, reflect_flag, internal_abi_ITab *, void *))*v13)(
                                          a1_4,
                                          v20,
                                          v18,
                                          t.tab,
                                          t.data);
  *(_QWORD *)&result.ptr = *(_QWORD *)&a2.ptr;
  return result;
}
