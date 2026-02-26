// reflect.Value.typeSlow
reflect_Type_0 __gostk reflect_Value_typeSlow(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  interface__0 rtype; // [sp+4h] [bp-14h]
  interface__0 rtypea; // [sp+4h] [bp-14h]
  interface__0 rtypeb; // [sp+4h] [bp-14h]
  _slice_internal_abi_Method off; // [sp+8h] [bp-10h]
  reflect_Type_0 result; // [sp+28h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !v.flag )
  {
LABEL_xE54:
    rtypeb.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)rtypeb.data + 1) = 18;
    *(_DWORD *)rtypeb.data = "reflect.Value.Type";
    *((_DWORD *)rtypeb.data + 2) = 0;
    rtypeb._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(rtypeb);
  }

  if ( (v.flag & 0x200) != 0 )
  {
    if ( (v.typ_->Kind_ & 0x1F) == 20 )
    {
      if ( v.typ_[1].Hash > (int)v.flag >> 10 )
      {
        result.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        result.data = reflect_resolveTypeOff(v.typ_, *(_DWORD *)(v.typ_[1].PtrBytes + 8 * ((int)v.flag >> 10) + 4));
        return result;
      }

      goto LABEL_xE40;
    }

    off = internal_abi__ptr_Type_ExportedMethods(v.typ_);
    if ( off.len <= (unsigned int)((int)v.flag >> 10) )
    {
      rtype._type = (internal_abi_Type *)&RTYPE_string;
      rtype.data = &sReflectInterna;
      runtime_gopanic(rtype);

LABEL_xE40:
      rtypea._type = (internal_abi_Type *)&RTYPE_string;
      rtypea.data = &sReflectInterna;
      runtime_gopanic(rtypea);
      goto LABEL_xE54;
    }

    result.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    result.data = reflect_resolveTypeOff(v.typ_, off.array[(int)v.flag >> 10].Mtyp);
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    result.data = v.typ_;
  }

  return result;
}
