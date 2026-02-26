// encoding/asn1.makeGeneralizedTime
retval_19057C __gostk encoding_asn1_makeGeneralizedTime(time_Time t)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 et; // [sp+4h] [bp-34h]
  time_Time v4; // [sp+10h] [bp-28h]
  retval_1908C8 val; // [sp+24h] [bp-14h]
  retval_19057C e; // [sp+50h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  LODWORD(v4.wall) = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 20);
  et.array = (uint8 *)v4.wall;
  *(_QWORD *)&et.len = 85899345920LL;
  ((void (*)(void))loc_8F0AC)();
  val = encoding_asn1_appendGeneralizedTime(et, v4);
  if ( val.err.tab )
  {
    e.e.tab = nullptr;
    e.e.data = nullptr;
    e.err = val.err;
  }
  else
  {
    e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
    e.e.data = runtime_convTslice(val.ret);
    e.err.tab = nullptr;
    e.err.data = nullptr;
  }

  return e;
}
