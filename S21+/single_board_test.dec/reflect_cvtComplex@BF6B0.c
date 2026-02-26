// reflect.cvtComplex
reflect_Value __gostk reflect_cvtComplex(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  double v5; // d0
  double v6; // d1
  interface__0 f; // [sp+4h] [bp-2Ch]
  complex128 v8; // [sp+8h] [bp-28h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  if ( (v.flag & 0x1F) == 15 )
  {
    v5 = *(float *)v.ptr;
    v6 = *((float *)v.ptr + 1);
  }
  else
  {
    if ( (v.flag & 0x1F) != 16 )
    {
      f.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)f.data + 1) = 21;
      *(_DWORD *)f.data = "reflect.Value.Complex";
      *((_DWORD *)f.data + 2) = v.flag & 0x1F;
      f._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(f);
    }

    v5 = *(double *)v.ptr;
    v6 = *((double *)v.ptr + 1);
  }

  v8.real = v5;
  v8.imag = v6;
  return reflect_makeComplex(v4, v8, t);
}
