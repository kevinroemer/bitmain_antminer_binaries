// bytes.Count
int __gostk bytes_Count(_slice_uint8 s, _slice_uint8 sep)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  signed __int32 v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  int v8; // r4
  signed __int32 v9; // r5
  signed __int32 v10; // r0
  _slice_uint8 p; // [sp+4h] [bp-2Ch]
  uint8 sepa; // [sp+10h] [bp-20h]
  _slice_uint8 sepb; // [sp+10h] [bp-20h]
  int sep_4; // [sp+14h] [bp-1Ch]
  int v15; // [sp+1Ch] [bp-14h]
  unsigned __int32 s_len_0; // [sp+24h] [bp-Ch]
  signed __int32 s_cap_0; // [sp+28h] [bp-8h]
  uint8 *s_array_0; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = sep.len;
  if ( !sep.len )
  {
    return unicode_utf8_RuneCount(s) + 1;
  }

  if ( sep.len == 1 )
  {
    sepa = *sep.array;
    internal_bytealg_Count();
    return sep_4;
  }
  else
  {
    v5 = s.len;
    cap = s.cap;
    array = s.array;
    v8 = 0;
    while ( 1 )
    {
      s_array_0 = array;
      s_len_0 = v5;
      s_cap_0 = cap;
      p.array = array;
      *(_QWORD *)&p.len = __PAIR64__(cap, v5);
      sepb.array = sep.array;
      *(_QWORD *)&sepb.len = __PAIR64__(sep.cap, len);
      v15 = bytes_Index(p, sepb);
      if ( v15 == -1 )
      {
        break;
      }

      v10 = sep.len + v15;
      if ( s_len_0 < sep.len + v15 )
      {
        runtime_panicSliceB();
      }

      v9 = s_cap_0 - v10;
      ++v8;
      v5 = s_len_0 - v10;
      array = &s_array_0[v10 & ((v10 - s_cap_0) >> 31)];
      len = sep.len;
      cap = v9;
    }

    return v8;
  }
}
