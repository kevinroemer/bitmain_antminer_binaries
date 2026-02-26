// runtime.mProf_Free
void __gostk runtime_mProf_Free(runtime_bucket *b, uintptr size)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  int allocs_low; // r11
  unsigned int v6; // [sp+8h] [bp-10h]
  runtime_memRecord *v7; // [sp+8h] [bp-10h]
  unsigned int v8; // [sp+Ch] [bp-Ch]
  runtime_memRecordCycle *mpc; // [sp+10h] [bp-8h]
  runtime_mutex_1 *l; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  internal_runtime_atomic_Load();
  v8 = v6;
  v7 = runtime__ptr_bucket_mp(b);
  v4 = (v8 >> 1) - 3 * (((v8 >> 1) + 1) / 3) + 1;
  if ( v4 >= 3 )
  {
    runtime_panicIndexU();
  }

  allocs_low = SLOBYTE(v7->active.allocs);
  mpc = &v7->future[v4];
  l = &runtime_profMemFutureLock[v4];
  runtime_lock2(l);
  ++mpc->frees;
  mpc->free_bytes += size;
  runtime_unlock2(l);
}
