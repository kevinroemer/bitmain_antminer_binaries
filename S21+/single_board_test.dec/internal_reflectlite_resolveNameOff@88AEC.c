// internal/reflectlite.resolveNameOff
void *__gostk internal_reflectlite_resolveNameOff(void *ptrInModule, int32 off)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_resolveNameOff(ptrInModule, off).Bytes;
}
