// encoding/asn1.ObjectIdentifier.String
string __gostk encoding_asn1_ObjectIdentifier_String(encoding_asn1_ObjectIdentifier oi)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  signed __int32 len; // r0
  signed __int32 *array; // r1
  int v6; // r2
  int v7; // r3
  signed __int32 v8; // r5
  _BYTE *v9; // r6
  signed __int32 cap; // r0
  int v11; // r4
  uint8 *v12; // r5
  _slice_uint8 b; // [sp+4h] [bp-64h]
  interface__0 ba; // [sp+4h] [bp-64h]
  interface__0 bb; // [sp+4h] [bp-64h]
  runtime_slice base; // [sp+18h] [bp-50h]
  runtime_slice basea; // [sp+18h] [bp-50h]
  _slice_uint8 num; // [sp+1Ch] [bp-4Ch]
  _BYTE v19[18]; // [sp+29h] [bp-3Fh] BYREF
  char v20; // [sp+3Bh] [bp-2Dh] BYREF
  int v; // [sp+3Ch] [bp-2Ch]
  signed __int32 v22; // [sp+40h] [bp-28h]
  int i; // [sp+44h] [bp-24h]
  signed __int32 v24; // [sp+48h] [bp-20h]
  signed __int32 v25; // [sp+4Ch] [bp-1Ch]
  strings_Builder s; // [sp+50h] [bp-18h] BYREF
  uint8 *v27; // [sp+60h] [bp-8h]
  uint8 *v28; // [sp+64h] [bp-4h]
  string result; // [sp+78h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  memset(&s, 0, sizeof(s));
  strings__ptr_Builder_Grow(&s, 32);
  v3 = v19;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v20 );

  len = oi.len;
  array = oi.array;
  v6 = 0;
  while ( len > v6 )
  {
    i = v6;
    v7 = array[v6];
    if ( v6 > 0 )
    {
      if ( s.addr )
      {
        if ( s.addr != &s )
        {
          goto LABEL_xA0E8;
        }
      }
      else
      {
        s.addr = &s;
      }

      v8 = s.buf.len + 1;
      v9 = s.buf.array;
      if ( s.buf.cap < (unsigned int)(s.buf.len + 1) )
      {
        v = v7;
        base = runtime_growslice(s.buf.array, s.buf.len + 1, s.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v9 = base.array;
        v8 = base.len;
        s.buf.cap = base.cap;
        s.buf.array = (uint8 *)base.array;
        v7 = v;
      }

      s.buf.len = v8;
      v9[v8 - 1] = 46;
    }

    b.array = v19;
    *(_QWORD *)&b.len = 81604378624LL;
    num = strconv_AppendInt(b, v7, 10);
    if ( s.addr )
    {
      if ( s.addr != &s )
      {
        ba._type = (internal_abi_Type *)&RTYPE_string;
        ba.data = (void *)&stru_375928;
        runtime_gopanic(ba);

LABEL_xA0E8:
        bb._type = (internal_abi_Type *)&RTYPE_string;
        bb.data = (void *)&stru_375928;
        runtime_gopanic(bb);
      }
    }
    else
    {
      s.addr = &s;
    }

    cap = s.buf.cap;
    v11 = s.buf.len + num.len;
    v12 = s.buf.array;
    if ( s.buf.cap < (unsigned int)(s.buf.len + num.len) )
    {
      v27 = num.array;
      v22 = num.len;
      v25 = s.buf.len;
      basea = runtime_growslice(s.buf.array, s.buf.len + num.len, s.buf.cap, num.len, (internal_abi_Type *)&RTYPE_uint8);
      v12 = (uint8 *)basea.array;
      v11 = basea.len;
      cap = basea.cap;
    }

    v25 = cap;
    v24 = v11;
    v28 = v12;
    runtime_memmove();
    s.buf.len = v24;
    s.buf.cap = v25;
    s.buf.array = v28;
    v6 = i + 1;
    len = oi.len;
    array = oi.array;
  }

  if ( s.buf.len > (unsigned int)-(int)s.buf.array )
  {
    if ( s.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = s.buf.array;
  result.len = s.buf.len;
  return result;
}
