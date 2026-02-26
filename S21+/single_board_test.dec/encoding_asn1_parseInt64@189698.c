// encoding/asn1.parseInt64
retval_189698 __gostk encoding_asn1_parseInt64(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r0
  uint8 *array; // r1
  internal_abi_ITab *v5; // r2
  void *v6; // r3
  signed __int32 v7; // r4
  unsigned int v8; // r5
  int v9; // r6
  int v10; // r8
  unsigned __int8 v11; // r0
  char v12; // r1
  char v13; // r4
  unsigned int v14; // r8
  int v15; // r5
  string val; // [sp+4h] [bp-24h]
  string vala; // [sp+4h] [bp-24h]
  string valb; // [sp+4h] [bp-24h]
  void *v19; // [sp+Ch] [bp-1Ch]
  void *v20; // [sp+Ch] [bp-1Ch]
  retval_189698 result; // [sp+38h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = bytes.len;
  if ( bytes.len )
  {
    if ( bytes.len == 1 )
    {
      array = bytes.array;
      v5 = nullptr;
      v6 = nullptr;
    }
    else
    {
      array = bytes.array;
      if ( (*bytes.array || (bytes.array[1] & 0x80) != 0) && (*bytes.array != 255 || (bytes.array[1] & 0x80) == 0) )
      {
        v5 = nullptr;
        v6 = nullptr;
      }
      else
      {
        val.str = (uint8 *)"integer not minimally-encoded";
        val.len = 29;
        v19 = runtime_convTstring(val);
        array = bytes.array;
        v5 = (internal_abi_ITab *)"`]-";
        v6 = v19;
        len = bytes.len;
      }
    }
  }
  else
  {
    vala.str = (uint8 *)"empty integer";
    vala.len = 13;
    v20 = runtime_convTstring(vala);
    array = bytes.array;
    v5 = (internal_abi_ITab *)"`]-";
    v6 = v20;
    len = 0;
  }

  if ( v5 )
  {
    result.ret = 0;
    result.err.tab = v5;
    result.err.data = v6;
  }

  else if ( len > 8 )
  {
    valb.str = (uint8 *)"integer too large";
    valb.len = 17;
    result.ret = 0;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convTstring(valb);
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    while ( len > v7 )
    {
      v10 = array[v7++];
      v9 = HIBYTE(v8) | (v9 << 8);
      v8 = v10 | (v8 << 8);
    }

    v11 = 8 * len;
    v12 = 32 - v11;
    v13 = v11 - 32;
    v11 = 64 - v11;
    v14 = v8 << v11 >> v11;
    v15 = (v8 >> v13) | (v9 << v11) | (v8 << v12);
    LODWORD(result.ret) = v14 | (v15 << v13) | (v15 >> v12) & ((((unsigned __int8)(v11 >> 5) >> 1) - (v11 >> 5)) >> 31);
    HIDWORD(result.ret) = v15 >> v11;
    result.err.tab = nullptr;
    result.err.data = v6;
  }

  return result;
}
