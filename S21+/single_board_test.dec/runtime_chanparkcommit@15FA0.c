// runtime.chanparkcommit
bool __gostk runtime_chanparkcommit(runtime_g_0 *gp, void *chanLock)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  gp->activeStackChans = 1;
  internal_runtime_atomic_Store8();
  runtime_unlock2((runtime_mutex_1 *)chanLock);
  return 1;
}
