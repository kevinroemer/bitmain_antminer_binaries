// sync.runtime_SemacquireRWMutexR
void __gostk sync_runtime_SemacquireRWMutexR(uint32 *addr, bool lifo, int skipframes)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime_semacquire1(addr, lifo, 3, skipframes, 22u);
}
