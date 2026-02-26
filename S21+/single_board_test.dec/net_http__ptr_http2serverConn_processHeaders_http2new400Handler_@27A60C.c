// net/http.(*http2serverConn).processHeaders.http2new400Handler.func1
void __gostk net_http__ptr_http2serverConn_processHeaders_http2new400Handler_func1(
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  net_http_ResponseWriter_0 w_4; // [sp+8h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  w_4.tab = (internal_abi_ITab *)(*(int (__gostk **)(_DWORD))(*(_DWORD *)(v2 + 4) + 12))(*(_DWORD *)(v2 + 8));
  net_http_Error(w, (string)w_4, 400);
}
