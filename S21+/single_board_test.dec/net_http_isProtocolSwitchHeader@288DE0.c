// net/http.isProtocolSwitchHeader
bool __gostk net_http_isProtocolSwitchHeader(net_http_Header_0 h)
{
  int v1; // r10
  int v2; // r1
  int v4; // r1
  int v5; // r0
  int v6; // r2
  bool v7; // nf
  bool v8; // vf
  string key; // [sp+8h] [bp-1Ch]
  string key_4; // [sp+Ch] [bp-18h]
  string key_4a; // [sp+Ch] [bp-18h]
  int *v12; // [sp+14h] [bp-10h]
  int v13; // [sp+18h] [bp-Ch]
  int v14; // [sp+1Ch] [bp-8h]
  int v15; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  key.str = (uint8 *)"Upgrade";
  key.len = 7;
  if ( !net_textproto_MIMEHeader_Get(h, key).len )
  {
    return 0;
  }

  key_4.str = (uint8 *)"Connection";
  key_4.len = 10;
  v12 = (int *)runtime_mapaccess1_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)h, key_4);
  v4 = *v12;
  v15 = *v12;
  v5 = v12[1];
  v13 = v5;
  v6 = 0;
  while ( 1 )
  {
    v8 = __OFSUB__(v6, v5);
    v7 = v6 - v5 < 0;
    if ( v6 >= v5 )
    {
      break;
    }

    v14 = v6;
    key_4a.str = (uint8 *)"Upgrade";
    key_4a.len = 7;
    if ( vendor_golang_org_x_net_http_httpguts_headerValueContainsToken(*(string *)(v4 + 8 * v6), key_4a) )
    {
      v8 = __OFSUB__(v14, v13);
      v7 = v14 - v13 < 0;
      return v7 ^ v8;
    }

    v6 = v14 + 1;
    v5 = v13;
    v4 = v15;
  }

  return v7 ^ v8;
}
