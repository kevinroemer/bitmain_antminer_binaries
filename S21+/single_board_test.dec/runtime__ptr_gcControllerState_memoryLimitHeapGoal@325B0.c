// runtime.(*gcControllerState).memoryLimitHeapGoal
uint64 __gostk runtime__ptr_gcControllerState_memoryLimitHeapGoal(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  unsigned __int64 v4; // r2
  unsigned int v5; // r4
  unsigned int v6; // r2
  __int64 v7; // r0
  unsigned int heapMarked; // r1
  unsigned int heapMarked_high; // r0
  __int64 v10; // [sp+8h] [bp-3Ch]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Loadint64();
  if ( (_DWORD)v10 == 0 && HIDWORD(v10) == 0 )
  {
    return c->heapMarked;
  }

  v4 = __PAIR64__(HIDWORD(v10) / 100 + 1, (unsigned int)v10 / 100)
     + 42949672LL * (HIDWORD(v10) % 100)
     + ((unsigned int)v10 % 100 + 96 * (HIDWORD(v10) % 100)) / 100;
  v5 = 3 * v4;
  v6 = (3 * v4) >> 32;
  if ( v6 == 0 && v5 < 1048576 )
  {
    v6 = 0;
    v5 = 1048576;
  }

  if ( (v6 != HIDWORD(v10) || (unsigned int)v10 >= v5) && v6 <= HIDWORD(v10) )
  {
    v7 = v10 - __PAIR64__(v6, v5);
    if ( (v6 != HIDWORD(v7) || (unsigned int)v7 >= v5) && v6 <= HIDWORD(v7) )
    {
      v6 = (v10 - __PAIR64__(v6, v5)) >> 32;
      v5 = v7;
    }
  }

  heapMarked = c->heapMarked;
  heapMarked_high = HIDWORD(c->heapMarked);
  if ( (v6 != heapMarked_high || v5 >= heapMarked) && v6 >= heapMarked_high )
  {
    heapMarked_high = v6;
    heapMarked = v5;
  }

  return __PAIR64__(heapMarked_high, heapMarked);
}
