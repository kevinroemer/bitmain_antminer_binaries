// reflect.New
reflect_Value __gostk reflect_New(reflect_Type_0 typ)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  int v4; // r11
  internal_abi_Type *v5; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  interface__0 ea; // [sp+4h] [bp-10h]
  reflect_Value result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  tab = typ.tab;
  if ( !typ.tab )
  {
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sReflectNewNil;
    runtime_gopanic(ea);
  }

  if ( typ.tab != &go_itab__ptr_reflect_rtype_comma_reflect_Type )
  {
LABEL_x998:
    runtime_panicdottypeI(tab, &RTYPE__ptr_reflect_rtype, (internal_abi_Type *)&RTYPE_reflect_Type);
  }

  v4 = *(char *)typ.data;
  v5 = reflect__ptr_rtype_ptrTo((reflect_rtype *)typ.data);
  if ( (v5->Kind_ & 0x20) == 0 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectNewOfTy;
    runtime_gopanic(e);
    goto LABEL_x998;
  }

  result.typ_ = v5;
  result.ptr = reflect_unsafe_New((internal_abi_Type *)typ.data);
  result.flag = 22;
  return result;
}
