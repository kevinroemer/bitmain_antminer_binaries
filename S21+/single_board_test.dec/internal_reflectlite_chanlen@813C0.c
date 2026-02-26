// internal/reflectlite.chanlen
int __gostk internal_reflectlite_chanlen(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return runtime_chanlen(c);
}
