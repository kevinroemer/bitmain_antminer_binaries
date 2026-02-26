// net.UnknownNetworkError.Error
string __gostk net_UnknownNetworkError_Error(net_UnknownNetworkError e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"unknown network ";
  a0.len = 16;
  return runtime_concatstring2(nullptr, a0, e);
}
