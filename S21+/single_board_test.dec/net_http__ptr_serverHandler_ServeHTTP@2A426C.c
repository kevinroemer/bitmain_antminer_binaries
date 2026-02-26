// net/http.(*serverHandler).ServeHTTP
void __gostk net_http__ptr_serverHandler_ServeHTTP(
        net_http_serverHandler_0 *sh,
        net_http_ResponseWriter_0 rw,
        net_http_Request_0 *req)
{
  int v3; // r10
  int v4; // r1
  net_http_serverHandler_0 **v5; // r1
  net_http_serverHandler_0 v6; // [sp+4h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_serverHandler_0 ***)(v3 + 16);
  if ( v5 )
  {
    if ( &sh == (net_http_serverHandler_0 **)*v5 )
    {
      *v5 = &v6;
    }
  }

  if ( !sh )
  {
    runtime_panicwrap();
  }

  net_http_serverHandler_ServeHTTP((net_http_serverHandler_0)sh->srv, rw, req);
}
