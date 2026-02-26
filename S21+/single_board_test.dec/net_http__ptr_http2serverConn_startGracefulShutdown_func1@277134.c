// net/http.(*http2serverConn).startGracefulShutdown.func1
void __gostk net_http__ptr_http2serverConn_startGracefulShutdown_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  interface__0 msg; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  msg._type = &RTYPE__ptr_net_http_http2serverMessage;
  msg.data = net_http_http2gracefulShutdownMsg;
  net_http__ptr_http2serverConn_sendServeMsg(*(net_http_http2serverConn_0 **)(v0 + 4), msg);
}
