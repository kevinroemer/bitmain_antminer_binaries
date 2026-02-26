// net/http.(*globalOptionsHandler).ServeHTTP
void __gostk net_http__ptr_globalOptionsHandler_ServeHTTP(
        net_http_globalOptionsHandler *_p0,
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  int v3; // r10
  int v4; // r1
  net_http_globalOptionsHandler ***v5; // r1
  int v6; // [sp+4h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_globalOptionsHandler ****)(v3 + 16);
  if ( v5 )
  {
    if ( &_p0 == *v5 )
    {
      *v5 = (net_http_globalOptionsHandler **)&v6;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  net_http_globalOptionsHandler_ServeHTTP(w.tab, w.data, r);
}
