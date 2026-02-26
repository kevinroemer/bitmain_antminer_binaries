// sync.runtime_Semrelease
void __gostk sync_runtime_Semrelease(uint32 *addr, bool handoff, int skipframes)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime_semrelease1(addr, handoff, skipframes);
}
