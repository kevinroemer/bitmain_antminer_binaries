// runtime.(*gcCPULimiterState).resetCapacity
void __gostk runtime__ptr_gcCPULimiterState_resetCapacity(runtime_gcCPULimiterState *l, int64 now, int32 nprocs)
{
  int v3; // r10
  int v4; // r1
  int value_low; // r11
  runtime_gcCPULimiterState *v6; // r1
  unsigned __int32 v7; // r4
  unsigned int v8; // r0
  uint64 fill; // r2
  string s; // [sp+4h] [bp-14h]
  char v11; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  value_low = SLOBYTE(l->lock.value);
  internal_runtime_atomic_Cas();
  if ( !v11 )
  {
    s.str = (uint8 *)"failed to acquire lock to reset capacity";
    s.len = 40;
    runtime_throw(s);
  }

  runtime__ptr_gcCPULimiterState_updateLocked(l, now);
  v6 = l;
  l->nprocs = nprocs;
  v7 = 1000000000 * nprocs;
  LODWORD(l->bucket.capacity) = 1000000000 * nprocs;
  v8 = (unsigned __int64)(1000000000LL * nprocs) >> 32;
  HIDWORD(l->bucket.capacity) = v8;
  fill = l->bucket.fill;
  if ( HIDWORD(fill) == v8 && 1000000000 * nprocs < (unsigned int)fill || HIDWORD(fill) > v8 )
  {
    LODWORD(l->bucket.fill) = v7;
    HIDWORD(l->bucket.fill) = v8;
    internal_runtime_atomic_Store8();
    internal_runtime_atomic_Store();
    v6 = l;
  }

  else if ( HIDWORD(fill) == v8 && v7 > (unsigned int)fill || HIDWORD(fill) < v8 )
  {
    internal_runtime_atomic_Store8();
    v6 = l;
  }

  runtime__ptr_gcCPULimiterState_unlock(v6);
}
