// net/http.checkIfNoneMatch
int __gostk net_http_checkIfNoneMatch(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  string s; // r0
  int v5; // r3
  int v6; // r3
  int v7; // r2
  unsigned int v8; // r1
  int v9; // r0
  unsigned int v10; // r0
  int v11; // r1
  __int32 v12; // r2
  int v13; // r2
  int v14; // r3
  runtime_hmap *s_4; // [sp+8h] [bp-34h]
  string kya; // [sp+Ch] [bp-30h]
  retval_26496C ky; // [sp+Ch] [bp-30h]
  unsigned __int8 ky_4; // [sp+10h] [bp-2Ch]
  string **v19; // [sp+14h] [bp-28h]
  int **v20; // [sp+14h] [bp-28h]
  unsigned int v21; // [sp+1Ch] [bp-20h]
  int v22; // [sp+20h] [bp-1Ch]
  __int32 len; // [sp+24h] [bp-18h]
  uint8 *str; // [sp+38h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  kya.str = (uint8 *)"If-None-Match";
  kya.len = 13;
  v19 = (string **)runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                     (runtime_hmap *)r->Header,
                     kya);
  if ( v19[1] )
  {
    s = **v19;
  }
  else
  {
    s = 0;
  }

  if ( !s.len )
  {
    return 0;
  }

  while ( 2 )
  {
    while ( s.len )
    {
      v13 = *s.str;
      if ( v13 != 32 && v13 != 9 && v13 != 10 && v13 != 13 )
      {
        break;
      }

      s.str += ((1 - s.len--) >> 31) & 1;
    }

    while ( 1 )
    {
      if ( !s.len )
      {
        return 1;
      }

      v12 = s.len - 1;
      v14 = s.str[s.len - 1];
      if ( v14 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
      {
        break;
      }

      --s.len;
    }

    v5 = *s.str;
    if ( v5 == 44 )
    {
      s.str += ((1 - s.len) >> 31) & 1;

LABEL_x4FE8:
      s.len = v12;
      continue;
    }

    break;
  }

  if ( v5 == 42 )
  {
    return 2;
  }

  ky = net_http_scanETag(s);
  if ( !ky.etag.len )
  {
    return 1;
  }

  str = ky.remain.str;
  len = ky.etag.len;
  s_4 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  v20 = (int **)runtime_mapaccess1_faststr(
                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                  s_4,
                  (string)(*(unsigned int *)"\xFB\x8A0" | 0x400000000LL));
  if ( v20[1] )
  {
    v6 = (*v20)[1];
    v7 = **v20;
  }
  else
  {
    v6 = 0;
  }

  v22 = v6;
  v8 = len;
  if ( len >= 2 )
  {
    runtime_memequal();
    v9 = ky_4;
    v8 = len;
    v6 = v22;
  }
  else
  {
    v9 = 0;
  }

  if ( v9 )
  {
    if ( v8 < 2 )
    {
      runtime_panicSliceB();
    }

    v10 = v8 - 2;
  }
  else
  {
    v10 = v8;
  }

  if ( v6 >= 2 )
  {
    v21 = v10;
    runtime_memequal();
    v6 = v22;
    v11 = ky_4;
    v10 = v21;
  }
  else
  {
    v11 = 0;
  }

  if ( v11 )
  {
    if ( (unsigned int)v6 < 2 )
    {
      runtime_panicSliceB();
    }

    v6 -= 2;
  }

  if ( v6 != v10 || (runtime_memequal(), !ky_4) )
  {
    v12 = ky.remain.len;
    s.str = str;
    goto LABEL_x4FE8;
  }

  return 2;
}
