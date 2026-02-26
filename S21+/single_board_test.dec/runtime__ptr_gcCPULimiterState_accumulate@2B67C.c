// runtime.(*gcCPULimiterState).accumulate
void __gostk runtime__ptr_gcCPULimiterState_accumulate(runtime_gcCPULimiterState *l, int64 mutatorTime, int64 gcTime)
{
  int v3; // r10
  int v4; // r1
  uint64 v5; // kr00_8
  int64 v6; // kr08_8
  int overflow; // r3
  int overflow_high; // r4
  int capacity_high; // r2
  bool v10; // nf
  bool v11; // zf
  unsigned int v12; // r3
  unsigned int v13; // r5
  bool enabled; // [sp+Fh] [bp-Dh]
  unsigned int fill_high; // [sp+10h] [bp-Ch]
  unsigned int fill; // [sp+14h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  fill = l->bucket.fill;
  fill_high = HIDWORD(l->bucket.fill);
  v5 = l->bucket.capacity - __PAIR64__(fill_high, fill);
  enabled = HIDWORD(v5) == 0 && LODWORD(l->bucket.capacity) == fill;
  v6 = gcTime - mutatorTime;
  if ( (unsigned __int64)(gcTime - mutatorTime) >> 32 == 0 && (_DWORD)gcTime != (_DWORD)mutatorTime
    || (int)((unsigned __int64)(gcTime - mutatorTime) >> 32) > 0 )
  {
    if ( HIDWORD(v6) > HIDWORD(v5) || HIDWORD(v6) == HIDWORD(v5) && (unsigned int)v6 >= (unsigned int)v5 )
    {
      overflow = l->overflow;
      overflow_high = HIDWORD(l->overflow);
      LODWORD(l->overflow) = overflow + v6 - v5;
      HIDWORD(l->overflow) = ((v6 - v5) >> 32) + __CFADD__(overflow, v6 - v5) + overflow_high;
      capacity_high = HIDWORD(l->bucket.capacity);
      LODWORD(l->bucket.fill) = l->bucket.capacity;
      HIDWORD(l->bucket.fill) = capacity_high;
      if ( !enabled )
      {
        internal_runtime_atomic_Store8();
        internal_runtime_atomic_Store();
      }

      return;
    }

    v10 = v6 < 0;
  }
  else
  {
    v10 = v6 < 0;
  }

  if ( v10 )
  {
    v12 = HIDWORD(l->bucket.fill);
    v13 = l->bucket.fill;
    if ( fill_high < (unsigned __int64)(mutatorTime - gcTime) >> 32
      || (int)mutatorTime - (int)gcTime >= fill && fill_high == (unsigned __int64)(mutatorTime - gcTime) >> 32 )
    {
      l->bucket.fill = 0;
      v11 = HIDWORD(v6) == 0;
      goto LABEL_xB850;
    }
  }
  else
  {
    v12 = HIDWORD(l->bucket.fill);
    v13 = l->bucket.fill;
  }

  l->bucket.fill = __PAIR64__(v12, v13) - (mutatorTime - gcTime);
  v11 = HIDWORD(v6) == 0;

LABEL_xB850:
  if ( (!v11 || (_DWORD)gcTime != (_DWORD)mutatorTime) && enabled )
  {
    internal_runtime_atomic_Store8();
  }
}
