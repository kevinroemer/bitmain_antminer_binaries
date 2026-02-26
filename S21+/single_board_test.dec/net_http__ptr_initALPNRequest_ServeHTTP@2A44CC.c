// net/http.(*initALPNRequest).ServeHTTP
void __gostk net_http__ptr_initALPNRequest_ServeHTTP(
        net_http_initALPNRequest_0 *h,
        net_http_ResponseWriter_0 rw,
        net_http_Request_0 *req)
{
  int v3; // r10
  int v4; // r1
  net_http_initALPNRequest_0 **v5; // r1
  void *data; // r2
  crypto_tls_Conn_0 *c; // r3
  net_http_Server_0 *srv; // r0
  net_http_initALPNRequest_0 v9; // [sp+4h] [bp-1Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_initALPNRequest_0 ***)(v3 + 16);
  if ( v5 )
  {
    if ( &h == (net_http_initALPNRequest_0 **)*v5 )
    {
      *v5 = &v9;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  data = h->ctx.data;
  c = h->c;
  srv = h->h.srv;
  v9.ctx.tab = h->ctx.tab;
  v9.ctx.data = data;
  v9.c = c;
  v9.h.srv = srv;
  net_http_initALPNRequest_ServeHTTP(v9, rw, req);
}
