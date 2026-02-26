// runtime.gcResetMarkState
void __gostk runtime_gcResetMarkState()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  unsigned int *v3; // r1
  int v4; // r2
  char v5; // t1
  runtime_mspan_0 *v6; // r11
  unsigned int v7; // r3
  unsigned int v8; // r0
  uint64 v9; // [sp+8h] [bp-14h]
  int len; // [sp+10h] [bp-Ch]
  int v11; // [sp+14h] [bp-8h]
  unsigned int *array; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 12);
  runtime_forEachG((func_ptr_runtime_g)&off_323568);
  runtime_lock2(&runtime_mheap_.lock);
  len = runtime_mheap_.allArenas.len;
  array = runtime_mheap_.allArenas.array;
  runtime_unlock2(&runtime_mheap_.lock);
  v2 = len;
  v3 = array;
  v4 = 0;
  while ( v4 < v2 )
  {
    v7 = v3[v4];
    if ( v7 >= 1024 )
    {
      v8 = v3[v4];
      runtime_panicIndexU();
    }

    v11 = v4;
    v5 = *(_BYTE *)runtime_mheap_.arenas[0];
    v6 = (*runtime_mheap_.arenas[0])[v7]->spans[0];
    LODWORD(v9) = 64;
    runtime_memclrNoHeapPointers();
    v4 = v11 + 1;
    v2 = len;
    v3 = array;
  }

  runtime_work.bytesMarked = 0;
  internal_runtime_atomic_Load64();
  runtime_work.initialHeapLive = v9;
}
