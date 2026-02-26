// vendor/golang.org/x/net/http/httpguts.headerValueContainsToken
bool __gostk vendor_golang_org_x_net_http_httpguts_headerValueContainsToken(string v, string token)
{
  int v2; // r10
  int v3; // r1
  int32 r; // r0
  uint8 *str; // r1
  unsigned __int32 len; // r2
  int32 v7; // r3
  uint8 *v8; // r4
  unsigned __int32 v9; // r5
  uint8 *v10; // r6
  int i; // r7
  int v12; // r0
  int v13; // r3
  int v14; // r4
  unsigned __int32 v15; // r3
  uint8 *v16; // r4
  int k; // r0
  int v19; // r5
  int pos; // r6
  retval_7D5F8 v21; // kr00_8
  uint8 v22; // r7
  int v23; // r5
  int v24; // r6
  retval_7D5F8 v25; // r8
  uint8 v26; // r7
  uint8 *s; // [sp+4h] [bp-3Ch]
  int s_4; // [sp+8h] [bp-38h]
  retval_7D5F8 v29; // [sp+10h] [bp-30h]
  __int32 v_len_1; // [sp+18h] [bp-28h]
  __int32 v_len_1a; // [sp+18h] [bp-28h]
  int32 v32; // [sp+1Ch] [bp-24h]
  int v33; // [sp+24h] [bp-1Ch]
  int32 v34; // [sp+2Ch] [bp-14h]
  uint8 *v35; // [sp+30h] [bp-10h]
  uint8 *v36; // [sp+34h] [bp-Ch]
  uint8 *v37; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  internal_bytealg_IndexByteString();
  r = v29.r;
  str = v.str;
  len = v.len;
  while ( r != -1 )
  {
    if ( len < r )
    {
      runtime_panicSliceAlen();
    }

    v7 = r;
    v8 = str;
    while ( r )
    {
      v23 = *str;
      if ( v23 != 32 && v23 != 9 )
      {
        break;
      }

      str += ((1 - r--) >> 31) & 1;
    }

    while ( r )
    {
      v24 = str[r - 1];
      if ( v24 != 32 && v24 != 9 )
      {
        break;
      }

      --r;
    }

    v9 = token.len;
    if ( token.len == r )
    {
      v34 = v7;
      v_len_1 = len;
      v37 = v8;
      v36 = str;
      v32 = r;
      v10 = token.str;
      for ( i = 0; i < r; i = v25.pos )
      {
        v25.r = str[i];
        if ( v25.r >= 128u )
        {
          v29 = runtime_decoderune((string)__PAIR64__(r, (unsigned int)str), i);
          v25 = v29;
          r = v32;
          str = v36;
          len = v_len_1;
          v7 = v34;
          v8 = v37;
          v9 = token.len;
          v10 = token.str;
        }
        else
        {
          v25.pos = i + 1;
        }

        if ( v25.r >= 128 )
        {
          v12 = 0;
          goto LABEL_x3B0;
        }

        if ( (unsigned __int8)(LOBYTE(v25.r) - 65) <= 25u )
        {
          LOBYTE(v25.r) += 32;
        }

        if ( v9 <= i )
        {
          runtime_panicIndex();
        }

        v26 = v10[i];
        if ( (unsigned __int8)(v26 - 65) <= 25u )
        {
          v26 += 32;
        }

        if ( LOBYTE(v25.r) != v26 )
        {
          v12 = 0;
          goto LABEL_x3B0;
        }
      }

      v12 = 1;
    }
    else
    {
      v12 = 0;
    }

LABEL_x3B0:
    if ( v12 )
    {
      return 1;
    }

    if ( len < v7 + 1 )
    {
      runtime_panicSliceB();
    }

    s = &v8[(v7 + 1) & ((int)(1 - (len - v7)) >> 31)];
    s_4 = len - v7 - 1;
    internal_bytealg_IndexByteString();
    r = v29.r;
    str = s;
    len = s_4;
  }

  while ( len )
  {
    v13 = *str;
    if ( v13 != 32 && v13 != 9 )
    {
      break;
    }

    str += ((int)(1 - len--) >> 31) & 1;
  }

  while ( len )
  {
    v14 = str[len - 1];
    if ( v14 != 32 && v14 != 9 )
    {
      break;
    }

    --len;
  }

  v15 = token.len;
  if ( token.len != len )
  {
    return 0;
  }

  v35 = str;
  v_len_1a = len;
  v16 = token.str;
  for ( k = 0; k < (int)len; k = pos )
  {
    v19 = str[k];
    if ( (unsigned int)v19 >= 128 )
    {
      v33 = k;
      v21 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
      pos = v21.pos;
      v19 = v21.r;
      k = v33;
      str = v35;
      len = v_len_1a;
      v15 = token.len;
      v16 = token.str;
    }
    else
    {
      pos = k + 1;
    }

    if ( v19 >= 128 )
    {
      return 0;
    }

    if ( (unsigned __int8)(v19 - 65) <= 25u )
    {
      LOBYTE(v19) = v19 + 32;
    }

    if ( v15 <= k )
    {
      runtime_panicIndex();
    }

    v22 = v16[k];
    if ( (unsigned __int8)(v22 - 65) <= 25u )
    {
      v22 += 32;
    }

    if ( (unsigned __int8)v19 != v22 )
    {
      return 0;
    }
  }

  return 1;
}
