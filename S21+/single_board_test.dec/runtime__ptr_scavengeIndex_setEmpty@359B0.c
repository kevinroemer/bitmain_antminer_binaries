// runtime.(*scavengeIndex).setEmpty
void __gostk runtime__ptr_scavengeIndex_setEmpty(runtime_scavengeIndex *s, unsigned int ci)
{
  int v2; // r10
  int v3; // r1
  int len; // r1
  runtime_scavChunkData ssc; // [sp+8h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ci >= s->chunks.len )
  {
    runtime_panicIndexU();
  }

  ssc = runtime__ptr_atomicScavChunkData_load(&s->chunks.array[ci]);
  if ( ci >= s->chunks.len )
  {
    len = s->chunks.len;
    runtime_panicIndexU();
  }

  ssc.scavChunkFlags &= ~1u;
  runtime__ptr_atomicScavChunkData_store(&s->chunks.array[ci], ssc);
}
