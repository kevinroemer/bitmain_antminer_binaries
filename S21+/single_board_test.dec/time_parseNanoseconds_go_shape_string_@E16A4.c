// time.parseNanoseconds[go.shape.string]
retval_E16A4 __gostk time_parseNanoseconds_go_shape_string_(
        time_parseNanoseconds_go_shape_string_::_param1 value,
        int nbytes)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r2
  int v5; // r4
  unsigned int ns; // r4
  uint8 *tab; // r1
  int i; // r3
  time_atoi_go_shape_string_::_param1 s; // [sp+4h] [bp-1Ch]
  retval_E16A4 nbytesa; // [sp+30h] [bp+10h]
  error_0 err; // 0:^10.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = nbytes;
  if ( !nbytes )
  {
    runtime_panicIndex();
  }

  v5 = *(unsigned __int8 *)value.len;
  if ( v5 == 46 || v5 == 44 )
  {
    ns = nbytesa.ns;
    if ( nbytesa.ns > 10 )
    {
      if ( (unsigned int)nbytes < 10 )
      {
        runtime_panicSliceAlen();
      }

      ns = 10;
      v4 = 10;
    }

    if ( v4 < ns )
    {
      runtime_panicSliceAlen();
    }

    if ( !ns )
    {
      runtime_panicSliceB();
    }

    s.str = *(uint8 **)value.str;
    s.len = value.len + (((int)(1 - ns) >> 31) & 1);
    err = time_atoi_go_shape_string_(s).err;
    tab = (uint8 *)err.tab;
    if ( err.data )
    {
      nbytesa.rangeErrString.str = (uint8 *)err.tab;
      nbytesa.rangeErrString.len = 0;
      nbytesa.err.tab = nullptr;
      nbytesa.err.data = err.data;
    }

    else if ( (int)err.tab < 0 )
    {
      nbytesa.rangeErrString.str = (uint8 *)err.tab;
      nbytesa.rangeErrString.len = (__int32)"fractional second";
      nbytesa.err.tab = (internal_abi_ITab *)17;
      nbytesa.err.data = nullptr;
    }
    else
    {
      for ( i = 10 - ns; i > 0; --i )
      {
        tab = (uint8 *)(10 * (_DWORD)tab);
      }

      nbytesa.rangeErrString.str = tab;
      nbytesa.rangeErrString.len = 0;
      nbytesa.err.tab = nullptr;
      nbytesa.err.data = nullptr;
    }
  }
  else
  {
    nbytesa.rangeErrString.str = nullptr;
    nbytesa.rangeErrString.len = 0;
    nbytesa.err.tab = nullptr;
    nbytesa.err.data = time_errBad.tab;
  }

  return nbytesa;
}
