// runtime.(*scavengeIndex).init
uintptr __gostk runtime__ptr_scavengeIndex_init(runtime_scavengeIndex *s, bool test, unsigned __int64 *sysStat)
{
  int v3; // r10
  int v4; // r1
  int array_low; // r11

  v4 = *(_DWORD *)(v3 + 8);
  array_low = SLOBYTE(s->chunks.array);
  runtime__ptr_atomicOffAddr_Clear(&s->searchAddrBg);
  runtime__ptr_atomicOffAddr_Clear(&s->searchAddrForce);
  s->freeHWM = runtime_minOffAddr;
  s->test = test;
  return runtime__ptr_scavengeIndex_sysInit(s, test, sysStat);
}
