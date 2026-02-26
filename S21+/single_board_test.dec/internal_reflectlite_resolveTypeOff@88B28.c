// internal/reflectlite.resolveTypeOff
void *__gostk internal_reflectlite_resolveTypeOff(void *rtype, int32 off)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_resolveTypeOff(rtype, off);
}
