// runtime.lock
void __gostk runtime_lock(runtime_mutex_1 *l)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(l);
}
