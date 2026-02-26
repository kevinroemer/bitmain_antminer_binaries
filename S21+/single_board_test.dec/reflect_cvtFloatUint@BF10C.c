// reflect.cvtFloatUint
reflect_Value __gostk reflect_cvtFloatUint(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  double v5; // d0
  interface__0 d; // [sp+4h] [bp-28h]
  uint64 bits; // [sp+Ch] [bp-20h]
  unsigned int f; // [sp+24h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  f = v4;
  if ( (v.flag & 0x1F) == 13 )
  {
    v5 = *(float *)v.ptr;
  }
  else
  {
    if ( (v.flag & 0x1F) != 14 )
    {
      d.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)d.data + 1) = 19;
      *(_DWORD *)d.data = "reflect.Value.Float";
      *((_DWORD *)d.data + 2) = v.flag & 0x1F;
      d._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(d);
    }

    v5 = *(double *)v.ptr;
  }

  bits = runtime_float64touint64(v5);
  return reflect_makeInt(f, bits, t);
}
