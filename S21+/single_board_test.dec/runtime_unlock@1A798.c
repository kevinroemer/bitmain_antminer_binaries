// runtime.unlock
void __gostk runtime_unlock(runtime_mutex_1 *l)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_unlock2(l);
}
