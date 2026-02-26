// runtime.(*scavengeIndex).nextGen
void __gostk runtime__ptr_scavengeIndex_nextGen(runtime_scavengeIndex *s)
{
  int v1; // r10
  int v2; // r1
  uintptr r0; // r0
  runtime_scavengeIndex *v4; // r1

  v2 = *(_DWORD *)(v1 + 8);
  ++s->gen;
  r0 = runtime__ptr_atomicOffAddr_Load(&s->searchAddrBg)._r0;
  v4 = s;
  if ( s->freeHWM.a > r0 )
  {
    internal_runtime_atomic_Storeint64();
    v4 = s;
  }

  v4->freeHWM = runtime_minOffAddr;
}
