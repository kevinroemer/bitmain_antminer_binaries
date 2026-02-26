// runtime.(*scavengeIndex).alloc
void __gostk runtime__ptr_scavengeIndex_alloc(runtime_scavengeIndex *s, unsigned int ci, uint npages)
{
  int v3; // r10
  int v4; // r1
  runtime_scavChunkData ssc; // [sp+14h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( ci >= s->chunks.len )
  {
    runtime_panicIndexU();
  }

  ssc = runtime__ptr_atomicScavChunkData_load(&s->chunks.array[ci]);
  runtime__ptr_scavChunkData_alloc(&ssc, npages, s->gen);
  if ( ci >= s->chunks.len )
  {
    runtime_panicIndexU();
  }

  runtime__ptr_atomicScavChunkData_store(&s->chunks.array[ci], ssc);
}
