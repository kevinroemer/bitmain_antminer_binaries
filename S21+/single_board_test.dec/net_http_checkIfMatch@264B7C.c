// net/http.checkIfMatch
int __gostk net_http_checkIfMatch(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int v6; // r3
  uint8 *v7; // r0
  int v8; // r1
  int v9; // r0
  int v10; // r0
  __int32 v11; // r2
  int v12; // r2
  int v13; // r3
  string key; // [sp+8h] [bp-24h]
  runtime_hmap *keya; // [sp+8h] [bp-24h]
  retval_26496C key_4; // [sp+Ch] [bp-20h]
  string s; // [sp+10h] [bp-1Ch]
  unsigned __int8 sa; // [sp+10h] [bp-1Ch]
  int **s_4; // [sp+14h] [bp-18h]
  __int32 v20; // [sp+20h] [bp-Ch]
  uint8 *v21; // [sp+24h] [bp-8h]
  uint8 *v22; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  key.str = (uint8 *)"If-Match";
  key.len = 8;
  s = net_textproto_MIMEHeader_Get(r->Header, key);
  len = s.len;
  if ( !s.len )
  {
    return 0;
  }

  str = s.str;
  while ( 2 )
  {
    while ( len )
    {
      v12 = *str;
      if ( v12 != 32 && v12 != 9 && v12 != 10 && v12 != 13 )
      {
        break;
      }

      str += ((1 - len--) >> 31) & 1;
    }

    while ( 1 )
    {
      if ( !len )
      {
        return 2;
      }

      v11 = len - 1;
      v13 = str[len - 1];
      if ( v13 != 32 && v13 != 9 && v13 != 10 && v13 != 13 )
      {
        break;
      }

      --len;
    }

    v6 = *str;
    if ( v6 == 44 )
    {
      v7 = &str[((1 - len) >> 31) & 1];

LABEL_xBCC:
      str = v7;
      len = v11;
      continue;
    }

    break;
  }

  if ( v6 == 42 )
  {
    return 1;
  }

  key_4 = net_http_scanETag((string)__PAIR64__(len, (unsigned int)str));
  if ( !key_4.etag.len )
  {
    return 2;
  }

  v20 = key_4.etag.len;
  v22 = key_4.etag.str;
  v21 = key_4.remain.str;
  keya = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  s_4 = (int **)runtime_mapaccess1_faststr(
                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                  keya,
                  (string)(*(unsigned int *)"\xFB\x8A0" | 0x400000000LL));
  if ( s_4[1] )
  {
    v8 = (*s_4)[1];
    v9 = **s_4;
  }
  else
  {
    v8 = 0;
  }

  if ( v8 == v20 )
  {
    runtime_memequal();
    v10 = sa;
  }
  else
  {
    v10 = 0;
  }

  if ( !v10 || *v22 != 34 )
  {
    v11 = key_4.remain.len;
    v7 = v21;
    goto LABEL_xBCC;
  }

  return 1;
}
