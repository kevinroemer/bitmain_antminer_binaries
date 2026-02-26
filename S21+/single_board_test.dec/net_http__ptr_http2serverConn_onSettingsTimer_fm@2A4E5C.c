// net/http.(*http2serverConn).onSettingsTimer-fm
void __gostk net_http__ptr_http2serverConn_onSettingsTimer_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 ***v3; // r1
  net_http_http2serverConn_0 *sc; // [sp+4h] [bp-Ch] BYREF
  interface__0 msg; // [sp+8h] [bp-8h]
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverConn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &sc;
    }
  }

  sc = *(net_http_http2serverConn_0 **)(v0 + 4);
  msg._type = &RTYPE__ptr_net_http_http2serverMessage;
  msg.data = net_http_http2settingsTimerMsg;
  net_http__ptr_http2serverConn_sendServeMsg(sc, msg);
}
