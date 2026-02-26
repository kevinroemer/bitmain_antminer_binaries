// runtime.errorString.Error
string __gostk runtime_errorString_Error(runtime_errorString e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"runtime error: ";
  a0.len = 15;
  return runtime_concatstring2(nullptr, a0, e);
}
