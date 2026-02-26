// reflect.Value.Addr
reflect_Value __gostk reflect_Value_Addr(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-Ch]
  reflect_Value result; // [sp+20h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x100) == 0 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectValueAd_0;
    runtime_gopanic(e);
  }

  result.typ_ = reflect__ptr_rtype_ptrTo((reflect_rtype *)v.typ_);
  result.ptr = v.ptr;
  result.flag = v.flag & 0x60 | 0x16;
  return result;
}
