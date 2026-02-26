// runtime.startCheckmarks
void __gostk runtime_startCheckmarks()
{
  int v0; // r10
  int v1; // r1
  unsigned int *array; // r2
  int len; // r3
  int v4; // r0
  unsigned int v5; // r4
  int v6; // r11
  runtime_heapArena *v7; // r1
  uintptr size; // [sp+4h] [bp-20h]
  string sizea; // [sp+4h] [bp-20h]
  runtime_checkmarksMap *v10; // [sp+10h] [bp-14h]
  runtime_heapArena *arena; // [sp+14h] [bp-10h]
  int v12; // [sp+18h] [bp-Ch]
  int v13; // [sp+1Ch] [bp-8h]
  unsigned int *v14; // [sp+20h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  array = runtime_mheap_.allArenas.array;
  v14 = runtime_mheap_.allArenas.array;
  len = runtime_mheap_.allArenas.len;
  v13 = runtime_mheap_.allArenas.len;
  v4 = 0;
  while ( v4 < len )
  {
    v5 = array[v4];
    if ( v5 >= 1024 )
    {
      goto LABEL_x980;
    }

    v12 = v4;
    v6 = *(char *)runtime_mheap_.arenas[0];
    v7 = (*runtime_mheap_.arenas[0])[v5];
    if ( v7->checkmarks )
    {
      size = (uintptr)v7->checkmarks->b;
      runtime_memclrNoHeapPointers();
    }
    else
    {
      arena = (*runtime_mheap_.arenas[0])[v5];
      v10 = (runtime_checkmarksMap *)runtime_persistentalloc(131072u, 0, &runtime_memstats.gcMiscSys);
      if ( !v10 )
      {
        sizea.str = (uint8 *)"out of memory allocating checkmarks bitmap";
        sizea.len = 42;
        runtime_throw(sizea);

LABEL_x980:
        runtime_panicIndexU();
      }

      arena->checkmarks = v10;
    }

    v4 = v12 + 1;
    len = v13;
    array = v14;
  }

  runtime_useCheckmark = 1;
}
