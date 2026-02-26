// bytes.Index
int __gostk bytes_Index(_slice_uint8 s, _slice_uint8 sep)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r3
  unsigned __int32 v5; // r1
  uint8 *v6; // r5
  int v7; // r6
  int v8; // r7
  signed __int32 v9; // r8
  uint8 *v10; // r9
  unsigned int v11; // r0
  int j; // r2
  signed __int32 v13; // r5
  int v14; // r7
  uint8 *array; // r9
  unsigned int v16; // r0
  int v17; // r12
  interface__0 e; // [sp+4h] [bp-40h]
  internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_::_param1 ea; // [sp+4h] [bp-40h]
  uint8 sepa; // [sp+10h] [bp-34h]
  uint8 sepb; // [sp+10h] [bp-34h]
  internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_::_param1 sepc; // [sp+10h] [bp-34h]
  int sep_4; // [sp+14h] [bp-30h]
  int v24; // [sp+20h] [bp-24h]
  uint8 c1; // [sp+25h] [bp-1Fh]
  uint8 c0; // [sp+27h] [bp-1Dh]
  unsigned int v27; // [sp+2Ch] [bp-18h]
  int v28; // [sp+30h] [bp-14h]
  int fails; // [sp+34h] [bp-10h]
  int v30; // [sp+38h] [bp-Ch]
  int i; // [sp+3Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = sep.len;
  if ( !sep.len )
  {
    return 0;
  }

  if ( sep.len == 1 )
  {
    sepb = *sep.array;
    internal_bytealg_IndexByte();
    return sep_4;
  }

  v5 = s.len;
  if ( s.len == sep.len )
  {
    runtime_memequal();
    if ( sepa )
    {
      return 0;
    }
    else
    {
      return -1;
    }
  }

  if ( s.len < sep.len )
  {
    return -1;
  }

  if ( sep.len <= internal_bytealg_MaxLen )
  {
    v13 = s.len - sep.len + 1;
    v14 = sep.array[1];
    if ( v13 <= 0 )
    {
      return -1;
    }

    array = s.array;
    if ( *s.array == *sep.array )
    {
      v16 = 0;
    }
    else
    {
      if ( s.cap < (unsigned int)v13 )
      {
        runtime_panicSliceAcap();
      }

      sepa = *sep.array;
      internal_bytealg_IndexByte();
      if ( sep_4 < 0 )
      {
        return -1;
      }

      v5 = s.len;
      v14 = (unsigned __int8)v14;
      array = s.array;
      v16 = sep_4 + 1;
      len = sep.len;
    }

    if ( v5 <= v16 + 1 )
    {
      runtime_panicIndex();
    }

    if ( v14 == array[v16 + 1] )
    {
      if ( s.cap < len + v16 )
      {
        runtime_panicSliceAcap();
      }

      if ( v16 > len + v16 )
      {
LABEL_xFAC:
        runtime_panicSliceB();
      }

      v28 = v16;
      runtime_memequal();
      if ( sepa )
      {
        return v28;
      }
    }

    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &stru_375928.loc.len;
    runtime_gopanic(e);
    goto LABEL_xFAC;
  }

  v6 = sep.array;
  v7 = *sep.array;
  c0 = *sep.array;
  v8 = sep.array[1];
  c1 = sep.array[1];
  v9 = s.len - sep.len + 1;
  v10 = s.array;
  v11 = 0;
  for ( j = 0; ; ++j )
  {
    if ( (int)v11 >= v9 )
    {
      return -1;
    }

    if ( v5 <= v11 )
    {
      runtime_panicIndex();
    }

    fails = j;
    if ( v7 != v10[v11] )
    {
      if ( s.cap < (unsigned int)v9 )
      {
        runtime_panicSliceAcap();
      }

      if ( v11 + 1 > v9 )
      {
        runtime_panicSliceB();
      }

      v27 = v11;
      sepa = v7;
      internal_bytealg_IndexByte();
      if ( sep_4 < 0 )
      {
        return -1;
      }

      v11 = sep_4 + v27 + 1;
      v5 = s.len;
      j = fails;
      len = sep.len;
      v6 = sep.array;
      v7 = c0;
      v8 = c1;
      v9 = s.len - sep.len + 1;
      v10 = s.array;
    }

    v17 = v11 + 1;
    if ( v5 <= v11 + 1 )
    {
      runtime_panicIndex();
    }

    i = v11;
    if ( v8 == v10[v17] )
    {
      if ( s.cap < v11 + len )
      {
        runtime_panicSliceAcap();
      }

      if ( v11 > v11 + len )
      {
        runtime_panicSliceB();
      }

      v30 = v11 + 1;
      runtime_memequal();
      if ( sepa )
      {
        return i;
      }

      v11 = i;
      v5 = s.len;
      j = fails;
      len = sep.len;
      v6 = sep.array;
      v7 = c0;
      v9 = s.len - sep.len + 1;
      v10 = s.array;
      v17 = v30;
    }

    if ( (v17 >> 4) + 4 <= j + 1 && v17 < v9 )
    {
      break;
    }

    v11 = v17;
    v8 = c1;
  }

  ea.array = (uint8 *)"TX7";
  ea.len = (int)&v10[v17 & ((int)(1 - (s.cap - v11)) >> 31)];
  ea.cap = v5 - v11 - 1;
  sepc.array = (uint8 *)(s.cap - v11 - 1);
  *(_QWORD *)&sepc.len = __PAIR64__(len, (unsigned int)v6);
  internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_(ea, sepc);
  if ( v24 >= 0 )
  {
    return v24 + i + 1;
  }
  else
  {
    return -1;
  }
}
