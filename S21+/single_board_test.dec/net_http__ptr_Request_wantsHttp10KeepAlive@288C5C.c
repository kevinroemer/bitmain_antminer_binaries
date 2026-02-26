// net/http.(*Request).wantsHttp10KeepAlive
bool __gostk net_http__ptr_Request_wantsHttp10KeepAlive(net_http_Request_0 *r)
{
  int v1; // r10
  int v2; // r1
  string v; // r0
  string ky; // [sp+Ch] [bp-Ch]
  string kya; // [sp+Ch] [bp-Ch]
  string **v6; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( r->ProtoMajor != 1 || r->ProtoMinor )
  {
    return 0;
  }

  ky.str = (uint8 *)"Connection";
  ky.len = 10;
  v6 = (string **)runtime_mapaccess1_faststr(
                    (internal_abi_MapType *)&RTYPE_net_http_Header,
                    (runtime_hmap *)r->Header,
                    ky);
  if ( v6[1] )
  {
    v = **v6;
  }
  else
  {
    v = 0;
  }

  kya.str = (uint8 *)"keep-alive";
  kya.len = 10;
  return net_http_hasToken(v, kya);
}
