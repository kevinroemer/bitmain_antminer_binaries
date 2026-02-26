// reflect.MakeSlice
reflect_Value __gostk reflect_MakeSlice(reflect_Type_0 typ, int len, int cap)
{
  _DWORD *v3; // r8
  int v4; // r10
  int Size_low; // r11
  void *v6; // r0
  internal_unsafeheader_Slice *v7; // r2
  int v8; // r11
  interface__0 typa; // [sp+4h] [bp-10h]
  interface__0 typb; // [sp+4h] [bp-10h]
  interface__0 typc; // [sp+4h] [bp-10h]
  interface__0 typd; // [sp+4h] [bp-10h]
  internal_abi_ITab *n; // [sp+8h] [bp-Ch]
  internal_abi_Type *iface; // [sp+Ch] [bp-8h]
  internal_unsafeheader_Slice *p_internal_unsafeheader_Slice; // [sp+10h] [bp-4h]
  reflect_Value result; // [sp+28h] [bp+14h]

  *(_DWORD *)(v4 + 8);
  if ( ((int (__gostk *)(void *))typ.tab[5].Type)(typ.data) != 23 )
  {
LABEL_xD7CC:
    typd._type = (internal_abi_Type *)&RTYPE_string;
    typd.data = &sReflectMakesli_3;
    runtime_gopanic(typd);
  }

  if ( len < 0 )
  {
LABEL_xD7B8:
    typc._type = (internal_abi_Type *)&RTYPE_string;
    typc.data = &sReflectMakesli_1;
    runtime_gopanic(typc);
    goto LABEL_xD7CC;
  }

  if ( cap < 0 )
  {
LABEL_xD7A4:
    typb._type = (internal_abi_Type *)&RTYPE_string;
    typb.data = &sReflectMakesli_2;
    runtime_gopanic(typb);
    goto LABEL_xD7B8;
  }

  if ( cap < len )
  {
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sReflectMakesli_0;
    runtime_gopanic(typa);
    goto LABEL_xD7A4;
  }

  p_internal_unsafeheader_Slice = (internal_unsafeheader_Slice *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_unsafeheader_Slice);
  n = (internal_abi_ITab *)((int (__gostk *)(void *))typ.tab[2].Fun[0])(typ.data);
  if ( n != &go_itab__ptr_reflect_rtype_comma_reflect_Type )
  {
    runtime_panicdottypeI(n, &RTYPE__ptr_reflect_rtype, (internal_abi_Type *)&RTYPE_reflect_Type);
  }

  Size_low = SLOBYTE(iface->Size_);
  v6 = reflect_unsafe_NewArray(iface, cap);
  v7 = p_internal_unsafeheader_Slice;
  p_internal_unsafeheader_Slice->Len = len;
  p_internal_unsafeheader_Slice->Cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v6;
    v3[1] = v7->Data;
  }

  v7->Data = v6;
  if ( typ.tab != &go_itab__ptr_reflect_rtype_comma_reflect_Type )
  {
    runtime_panicdottypeI(typ.tab, &RTYPE__ptr_reflect_rtype, (internal_abi_Type *)&RTYPE_reflect_Type);
  }

  v8 = *(char *)typ.data;
  result.typ_ = (_ptr_internal_abi_Type)typ.data;
  result.ptr = v7;
  result.flag = 151;
  return result;
}
