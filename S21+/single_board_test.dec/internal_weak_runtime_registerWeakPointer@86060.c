// internal/weak.runtime_registerWeakPointer
void *__gostk internal_weak_runtime_registerWeakPointer(void *p)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return runtime_getOrAddWeakHandle(p);
}
