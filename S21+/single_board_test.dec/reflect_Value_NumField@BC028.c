// reflect.Value.NumField
int __gostk reflect_Value_NumField(reflect_Value v)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  reflect_ValueError *p_reflect_ValueError; // r0
  string typ; // [sp+4h] [bp-18h]
  interface__0 typa; // [sp+4h] [bp-18h]
  uint8 *str; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x1F) != 25 )
  {
    typ = reflect_valueMethodName();
    str = typ.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = typ.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_xBC;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v.flag & 0x1F;
      typa._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      typa.data = p_reflect_ValueError;
      runtime_gopanic(typa);

LABEL_xBC:
      runtime_gcWriteBarrier1();
      *v1 = str;
    }
  }

  return v.typ_[1].Hash;
}
