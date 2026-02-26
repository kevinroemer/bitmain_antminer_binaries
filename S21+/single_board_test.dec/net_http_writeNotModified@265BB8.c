// net/http.writeNotModified
void __gostk net_http_writeNotModified(net_http_ResponseWriter_0 w)
{
  int v1; // r10
  int v2; // r1
  string key_4; // [sp+Ch] [bp-10h]
  string key_4a; // [sp+Ch] [bp-10h]
  string key_4b; // [sp+Ch] [bp-10h]
  string key_4c; // [sp+Ch] [bp-10h]
  runtime_hmap *h; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  key_4.str = (uint8 *)"Content-Type";
  key_4.len = 12;
  runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, key_4);
  key_4a.str = (uint8 *)"Content-Length";
  key_4a.len = 14;
  runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, key_4a);
  key_4b.str = (uint8 *)"Content-Encoding";
  key_4b.len = 16;
  runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, key_4b);
  if ( net_textproto_MIMEHeader_Get(
         (net_textproto_MIMEHeader_0)h,
         (string)(*(unsigned int *)"\xFB\x8A0" | 0x400000000LL)).len )
  {
    key_4c.str = (uint8 *)"Last-Modified";
    key_4c.len = 13;
    runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, key_4c);
  }

  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 304);
}
