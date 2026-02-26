// runtime.(*mLockProfile).recordLock
void __gostk runtime__ptr_mLockProfile_recordLock(runtime_mLockProfile_1 *prof, int64 cycles, runtime_mutex_1 *l)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r3
  runtime_mLockProfile_1 *v7; // r1
  runtime_mutex_1 *v8; // r4
  int v9; // r1
  int v10; // r2
  int v11; // r1
  int v12; // r2
  int cyclesLost; // r2
  int cyclesLost_high; // r4
  uint64 v15; // [sp+4h] [bp-28h]
  uint64 v16; // [sp+4h] [bp-28h]
  uint64 v17; // [sp+14h] [bp-18h]
  uint64 prevScore_low4; // [sp+1Ch] [bp-10h]
  int64 d; // [sp+24h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD(cycles);
  v6 = cycles;
  if ( cycles >= 0 && (HIDWORD(cycles) != 0 || (_DWORD)cycles != 0) )
  {
    v7 = prof;
    if ( prof->disabled )
    {
      cyclesLost = prof->cyclesLost;
      cyclesLost_high = HIDWORD(prof->cyclesLost);
      LODWORD(prof->cyclesLost) = cyclesLost + cycles;
      HIDWORD(prof->cyclesLost) = HIDWORD(cycles) + __CFADD__(cyclesLost, (_DWORD)cycles) + cyclesLost_high;
    }
    else
    {
      v8 = l;
      if ( l == (runtime_mutex_1 *)prof->pending )
      {
        prof->cycles += cycles;
      }
      else
      {
        if ( (LODWORD(prof->cycles) == 0 || HIDWORD(prof->cycles) != 0) && SHIDWORD(prof->cycles) <= 0 )
        {
LABEL_x2924:
          v7->pending = (uintptr)v8;
          LODWORD(v7->cycles) = v6;
          HIDWORD(v7->cycles) = v5;
          return;
        }

        d = prof->cycles;
        v15 = runtime_cheaprand64();
        prevScore_low4 = runtime_uint64mod(v15, d);
        v16 = runtime_cheaprand64();
        v17 = runtime_uint64mod(v16, cycles);
        if ( (HIDWORD(v17) != HIDWORD(prevScore_low4) || (unsigned int)v17 >= (unsigned int)prevScore_low4)
          && HIDWORD(v17) >= HIDWORD(prevScore_low4) )
        {
          v9 = prof->cyclesLost;
          v10 = HIDWORD(prof->cyclesLost);
          LODWORD(prof->cyclesLost) = d + v9;
          HIDWORD(prof->cyclesLost) = v10 + __CFADD__((_DWORD)d, v9) + HIDWORD(d);
          v7 = prof;
          v6 = cycles;
          v8 = l;
          v5 = HIDWORD(cycles);
          goto LABEL_x2924;
        }

        v11 = prof->cyclesLost;
        v12 = HIDWORD(prof->cyclesLost);
        LODWORD(prof->cyclesLost) = cycles + v11;
        HIDWORD(prof->cyclesLost) = v12 + __CFADD__((_DWORD)cycles, v11) + HIDWORD(cycles);
      }
    }
  }
}
