// runtime.finalizercommit
bool __gostk runtime_finalizercommit(runtime_g_0 *gp, void *lock)
{
  int v2; // r10
  int v3; // r1
  char v4; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_unlock2((runtime_mutex_1 *)lock);
  do
  {
    internal_runtime_atomic_Cas();
  }
  while ( !v4 );

  return 1;
}
