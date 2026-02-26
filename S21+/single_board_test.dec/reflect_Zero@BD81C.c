// reflect.Zero
reflect_Value __gostk reflect_Zero(reflect_Type_0 typ)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *data; // r0
  char v4; // r1
  int v5; // r2
  uint8 *v6; // r1
  interface__0 typa; // [sp+4h] [bp-10h]
  internal_abi_Type *want; // [sp+8h] [bp-Ch]
  unsigned int fl; // [sp+10h] [bp-4h]
  reflect_Value result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !typ.tab )
  {
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sReflectZeroNil;
    runtime_gopanic(typa);
  }

  if ( typ.tab != &go_itab__ptr_reflect_rtype_comma_reflect_Type )
  {
    runtime_panicdottypeI(typ.tab, &RTYPE__ptr_reflect_rtype, (internal_abi_Type *)&RTYPE_reflect_Type);
  }

  data = (internal_abi_Type *)typ.data;
  v4 = *((_BYTE *)typ.data + 15);
  v5 = v4 & 0x1F;
  if ( (v4 & 0x20) != 0 )
  {
    result.typ_ = (_ptr_internal_abi_Type)typ.data;
    result.ptr = nullptr;
    result.flag = v4 & 0x1F;
  }
  else
  {
    if ( *(_DWORD *)typ.data > 1024u )
    {
      fl = v4 & 0x1F;
      want = (internal_abi_Type *)reflect_unsafe_New((internal_abi_Type *)typ.data);
      v5 = fl;
      v6 = (uint8 *)want;
      data = (internal_abi_Type *)typ.data;
    }
    else
    {
      v6 = runtime_zeroVal;
    }

    result.typ_ = data;
    result.ptr = v6;
    result.flag = v5 | 0x80;
  }

  return result;
}
