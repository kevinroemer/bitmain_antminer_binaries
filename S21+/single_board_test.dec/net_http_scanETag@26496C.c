// net/http.scanETag
retval_26496C __gostk net_http_scanETag(string s)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r2
  __int32 i; // r3
  int v5; // r4
  int v6; // r5
  unsigned int v7; // r0
  __int32 j; // r0
  uint8 v9; // r1
  __int32 v10; // r0
  char v11; // [sp+10h] [bp-Ch]
  __int32 s_len_0; // [sp+14h] [bp-8h]
  uint8 *v13; // [sp+18h] [bp-4h]
  retval_26496C etag; // [sp+28h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  str = s.str;
  for ( i = s.len; i; --i )
  {
    v5 = *str;
    if ( v5 != 32 && v5 != 9 && v5 != 10 && v5 != 13 )
    {
      break;
    }

    str += ((1 - i) >> 31) & 1;
  }

  while ( i )
  {
    v6 = str[i - 1];
    if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 )
    {
      break;
    }

    --i;
  }

  if ( i >= 2 )
  {
    s_len_0 = i;
    v13 = str;
    runtime_memequal();
    str = v13;
    i = s_len_0;
    if ( v11 )
    {
      v7 = 2;
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = 0;
  }

  if ( i < v7 )
  {
    runtime_panicSliceB();
  }

  if ( (int)(i - v7) < 2 )
  {
    goto LABEL_xA98;
  }

  if ( i <= v7 )
  {
    runtime_panicIndex();
  }

  if ( str[v7] == 34 )
  {
    for ( j = v7 + 1; ; ++j )
    {
      if ( i <= j )
      {
        etag.etag.str = nullptr;
        etag.etag.len = 0;
        etag.remain.str = nullptr;
        etag.remain.len = 0;
        return etag;
      }

      v9 = str[j];
      if ( v9 != 33 && (unsigned __int8)(v9 - 35) > 91u && v9 < 128u )
      {
        break;
      }
    }

    if ( v9 == 34 )
    {
      etag.etag.str = str;
      etag.etag.len = j + 1;
      v10 = i - j;
      etag.remain.str = &str[etag.etag.len & ((1 - v10) >> 31)];
      etag.remain.len = v10 - 1;
    }
    else
    {
      etag.etag.str = nullptr;
      etag.etag.len = 0;
      etag.remain.str = nullptr;
      etag.remain.len = 0;
    }
  }
  else
  {
LABEL_xA98:
    etag.etag.str = nullptr;
    etag.etag.len = 0;
    etag.remain.str = nullptr;
    etag.remain.len = 0;
  }

  return etag;
}
