// net/http.(*http2serverConn).runHandler
void __gostk net_http__ptr_http2serverConn_runHandler(
        net_http_http2serverConn_0 *sc,
        net_http_http2responseWriter_0 *rw,
        net_http_Request_0 *req,
        funcnet_http_ResponseWriter_comma__ptr_net_http_Request handler)
{
  int v4; // r10
  int v5; // r1
  net_http_http2serverConn_0 *v6; // r1
  net_http_http2Server_0 *srv; // r2
  void *data; // [sp+4h] [bp-3Ch]
  char v9; // [sp+12h] [bp-2Eh] BYREF
  char v10; // [sp+13h] [bp-2Dh]
  _DWORD v11[4]; // [sp+14h] [bp-2Ch] BYREF
  _DWORD v12[5]; // [sp+24h] [bp-1Ch] BYREF
  void (**v13)(void); // [sp+38h] [bp-8h]
  void (**v14)(void); // [sp+3Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v13 = nullptr;
  v14 = nullptr;
  v10 = 0;
  v6 = sc;
  srv = sc->srv;
  if ( sc->srv->group.tab )
  {
    data = srv->group.data;
    ((void (*)(void))srv->group.tab[1].Type)();
    v6 = sc;
  }

  v11[0] = net_http__ptr_http2serverConn_runHandler_deferwrap1;
  v11[1] = v6;
  v11[2] = &RTYPE__ptr_net_http_http2serverMessage;
  v11[3] = net_http_http2handlerDoneMsg;
  v13 = (void (**)(void))v11;
  v9 = 1;
  v12[0] = net_http__ptr_http2serverConn_runHandler_func1;
  v12[1] = rw;
  v12[2] = req;
  v12[3] = &v9;
  v12[4] = v6;
  v14 = (void (**)(void))v12;
  v10 = 3;
  ((void (*)(void))*handler)();
  v9 = 0;
  v10 = 1;
  (*v14)();
  v10 = 0;
  (*v13)();
}
