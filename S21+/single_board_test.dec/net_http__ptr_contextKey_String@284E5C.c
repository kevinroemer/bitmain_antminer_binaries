// net/http.(*contextKey).String
string __gostk net_http__ptr_contextKey_String(net_http_contextKey *k)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"net/http context value ";
  a0.len = 23;
  return runtime_concatstring2(nullptr, a0, k->name);
}
