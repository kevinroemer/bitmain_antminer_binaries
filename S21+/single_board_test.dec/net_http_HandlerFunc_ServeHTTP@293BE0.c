// net/http.HandlerFunc.ServeHTTP
void __gostk net_http_HandlerFunc_ServeHTTP(net_http_HandlerFunc f, net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  ((void (*)(void))*f)();
}
