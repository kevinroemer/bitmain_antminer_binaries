// runtime.(*traceSchedResourceState).readyNextGen
void __gostk runtime__ptr_traceSchedResourceState_readyNextGen(runtime_traceSchedResourceState_1 *r, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  char v4; // r0
  char value; // t1

  v3 = *(_DWORD *)(v2 + 8);
  if ( gen == -1 )
  {
    v4 = 4;
  }
  else
  {
    v4 = gen + 1;
  }

  value = r->statusTraced[0].value;
  LODWORD(r->seq[v4 & 1]) = 0;
  HIDWORD(r->seq[v4 & 1]) = 0;
  internal_runtime_atomic_Store();
}
