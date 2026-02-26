// runtime.(*gcControllerState).trigger
retval_328FC __gostk runtime__ptr_gcControllerState_trigger(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  unsigned int heapMarked; // r3
  unsigned int heapMarked_high; // r4
  unsigned int v5; // r5
  unsigned int v6; // r6
  uint64 v7; // kr08_8
  unsigned __int64 v8; // kr18_8
  unsigned int v9; // r0
  unsigned int v10; // r4
  unsigned int v11; // r6
  unsigned int v12; // r9
  _BYTE s[20]; // [sp+4h] [bp-34h]
  string sa; // [sp+4h] [bp-34h]
  string sb; // [sp+4h] [bp-34h]
  string sc; // [sp+4h] [bp-34h]
  uint64 v17; // [sp+20h] [bp-18h]
  uint64 v18; // [sp+30h] [bp-8h]
  retval_328FC result; // [sp+40h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  *(retval_32408 *)&s[4] = runtime__ptr_gcControllerState_heapGoalInternal(c);
  heapMarked = c->heapMarked;
  heapMarked_high = HIDWORD(c->heapMarked);
  if ( heapMarked >= *(_DWORD *)&s[4] && heapMarked_high == *(_DWORD *)&s[8] || heapMarked_high > *(_DWORD *)&s[8] )
  {
    result._r0 = *(_QWORD *)&s[4];
    result._r1 = *(_QWORD *)&s[4];
  }
  else
  {
    v5 = HIDWORD(c->heapMarked);
    if ( heapMarked > *(_DWORD *)&s[12] && heapMarked_high == *(_DWORD *)&s[16] || heapMarked_high > *(_DWORD *)&s[16] )
    {
      v6 = c->heapMarked;
    }
    else
    {
      heapMarked_high = *(_DWORD *)&s[16];
      v6 = c->heapMarked;
      heapMarked = *(_DWORD *)&s[12];
    }

    LODWORD(v18) = *(_DWORD *)&s[4];
    v7 = __PAIR64__(
           (45 * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6)) >> 32,
           45 * (unsigned int)((__int64)(*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6))
       + __PAIR64__(v5, v6);
    if ( !((heapMarked_high < HIDWORD(v7))
         | ((unsigned int)v7 > heapMarked)
         & (heapMarked_high == (__PAIR64__(
                                  (45 * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6)) >> 32,
                                  45 * (unsigned int)((__int64)(*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6))
                              + __PAIR64__(v5, v6)) >> 32)) )
    {
      v7 = __PAIR64__(heapMarked_high, heapMarked);
    }

    if ( *(_DWORD *)&s[4] > 4194304u && *(_DWORD *)&s[8] == 0 || *(_DWORD *)&s[8] != 0 )
    {
      v8 = *(_QWORD *)&s[4] - 4194304LL;
      if ( !((*(_DWORD *)&s[4] - 4194304 > 61 * (unsigned int)((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6) + v6)
           & ((unsigned __int64)(*(_QWORD *)&s[4] - 4194304LL) >> 32 == (61
                                                                       * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6)
                                                                       + __PAIR64__(v5, v6)) >> 32)
           | ((unsigned __int64)(*(_QWORD *)&s[4] - 4194304LL) >> 32 > (61
                                                                      * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6)
                                                                      + __PAIR64__(v5, v6)) >> 32)) )
      {
        v8 = 61 * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6) + __PAIR64__(v5, v6);
      }
    }
    else
    {
      v8 = 61 * ((*(_QWORD *)&s[4] - __PAIR64__(v5, v6)) >> 6) + __PAIR64__(v5, v6);
    }

    HIDWORD(v18) = *(_DWORD *)&s[8];
    v17 = v7;
    if ( ((unsigned int)v8 >= (unsigned int)v7 || HIDWORD(v8) != HIDWORD(v7)) && HIDWORD(v8) >= HIDWORD(v7) )
    {
      v7 = v8;
    }

    internal_runtime_atomic_Load64();
    v9 = HIDWORD(v17);
    v10 = v17;
    if ( ((v18 - *(_QWORD *)&s[4]) >> 32 != HIDWORD(v17) || (_DWORD)v17 == 0)
      && (v18 - *(_QWORD *)&s[4]) >> 32 >= HIDWORD(v17) )
    {
      v9 = (v18 - *(_QWORD *)&s[4]) >> 32;
      v10 = 0;
    }

    v11 = HIDWORD(v7);
    v12 = v7;
    if ( (v9 != HIDWORD(v7) || v10 <= (unsigned int)v7) && v9 <= HIDWORD(v7) )
    {
      v11 = v9;
      v12 = v10;
    }

    if ( v12 > *(_DWORD *)&s[4] && v11 == *(_DWORD *)&s[8] || v11 > *(_DWORD *)&s[8] )
    {
      runtime_printlock();
      *(_DWORD *)s = "trigger=";
      *(_DWORD *)&s[4] = 8;
      runtime_printstring(*(string *)s);
      runtime_printuint(__PAIR64__(v11, v12));
      *(_DWORD *)s = " heapGoal=";
      *(_DWORD *)&s[4] = 10;
      runtime_printstring(*(string *)s);
      runtime_printuint(__PAIR64__(*(unsigned int *)&s[8], v18));
      runtime_printnl();
      runtime_printunlock();
      runtime_printlock();
      sa.str = (uint8 *)"minTrigger=";
      sa.len = 11;
      runtime_printstring(sa);
      runtime_printuint(v17);
      sb.str = (uint8 *)" maxTrigger=";
      sb.len = 12;
      runtime_printstring(sb);
      runtime_printuint(v7);
      runtime_printnl();
      runtime_printunlock();
      sc.str = (uint8 *)"produced a trigger greater than the heap goal";
      sc.len = 45;
      runtime_throw(sc);
    }

    result._r0 = __PAIR64__(v11, v12);
    result._r1 = v18;
  }

  return result;
}
