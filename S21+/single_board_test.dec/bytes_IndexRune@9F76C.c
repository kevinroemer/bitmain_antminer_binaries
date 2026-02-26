// bytes.IndexRune
int __gostk bytes_IndexRune(_slice_uint8 s, int32 r)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  uint8 *array; // r2
  signed __int32 cap; // r3
  int v7; // r0
  _slice_uint8 p; // [sp+4h] [bp-24h]
  _slice_uint8 pa; // [sp+4h] [bp-24h]
  _slice_uint8 v10; // [sp+10h] [bp-18h]
  retval_9CB88 v11; // [sp+10h] [bp-18h]
  int v12; // [sp+14h] [bp-14h]
  _BYTE v13[4]; // [sp+20h] [bp-8h] BYREF
  int i; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)r < 128 )
  {
    internal_bytealg_IndexByte();
    return v12;
  }

  else if ( r == 65533 )
  {
    len = s.len;
    array = s.array;
    cap = s.cap;
    v7 = 0;
    while ( len > v7 )
    {
      if ( len < (unsigned int)v7 )
      {
        runtime_panicSliceB();
      }

      i = v7;
      pa.array = &array[v7 & ((v7 - cap) >> 31)];
      pa.len = len - v7;
      pa.cap = cap - v7;
      v11 = unicode_utf8_DecodeRune(pa);
      if ( v11.r == 65533 )
      {
        return i;
      }

      v7 = i + v11.size;
      len = s.len;
      array = s.array;
      cap = s.cap;
    }

    return -1;
  }

  else if ( (unsigned int)r >= 55296 && (unsigned int)(r - 57344) > 1056767 )
  {
    return -1;
  }
  else
  {
    v13[0] = 0;
    v13[1] = 0;
    v13[2] = 0;
    v13[3] = 0;
    p.array = v13;
    *(_QWORD *)&p.len = 17179869188LL;
    v10.len = unicode_utf8_EncodeRune(p, r);
    if ( v10.len > 4u )
    {
      runtime_panicSliceAlen();
    }

    v10.array = v13;
    v10.cap = 4;
    return bytes_Index(s, v10);
  }
}
