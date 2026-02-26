// encoding/asn1.parsePrintableString
retval_18AA28 __gostk encoding_asn1_parsePrintableString(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  signed __int32 i; // r2
  uint8 v4; // r3
  string val; // [sp+4h] [bp-1Ch]
  retval_18AA28 ret; // [sp+30h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; bytes.len > i; ++i )
  {
    v4 = bytes.array[i];
    if ( (unsigned __int8)(v4 - 97) > 25u
      && (unsigned __int8)(v4 - 65) > 25u
      && (unsigned __int8)(v4 - 48) > 9u
      && (unsigned __int8)(v4 - 39) > 2u
      && (unsigned __int8)(v4 - 43) > 4u
      && v4 != 32
      && v4 != 58
      && v4 != 61
      && v4 != 63
      && v4 != 42
      && v4 != 38 )
    {
      val.str = (uint8 *)"PrintableString contains invalid character";
      val.len = 42;
      ret.ret.str = nullptr;
      ret.ret.len = 0;
      ret.err.tab = (internal_abi_ITab *)"`]-";
      ret.err.data = runtime_convTstring(val);
      return ret;
    }
  }

  ret.ret = runtime_slicebytetostring(nullptr, bytes.array, bytes.len);
  ret.err.tab = nullptr;
  ret.err.data = nullptr;
  return ret;
}
