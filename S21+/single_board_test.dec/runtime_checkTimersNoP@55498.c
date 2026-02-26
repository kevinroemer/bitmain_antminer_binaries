// runtime.checkTimersNoP
int64 __gostk runtime_checkTimersNoP(
        _slice__ptr_runtime_p allpSnapshot,
        runtime_pMask timerpMaskSnapshot,
        int64 pollUntil)
{
  int v3; // r10
  int v4; // r1
  unsigned __int64 v5; // r0
  unsigned int v6; // r2
  char v7; // t1
  int64 p_4; // [sp+8h] [bp-20h]
  unsigned __int64 id; // [sp+18h] [bp-10h]
  unsigned int pollUntil_low4_0; // [sp+20h] [bp-8h]
  runtime_p_0 *p2; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  LODWORD(v5) = 0;
  HIDWORD(v5) = HIDWORD(pollUntil);
  v6 = pollUntil;
  while ( allpSnapshot.len > (int)v5 )
  {
    id = v5;
    pollUntil_low4_0 = v6;
    p2 = allpSnapshot.array[v5];
    if ( runtime_pMask_read(timerpMaskSnapshot, v5) )
    {
      v7 = p2->id;
      p_4 = runtime__ptr_timers_wakeTime(&p2->timers);
      v5 = p_4;
      if ( HIDWORD(p_4) != 0 || (_DWORD)p_4 != 0 )
      {
        if ( (HIDWORD(id) != 0 || pollUntil_low4_0 != 0)
          && (HIDWORD(id) != HIDWORD(p_4) || pollUntil_low4_0 <= (unsigned int)p_4)
          && SHIDWORD(id) <= SHIDWORD(p_4) )
        {
          v5 = __PAIR64__(HIDWORD(id), pollUntil_low4_0);
        }
      }
      else
      {
        v5 = __PAIR64__(HIDWORD(id), pollUntil_low4_0);
      }
    }
    else
    {
      v5 = __PAIR64__(HIDWORD(id), pollUntil_low4_0);
    }

    v6 = v5;
    LODWORD(v5) = id + 1;
  }

  return __PAIR64__(HIDWORD(v5), v6);
}
