// runtime.(*scavengeIndex).free
void __gostk runtime__ptr_scavengeIndex_free(runtime_scavengeIndex *s, unsigned int ci, uint page, uint npages)
{
  int v4; // r10
  int v5; // r1
  uintptr a; // r2
  uintptr v7; // r0
  uintptr r0; // r0
  runtime_scavChunkData ssc; // [sp+14h] [bp-10h] BYREF
  uintptr addr; // [sp+20h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( ci >= s->chunks.len )
  {
    runtime_panicIndexU();
  }

  ssc = runtime__ptr_atomicScavChunkData_load(&s->chunks.array[ci]);
  runtime__ptr_scavChunkData_free(&ssc, npages, s->gen);
  if ( ci >= s->chunks.len )
  {
    runtime_panicIndexU();
  }

  runtime__ptr_atomicScavChunkData_store(&s->chunks.array[ci], ssc);
  a = s->freeHWM.a;
  v7 = (ci << 22) + ((npages + page - 1) << 13);
  addr = v7;
  if ( a < v7 )
  {
    s->freeHWM.a = v7;
  }

  r0 = runtime__ptr_atomicOffAddr_Load(&s->searchAddrForce)._r0;
  if ( r0 < addr )
  {
    internal_runtime_atomic_Storeint64();
  }
}
