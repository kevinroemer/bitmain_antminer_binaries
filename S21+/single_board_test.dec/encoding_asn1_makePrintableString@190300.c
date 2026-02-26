// encoding/asn1.makePrintableString
retval_190300 __gostk encoding_asn1_makePrintableString(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r2
  uint8 v4; // r3
  string val; // [sp+4h] [bp-14h]
  retval_190300 e; // [sp+24h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; s.len > i; ++i )
  {
    v4 = s.str[i];
    if ( (unsigned __int8)(v4 - 97) > 25u
      && (unsigned __int8)(v4 - 65) > 25u
      && (unsigned __int8)(v4 - 48) > 9u
      && (unsigned __int8)(v4 - 39) > 2u
      && (unsigned __int8)(v4 - 43) > 4u
      && v4 != 32
      && v4 != 58
      && v4 != 61
      && v4 != 63
      && v4 != 42 )
    {
      val.str = (uint8 *)"PrintableString contains invalid character";
      val.len = 42;
      e.e.tab = nullptr;
      e.e.data = nullptr;
      e.err.tab = (internal_abi_ITab *)"`]-";
      e.err.data = runtime_convTstring(val);
      return e;
    }
  }

  e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_stringEncoder_comma_encoding_asn1_encoder;
  e.e.data = runtime_convTstring(s);
  e.err.tab = nullptr;
  e.err.data = nullptr;
  return e;
}
