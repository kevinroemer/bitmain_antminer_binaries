// runtime.parkunlock_c
bool __gostk runtime_parkunlock_c(runtime_g_0 *gp, void *lock)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  runtime_unlock2((runtime_mutex_1 *)lock);
  return 1;
}
