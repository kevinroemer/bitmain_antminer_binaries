// internal/stringslite.Index
int __gostk internal_stringslite_Index(string s, string substr)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r3
  unsigned __int32 v5; // r1
  uint8 *v6; // r5
  int v7; // r6
  int v8; // r7
  __int32 v9; // r8
  uint8 *v10; // r9
  unsigned int v11; // r0
  int j; // r2
  __int32 v13; // r5
  int v14; // r7
  uint8 *str; // r9
  unsigned int v16; // r0
  int v17; // r12
  unsigned __int32 v18; // r1
  interface__0 e; // [sp+4h] [bp-38h]
  interface__0 ea; // [sp+4h] [bp-38h]
  uint8 sep; // [sp+Ch] [bp-30h]
  internal_bytealg_IndexRabinKarp_go_shape_string_::_param1 sepa; // [sp+Ch] [bp-30h]
  int sep_4; // [sp+10h] [bp-2Ch]
  int v24; // [sp+18h] [bp-24h]
  uint8 c1; // [sp+1Dh] [bp-1Fh]
  uint8 c0; // [sp+1Fh] [bp-1Dh]
  unsigned int v27; // [sp+24h] [bp-18h]
  int v28; // [sp+28h] [bp-14h]
  int fails; // [sp+2Ch] [bp-10h]
  int v30; // [sp+30h] [bp-Ch]
  int i; // [sp+34h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = substr.len;
  if ( !substr.len )
  {
    return 0;
  }

  if ( substr.len == 1 )
  {
    sep = *substr.str;
    internal_bytealg_IndexByteString();
    return sep_4;
  }

  v5 = s.len;
  if ( s.len == substr.len )
  {
    runtime_memequal();
    if ( (_BYTE)sep_4 )
    {
      return 0;
    }
    else
    {
      return -1;
    }
  }

  if ( s.len < substr.len )
  {
    return -1;
  }

  if ( substr.len <= internal_bytealg_MaxLen )
  {
    v13 = s.len - substr.len + 1;
    v14 = substr.str[1];
    if ( v13 <= 0 )
    {
      return -1;
    }

    str = s.str;
    if ( *s.str == *substr.str )
    {
      v16 = 0;
    }
    else
    {
      if ( s.len < (unsigned int)v13 )
      {
        runtime_panicSliceAlen();
      }

      internal_bytealg_IndexByteString();
      if ( sep_4 < 0 )
      {
        return -1;
      }

      v5 = s.len;
      v14 = (unsigned __int8)v14;
      str = s.str;
      v16 = sep_4 + 1;
      len = substr.len;
    }

    if ( v5 <= v16 + 1 )
    {
      runtime_panicIndex();
    }

    if ( v14 == str[v16 + 1] )
    {
      if ( v5 < len + v16 )
      {
        runtime_panicSliceAlen();
      }

      if ( v16 > len + v16 )
      {
LABEL_x3C8:
        runtime_panicSliceB();
      }

      v28 = v16;
      runtime_memequal();
      if ( (_BYTE)sep_4 )
      {
        return v28;
      }
    }

    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &stru_375928.loc.len;
    runtime_gopanic(e);
    goto LABEL_x3C8;
  }

  v6 = substr.str;
  v7 = *substr.str;
  c0 = *substr.str;
  v8 = substr.str[1];
  c1 = substr.str[1];
  v9 = s.len - substr.len + 1;
  v10 = s.str;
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
      if ( v5 < v9 )
      {
        runtime_panicSliceAlen();
      }

      if ( v11 + 1 > v9 )
      {
        runtime_panicSliceB();
      }

      v27 = v11;
      internal_bytealg_IndexByteString();
      if ( sep_4 < 0 )
      {
        return -1;
      }

      v11 = sep_4 + v27 + 1;
      v5 = s.len;
      j = fails;
      len = substr.len;
      v6 = substr.str;
      v7 = c0;
      v8 = c1;
      v9 = s.len - substr.len + 1;
      v10 = s.str;
    }

    v17 = v11 + 1;
    if ( v5 <= v11 + 1 )
    {
      runtime_panicIndex();
    }

    i = v11;
    if ( v8 == v10[v17] )
    {
      if ( v5 < v11 + len )
      {
        runtime_panicSliceAlen();
      }

      if ( v11 > v11 + len )
      {
        runtime_panicSliceB();
      }

      v30 = v11 + 1;
      runtime_memequal();
      if ( (_BYTE)sep_4 )
      {
        return i;
      }

      v11 = i;
      v5 = s.len;
      j = fails;
      len = substr.len;
      v6 = substr.str;
      v7 = c0;
      v9 = s.len - substr.len + 1;
      v10 = s.str;
      v17 = v30;
    }

    if ( (v17 >> 4) + 4 <= j + 1 && v17 < v9 )
    {
      break;
    }

    v11 = v17;
    v8 = c1;
  }

  ea._type = (internal_abi_Type *)&internal_bytealg__dict_IndexRabinKarp_string_;
  v18 = v5 - v11;
  ea.data = &v10[v17 & ((int)(1 - v18) >> 31)];
  sepa.str = (uint8 *)(v18 - 1);
  sepa.len = (__int32)v6;
  internal_bytealg_IndexRabinKarp_go_shape_string_((internal_bytealg_IndexRabinKarp_go_shape_string_::_param1)ea, sepa);
  if ( v24 >= 0 )
  {
    return v24 + i + 1;
  }
  else
  {
    return -1;
  }
}
