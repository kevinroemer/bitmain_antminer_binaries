// encoding/asn1.parseTagAndLength
retval_18ADA0 __gostk encoding_asn1_parseTagAndLength(_slice_uint8 bytes, int initOffset)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  uint8 *array; // r2
  uint8 v6; // r3
  int v7; // r5
  signed __int32 ret; // r3
  int offset; // r6
  signed __int32 v10; // r4
  bool v11; // r5
  void *data; // r7
  uint8 v13; // r8
  int v14; // r6
  int v15; // r8
  signed __int32 v16; // r9
  signed __int32 v17; // r1
  uint8 v18; // r12
  string bytesa; // [sp+4h] [bp-70h]
  string bytesb; // [sp+4h] [bp-70h]
  string bytesc; // [sp+4h] [bp-70h]
  string bytesd; // [sp+4h] [bp-70h]
  string bytese; // [sp+4h] [bp-70h]
  string bytesf; // [sp+4h] [bp-70h]
  string bytesg; // [sp+4h] [bp-70h]
  _DWORD *bytes_4; // [sp+8h] [bp-6Ch]
  retval_18A3A0 v27; // [sp+14h] [bp-60h]
  retval_18ADA0 result; // [sp+88h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = bytes.len;
  if ( bytes.len <= initOffset )
  {
    bytes_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    bytes_4[1] = 41;
    *bytes_4 = "asn1: internal error in parseTagAndLength";
    result.ret.class = 0;
    result.ret.tag = 0;
    result.ret.length = 0;
    result.ret.isCompound = 0;
    result.offset = initOffset;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = bytes_4;
    return result;
  }

  if ( bytes.len <= (unsigned int)initOffset )
  {
    runtime_panicIndex();
  }

  array = bytes.array;
  v6 = bytes.array[initOffset];
  LOBYTE(v10) = v6 >> 6;
  v7 = v6 & 0x20;
  ret = v6 & 0x1F;
  offset = initOffset + 1;
  v10 = (unsigned __int8)v10;
  v11 = v7 != 0;
  if ( ret == 31 )
  {
    v27 = encoding_asn1_parseBase128Int(bytes, offset);
    if ( v27.err.tab )
    {
      result.ret.class = (unsigned __int8)v10;
      result.ret.tag = v27.ret;
      result.ret.length = 0;
      result.ret.isCompound = v11;
      result.offset = v27.offset;
      result.err = v27.err;
      return result;
    }

    if ( v27.ret < 31 )
    {
      bytesc.str = (uint8 *)"non-minimal tag";
      bytesc.len = 15;
      result.ret.class = (unsigned __int8)v10;
      result.ret.tag = v27.ret;
      result.ret.length = 0;
      result.ret.isCompound = v11;
      result.offset = v27.offset;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(bytesc);
      return result;
    }

    v10 = (unsigned __int8)v10;
    offset = v27.offset;
    data = v27.err.data;
    array = bytes.array;
    ret = v27.ret;
    len = bytes.len;
  }
  else
  {
    data = nullptr;
  }

  if ( len <= offset )
  {
    bytesb.str = (uint8 *)"truncated tag or length";
    bytesb.len = 23;
    result.ret.class = (unsigned __int8)v10;
    result.ret.tag = ret;
    result.ret.length = 0;
    result.ret.isCompound = v11;
    result.offset = offset;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convTstring(bytesb);
    return result;
  }

  if ( len <= (unsigned int)offset )
  {
    runtime_panicIndex();
  }

  v13 = array[offset];
  v14 = offset + 1;
  if ( (v13 & 0x80) == 0 )
  {
    v17 = v13 & 0x7F;

LABEL_xB044:
    result.ret.class = v10;
    result.ret.tag = ret;
    result.ret.length = v17;
    result.ret.isCompound = v11;
    result.offset = v14;
    result.err.tab = nullptr;
    result.err.data = data;
    return result;
  }

  v15 = v13 & 0x7F;
  if ( !v15 )
  {
    bytesa.str = (uint8 *)"indefinite length found (not DER)";
    bytesa.len = 33;
    result.ret.class = (unsigned __int8)v10;
    result.ret.tag = ret;
    result.ret.length = 0;
    result.ret.isCompound = v11;
    result.offset = v14;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convTstring(bytesa);
    return result;
  }

  v16 = 0;
  while ( v15 > 0 )
  {
    if ( len <= v14 )
    {
      bytesf.str = (uint8 *)"truncated tag or length";
      bytesf.len = 23;
      result.ret.class = (unsigned __int8)v10;
      result.ret.tag = ret;
      result.ret.length = v16;
      result.ret.isCompound = v11;
      result.offset = v14;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(bytesf);
      return result;
    }

    if ( len <= (unsigned int)v14 )
    {
      runtime_panicIndex();
    }

    v18 = array[v14++];
    if ( v16 >= 8388608 )
    {
      bytese.str = (uint8 *)"length too large";
      bytese.len = 16;
      result.ret.class = (unsigned __int8)v10;
      result.ret.tag = ret;
      result.ret.length = v16;
      result.ret.isCompound = v11;
      result.offset = v14;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(bytese);
      return result;
    }

    v16 = v18 | (v16 << 8);
    if ( !v16 )
    {
      bytesd.str = (uint8 *)"superfluous leading zeros in length";
      bytesd.len = 35;
      result.ret.class = (unsigned __int8)v10;
      result.ret.tag = ret;
      result.ret.length = 0;
      result.ret.isCompound = v11;
      result.offset = v14;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(bytesd);
      return result;
    }

    --v15;
  }

  if ( v16 >= 128 )
  {
    v17 = v16;
    goto LABEL_xB044;
  }

  bytesg.str = (uint8 *)"non-minimal length";
  bytesg.len = 18;
  result.ret.class = (unsigned __int8)v10;
  result.ret.tag = ret;
  result.ret.length = v16;
  result.ret.isCompound = v11;
  result.offset = v14;
  result.err.tab = (internal_abi_ITab *)"`]-";
  result.err.data = runtime_convTstring(bytesg);
  return result;
}
