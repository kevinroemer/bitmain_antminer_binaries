// runtime.(*traceSchedResourceState).acquireStatus
bool __gostk runtime__ptr_traceSchedResourceState_acquireStatus(runtime_traceSchedResourceState_1 *r, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  char value; // t1
  char v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  value = r->statusTraced[0].value;
  internal_runtime_atomic_Cas();
  if ( !v5 )
  {
    return 0;
  }

  runtime__ptr_traceSchedResourceState_readyNextGen(r, gen);
  return 1;
}
