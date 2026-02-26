// type:.eq.runtime.pTraceState
bool __gostk type__eq_runtime_pTraceState(runtime_pTraceState_1 *p, runtime_pTraceState_1 *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( HIDWORD(p->mSyscallID) != HIDWORD(q->mSyscallID)
    || LODWORD(p->mSyscallID) != LODWORD(q->mSyscallID)
    || !(q->maySweep ^ p->maySweep ^ 1)
    || !(q->inSweep ^ p->inSweep ^ 1)
    || q->swept != p->swept
    || q->reclaimed != p->reclaimed )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
