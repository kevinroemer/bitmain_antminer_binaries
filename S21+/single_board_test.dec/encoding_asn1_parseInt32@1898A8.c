// encoding/asn1.parseInt32
retval_1898A8 __gostk encoding_asn1_parseInt32(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r0
  uint8 *array; // r1
  internal_abi_ITab *v5; // r2
  void *v6; // r3
  string val; // [sp+4h] [bp-34h]
  string vala; // [sp+4h] [bp-34h]
  _slice_uint8 valb; // [sp+4h] [bp-34h]
  string valc; // [sp+4h] [bp-34h]
  void *v11; // [sp+Ch] [bp-2Ch]
  void *v12; // [sp+Ch] [bp-2Ch]
  retval_189698 v13; // [sp+10h] [bp-28h]
  retval_1898A8 result; // [sp+48h] [bp+10h]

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
        v11 = runtime_convTstring(val);
        array = bytes.array;
        v5 = (internal_abi_ITab *)"`]-";
        v6 = v11;
        len = bytes.len;
      }
    }
  }
  else
  {
    vala.str = (uint8 *)"empty integer";
    vala.len = 13;
    v12 = runtime_convTstring(vala);
    array = bytes.array;
    v5 = (internal_abi_ITab *)"`]-";
    v6 = v12;
    len = 0;
  }

  if ( v5 )
  {
    result._r0 = 0;
    result._r1.tab = v5;
    result._r1.data = v6;
  }
  else
  {
    valb.array = array;
    *(_QWORD *)&valb.len = __PAIR64__(bytes.cap, len);
    v13 = encoding_asn1_parseInt64(valb);
    if ( v13.err.tab )
    {
      result._r0 = 0;
      result._r1 = v13.err;
    }

    else if ( HIDWORD(v13.ret) == SLODWORD(v13.ret) >> 31 )
    {
      result._r0 = v13.ret;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      valc.str = (uint8 *)"integer too large";
      valc.len = 17;
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = runtime_convTstring(valc);
    }
  }

  return result;
}
