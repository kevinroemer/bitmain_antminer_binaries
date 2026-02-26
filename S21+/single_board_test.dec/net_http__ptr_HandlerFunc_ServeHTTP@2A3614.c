// net/http.(*HandlerFunc).ServeHTTP
void __gostk net_http__ptr_HandlerFunc_ServeHTTP(
        net_http_HandlerFunc *f,
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  int v3; // r10
  int v4; // r1
  net_http_HandlerFunc ***v5; // r1
  void (*v6)(void); // r0
  net_http_ResponseWriter_0 v7; // [sp+4h] [bp-Ch] BYREF
  net_http_Request_0 *v8; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_HandlerFunc ****)(v3 + 16);
  if ( v5 )
  {
    if ( &f == *v5 )
    {
      *v5 = (net_http_HandlerFunc **)&v7;
    }
  }

  if ( !f )
  {
    runtime_panicwrap();
  }

  v6 = (void (*)(void))**f;
  v7 = w;
  v8 = r;
  v6();
}
