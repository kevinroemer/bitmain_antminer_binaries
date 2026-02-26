// net/http.statusError.Error
string __gostk net_http_statusError_Error(net_http_statusError e)
{
  int v1; // r10
  int v2; // r1
  string v3; // [sp+8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = net_http_StatusText(e.code);
  return runtime_concatstring3(nullptr, v3, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), e.text);
}
