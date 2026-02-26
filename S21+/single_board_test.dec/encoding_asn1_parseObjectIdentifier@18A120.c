// encoding/asn1.parseObjectIdentifier
retval_18A120 __gostk encoding_asn1_parseObjectIdentifier(_slice_uint8 bytes)
{
  int v1; // r10
  int v2; // r1
  signed __int32 initOffset; // r1
  void *data; // r2
  int v5; // r4
  unsigned __int32 v6; // r5
  signed __int32 *v7; // r6
  unsigned __int32 v8; // r3
  string et; // [sp+4h] [bp-34h]
  retval_18A3A0 v10; // [sp+14h] [bp-24h]
  retval_18A3A0 v11; // [sp+14h] [bp-24h]
  unsigned int i; // [sp+24h] [bp-14h]
  unsigned __int32 v13; // [sp+28h] [bp-10h]
  signed __int32 *v14; // [sp+2Ch] [bp-Ch]
  retval_18A120 s; // [sp+48h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( bytes.len )
  {
    v13 = bytes.len + 1;
    v14 = (signed __int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int, bytes.len + 1, bytes.len + 1);
    v10 = encoding_asn1_parseBase128Int(bytes, 0);
    initOffset = v10.offset;
    data = v10.err.data;
    if ( v10.err.tab )
    {
      s.s.array = v14;
      s.s.len = bytes.len + 1;
      s.s.cap = bytes.len + 1;
      s.err = v10.err;
    }
    else
    {
      if ( v10.ret >= 80 )
      {
        if ( bytes.len == -1 )
        {
          runtime_panicIndex();
        }

        v7 = v14;
        *v14 = 2;
        if ( v13 <= 1 )
        {
          runtime_panicIndex();
        }

        v14[1] = v10.ret - 80;
        v6 = bytes.len + 1;
      }
      else
      {
        v5 = ((int)((unsigned __int64)(3435973837LL * v10.ret) >> 32) >> 5) - (v10.ret >> 31);
        v6 = bytes.len + 1;
        if ( bytes.len == -1 )
        {
          runtime_panicIndex();
        }

        v7 = v14;
        *v14 = v5;
        if ( v13 <= 1 )
        {
          runtime_panicIndex();
        }

        v14[1] = v10.ret - 40 * v5;
      }

      v8 = 2;
      while ( bytes.len > initOffset )
      {
        i = v8;
        v11 = encoding_asn1_parseBase128Int(bytes, initOffset);
        if ( v11.err.tab )
        {
          s.s.array = v14;
          s.s.len = bytes.len + 1;
          s.s.cap = bytes.len + 1;
          s.err = v11.err;
          return s;
        }

        if ( i >= v13 )
        {
          runtime_panicIndex();
        }

        v7 = v14;
        v14[i] = v11.ret;
        v6 = bytes.len + 1;
        v8 = i + 1;
        data = v11.err.data;
        initOffset = v11.offset;
      }

      if ( v8 > v6 )
      {
        runtime_panicSliceAcap();
      }

      s.s.array = v7;
      s.s.len = v8;
      s.s.cap = v6;
      s.err.tab = nullptr;
      s.err.data = data;
    }
  }
  else
  {
    et.str = (uint8 *)"zero length OBJECT IDENTIFIER";
    et.len = 29;
    s.s.array = nullptr;
    s.s.len = 0;
    s.s.cap = 0;
    s.err.tab = (internal_abi_ITab *)"`]-";
    s.err.data = runtime_convTstring(et);
  }

  return s;
}
