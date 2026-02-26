// net/http.NotFound
void __gostk net_http_NotFound(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  string error; // [sp+Ch] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  error.str = (uint8 *)"404 page not found";
  error.len = 18;
  net_http_Error(w, error, 404);
}
