// runtime.mProf_FlushLocked
void __gostk runtime_mProf_FlushLocked(uint32 index)
{
  int v1; // r10
  int v2; // r1
  runtime_bucket *i; // r0
  runtime_memRecord *v4; // r0
  runtime_memRecordCycle *v5; // r3
  runtime_bucket *v6; // [sp+8h] [bp-8h]
  runtime_bucket *b; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( index >= 3 )
  {
    runtime_panicIndexU();
  }

  internal_runtime_atomic_Loadp();
  for ( i = v6; i; i = b->allnext )
  {
    b = i;
    v4 = runtime__ptr_bucket_mp(i);
    v5 = &v4->future[index];
    v4->active.allocs += v5->allocs;
    v4->active.frees += v5->frees;
    v4->active.alloc_bytes += v5->alloc_bytes;
    v4->active.free_bytes += v5->free_bytes;
    v5->allocs = 0;
    v5->frees = 0;
    v5->alloc_bytes = 0;
    v5->free_bytes = 0;
  }
}
