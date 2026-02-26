// encoding/asn1.parseBase128Int
retval_18A3A0 __gostk encoding_asn1_parseBase128Int(_slice_uint8 bytes, int initOffset)
{
  int v2; // r10
  int v3; // r1
  int v5; // r0
  unsigned int v6; // r1
  int v7; // r5
  uint8 v8; // r6
  unsigned int v9; // r7
  internal_abi_ITab *v10; // r0
  void *v11; // r1
  string val; // [sp+4h] [bp-38h]
  string vala; // [sp+4h] [bp-38h]
  string valb; // [sp+4h] [bp-38h]
  string valc; // [sp+4h] [bp-38h]
  retval_18A3A0 result; // [sp+50h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    if ( bytes.len <= initOffset )
    {
      valc.str = (uint8 *)"truncated base 128 integer";
      valc.len = 26;
      result.ret = 0;
      result.offset = initOffset;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(valc);
      return result;
    }

    if ( v5 == 5 )
    {
      valb.str = (uint8 *)"base 128 integer too large";
      valb.len = 26;
      result.ret = 0;
      result.offset = initOffset;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(valb);
      return result;
    }

    v7 = (v6 >> 25) | (v7 << 7);
    if ( bytes.len <= (unsigned int)initOffset )
    {
      runtime_panicIndex();
    }

    v8 = bytes.array[initOffset];
    if ( !v5 && v8 == 128 )
    {
      val.str = (uint8 *)"integer is not minimally encoded";
      val.len = 32;
      result.ret = 0;
      result.offset = initOffset;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(val);
      return result;
    }

    v9 = v8 & 0x7F | (v6 << 7);
    ++initOffset;
    if ( (v8 & 0x80) == 0 )
    {
      break;
    }

    ++v5;
    v6 = v8 & 0x7F | (v6 << 7);
  }

  if ( v7 > 0 || v7 == 0 && v9 > 2147483647 )
  {
    vala.str = (uint8 *)"base 128 integer too large";
    vala.len = 26;
    v11 = runtime_convTstring(vala);
    v10 = (internal_abi_ITab *)"`]-";
  }
  else
  {
    v10 = nullptr;
    v11 = nullptr;
  }

  result.ret = v9;
  result.offset = initOffset;
  result.err.tab = v10;
  result.err.data = v11;
  return result;
}
