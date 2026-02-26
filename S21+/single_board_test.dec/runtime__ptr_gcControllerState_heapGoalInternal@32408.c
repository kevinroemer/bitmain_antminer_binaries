// runtime.(*gcControllerState).heapGoalInternal
retval_32408 __gostk runtime__ptr_gcControllerState_heapGoalInternal(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  uint64 v4; // r0
  unsigned int v5; // r2
  unsigned int v6; // r3
  uint64 v7; // r0
  unsigned int triggered; // r5
  unsigned int triggered_high; // r4
  unsigned __int64 v10; // kr00_8
  uint64 v11; // [sp+8h] [bp-10h]
  uint64 v12; // [sp+8h] [bp-10h]
  uint64 v13; // [sp+10h] [bp-8h]
  retval_32408 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Load64();
  v13 = v11;
  v12 = runtime__ptr_gcControllerState_memoryLimitHeapGoal(c);
  v4 = v12;
  if ( HIDWORD(v13) > HIDWORD(v12) || (unsigned int)v13 > (unsigned int)v12 && HIDWORD(v13) == HIDWORD(v12) )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    internal_runtime_atomic_Load64();
    v7 = v12;
    v5 = HIDWORD(v12);
    v6 = v12;
    if ( HIDWORD(v12) <= HIDWORD(v13) && ((unsigned int)v12 <= (unsigned int)v13 || HIDWORD(v12) != HIDWORD(v13)) )
    {
      v7 = v13;
    }

    triggered = c->triggered;
    triggered_high = HIDWORD(c->triggered);
    if ( triggered_high != -1 || triggered != -1 )
    {
      v10 = __PAIR64__(triggered_high, triggered) + 65536;
      if ( HIDWORD(v7) >= HIDWORD(v10) && ((unsigned int)v10 <= (unsigned int)v7 || HIDWORD(v7) != HIDWORD(v10)) )
      {
        v10 = v7;
      }
    }
    else
    {
      v10 = v7;
    }

    v4 = v10;
  }

  result.goal = v4;
  result.minTrigger = __PAIR64__(v5, v6);
  return result;
}
