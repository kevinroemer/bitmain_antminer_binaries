// runtime.(*scavengeIndex).sysInit
uintptr __gostk runtime__ptr_scavengeIndex_sysInit(runtime_scavengeIndex *s, bool test, unsigned __int64 *sysStat)
{
  runtime_atomicScavChunkData **v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_scavengeIndex *v6; // r1
  runtime_atomicScavChunkData *array; // r0
  runtime_atomicScavChunkData *v8; // r0
  int v9; // r0
  runtime_atomicScavChunkData *v10; // r0
  char value; // t1
  runtime_scavengeIndex *v12; // r2
  int array_low; // r11
  unsigned __int64 *len; // [sp+8h] [bp-10h]
  uintptr v15; // [sp+10h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( test )
  {
    v10 = (runtime_atomicScavChunkData *)runtime_sysAlloc(8192u, sysStat);
    value = v10->value.value;
    v12 = s;
    s->chunks.len = 1024;
    s->chunks.cap = 1024;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v10;
      v3[1] = v12->chunks.array;
    }

    v12->chunks.array = v10;
    v6 = v12;
    v9 = 8192;
  }
  else
  {
    v6 = s;
    s->chunks.len = 1024;
    s->chunks.cap = 1024;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = s->chunks.array;
      runtime_gcWriteBarrier1();
      *v3 = v8;
    }

    v6->chunks.array = runtime_scavengeIndexArray;
    v9 = 0;
  }

  v15 = v9;
  array_low = SLOBYTE(v6->chunks.array);
  internal_runtime_atomic_Storeuintptr();
  len = (unsigned __int64 *)s->chunks.len;
  internal_runtime_atomic_Storeuintptr();
  return v15;
}
