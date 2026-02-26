// net/http.hasToken
bool __gostk net_http_hasToken(string v, string token)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  __int32 v5; // r3
  int i; // r0
  uint8 v7; // r6
  int v8; // r8
  int v9; // r6
  unsigned __int32 v10; // r6
  int v11; // r7
  bool v12; // cf
  int j; // r2
  uint8 v14; // r7
  uint8 v15; // r8
  char v16; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = v.len;
  v5 = token.len;
  if ( v.len < token.len || !token.len )
  {
    return 0;
  }

  if ( v.len == token.len )
  {
    runtime_memequal();
    if ( v16 )
    {
      return 1;
    }

    len = v.len;
    v5 = token.len;
  }

  for ( i = 0; ; ++i )
  {
    if ( i > (int)(len - v5) )
    {
      return 0;
    }

    if ( len <= i )
    {
      runtime_panicIndex();
    }

    v7 = v.str[i];
    v8 = *token.str;
    if ( v8 == v7 || v8 == (v7 | 0x20) )
    {
      if ( i <= 0 || (v9 = v.str[i - 1], v9 == 32) || v9 == 44 || v9 == 9 )
      {
        v10 = i + v5;
        if ( len == i + v5 )
        {
          goto LABEL_xDA8;
        }

        if ( len <= i + v5 )
        {
          runtime_panicIndex();
        }

        v11 = v.str[v10];
        if ( v11 == 32 )
        {
          v12 = len >= v10;
          goto LABEL_xDA4;
        }

        if ( v11 == 44 )
        {
          v12 = len >= v10;
          goto LABEL_xDA4;
        }

        if ( v11 == 9 )
        {
          break;
        }
      }
    }

LABEL_xCF8:
    ;
  }

  v12 = len >= v10;

LABEL_xDA4:
  if ( !v12 )
  {
    runtime_panicSliceAlen();
  }

LABEL_xDA8:
  if ( i > v10 )
  {
    runtime_panicSliceB();
  }

  for ( j = 0; v5 > j; ++j )
  {
    v14 = v.str[(i & (-v5 >> 31)) + j];
    if ( (unsigned __int8)(v14 - 65) <= 25u )
    {
      v14 += 32;
    }

    v15 = token.str[j];
    if ( (unsigned __int8)(v15 - 65) <= 25u )
    {
      v15 += 32;
    }

    if ( v14 != v15 )
    {
      goto LABEL_xCF8;
    }
  }

  return 1;
}
