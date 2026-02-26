// runtime.saveBlockEventStack
void __gostk runtime_saveBlockEventStack(int64 cycles, int64 rate, _slice_uintptr stk, int which)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r5
  unsigned int v9; // r6
  int v10; // r1
  int cycles_high; // r2
  double v12; // d1
  int v13; // r1
  int v14; // r2
  runtime_bucket *v15; // [sp+1Ch] [bp-18h]
  double v16; // [sp+20h] [bp-14h]
  double count; // [sp+28h] [bp-Ch]
  runtime_blockRecord *bp; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v15 = runtime_stkbucket(which, 0, stk, 1);
  bp = runtime__ptr_bucket_bp(v15);
  runtime_lock2(&runtime_profBlockLock);
  if ( which == 2 )
  {
    v6 = HIDWORD(cycles);
    v7 = HIDWORD(rate);
    v8 = rate;
    v9 = cycles;
    if ( SHIDWORD(cycles) < SHIDWORD(rate)
      || HIDWORD(cycles) == HIDWORD(rate) && (unsigned int)rate > (unsigned int)cycles )
    {
      count = bp->count;
      v16 = runtime_int64tofloat64(rate);
      bp->count = v16 / runtime_int64tofloat64(cycles) + count;
      v10 = bp->cycles;
      cycles_high = HIDWORD(bp->cycles);
      LODWORD(bp->cycles) = rate + v10;
      HIDWORD(bp->cycles) = cycles_high + __CFADD__((_DWORD)rate, v10) + HIDWORD(rate);
      goto LABEL_x3048;
    }
  }
  else
  {
    v6 = HIDWORD(cycles);
    v7 = HIDWORD(rate);
    v8 = rate;
    v9 = cycles;
  }

  if ( which == 3 )
  {
    v12 = bp->count;
    bp->count = runtime_int64tofloat64(__SPAIR64__(v7, v8)) + v12;
    v13 = bp->cycles;
    v14 = HIDWORD(bp->cycles);
    LODWORD(bp->cycles) = v13 + cycles * rate;
    HIDWORD(bp->cycles) = v14 + __CFADD__(v13, cycles * rate) + ((unsigned __int64)(cycles * rate) >> 32);
  }
  else
  {
    bp->count = bp->count + 1.0;
    bp->cycles += __PAIR64__(v6, v9);
  }

LABEL_x3048:
  runtime_unlock2(&runtime_profBlockLock);
}
