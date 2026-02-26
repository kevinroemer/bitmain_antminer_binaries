// sync.runtime_nanotime
int64 __gostk sync_runtime_nanotime()
{
  int v0; // r10
  int v1; // r1
  int64 v2; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_nanotime1();
  return v2;
}
