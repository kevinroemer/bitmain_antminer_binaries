// runtime.isShrinkStackSafe
bool __gostk runtime_isShrinkStackSafe(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  _BOOL4 v3; // r0
  unsigned int waitreason; // r0
  int v5; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( gp->syscallsp )
  {
    return 0;
  }

  if ( gp->asyncSafePoint )
  {
    return 0;
  }

  internal_runtime_atomic_Load8();
  if ( (_BYTE)v5 )
  {
    return 0;
  }

  if ( runtime_trace.enabled )
  {
    internal_runtime_atomic_Load();
    v3 = (v5 & 0xFFFFEFFF) == 4;
  }
  else
  {
    v3 = 0;
  }

  if ( !v3 )
  {
    return 1;
  }

  waitreason = gp->waitreason;
  if ( waitreason >= 38 )
  {
    runtime_panicIndex();
  }

  return !runtime_isWaitingForGC[waitreason];
}
