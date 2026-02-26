// runtime.(*mspan).setUserArenaChunkToFault
void __gostk runtime__ptr_mspan_setUserArenaChunkToFault(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  char committed; // r11
  uintptr v4; // r2
  string v; // [sp+4h] [bp-28h]
  string va; // [sp+4h] [bp-28h]
  int64 n; // [sp+8h] [bp-24h]
  uintptr na; // [sp+8h] [bp-24h]
  uintptr nb; // [sp+8h] [bp-24h]
  uintptr nc; // [sp+8h] [bp-24h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !s->isUserArenaChunk )
  {
LABEL_x3F4:
    va.str = (uint8 *)"invalid span in heapArena for user arena";
    va.len = 40;
    runtime_throw(va);
  }

  if ( s->npages << 13 != 4194304 )
  {
    v.str = (uint8 *)"span on userArena.faultList has invalid size";
    v.len = 44;
    runtime_throw(v);
    goto LABEL_x3F4;
  }

  s->spanclass = 1;
  runtime_sysFault((void *)s->startAddr, s->npages << 13);
  LODWORD(n) = -8192 * s->npages;
  HIDWORD(n) = -(s->npages << 13 != 0);
  runtime__ptr_sysMemStat_add(&runtime_gcController.heapInUse, n);
  na = s->elemsize;
  internal_runtime_atomic_Xadd64();
  committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
  v4 = s->npages << 13;
  internal_runtime_atomic_Xaddint64();
  nb = -8192 * s->npages;
  internal_runtime_atomic_Xaddint64();
  internal_runtime_atomic_Xadd64();
  nc = s->elemsize;
  internal_runtime_atomic_Xadd64();
  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  runtime__ptr_gcControllerState_update(&runtime_gcController, -(__int64)s->elemsize, 0);
  runtime_systemstack();
}
