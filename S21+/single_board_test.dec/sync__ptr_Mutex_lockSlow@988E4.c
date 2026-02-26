// sync.(*Mutex).lockSlow
void __gostk sync__ptr_Mutex_lockSlow(sync_Mutex *m)
{
  int v1; // r10
  int v2; // r1
  int32 state; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r4
  unsigned int v7; // r5
  unsigned int v8; // r6
  int v9; // r7
  _BOOL4 v10; // r8
  int32 v11; // r4
  int v12; // r5
  int v13; // r0
  int v14; // r6
  unsigned __int64 v15; // r2
  char v16; // r8
  unsigned int v17; // r0
  unsigned int v18; // r3
  bool v19; // r1
  int64 v20; // kr00_8
  string i; // [sp+4h] [bp-30h]
  int64 ia; // [sp+4h] [bp-30h]
  string ib; // [sp+4h] [bp-30h]
  bool i_4; // [sp+8h] [bp-2Ch]
  char v25; // [sp+10h] [bp-24h]
  bool starving; // [sp+14h] [bp-20h]
  bool awoke; // [sp+16h] [bp-1Eh]
  bool awokea; // [sp+16h] [bp-1Eh]
  unsigned __int64 waitStartTime_low4; // [sp+18h] [bp-1Ch]
  unsigned __int64 waitStartTime_low4a; // [sp+18h] [bp-1Ch]
  int32 old; // [sp+20h] [bp-14h]
  int iter; // [sp+28h] [bp-Ch]
  int v33; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state = m->state;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    waitStartTime_low4 = __PAIR64__(v7, v8);
    awoke = v6;
    starving = v5;
    iter = v4;
    old = state;
    v9 = state & 5;
    v33 = v9;
    if ( v9 == 1 )
    {
      i_4 = sync_runtime_canSpin(v4);
      state = old;
      v5 = starving;
      v6 = (unsigned __int8)v6;
      v9 = 1;
      v10 = i_4;
    }
    else
    {
      v10 = 0;
    }

    if ( !v10 )
    {
      break;
    }

    if ( !v6 && (state & 2) == 0 )
    {
      if ( state >> 3 )
      {
        sync_atomic_CompareAndSwapInt32();
        if ( v25 )
        {
          LOBYTE(v6) = 1;
        }
      }
    }

    awokea = v6;
    sync_runtime_doSpin();
    v11 = m->state;
    v12 = iter + 1;
    v13 = starving;
    v14 = awokea;
    v15 = waitStartTime_low4;

LABEL_x914:
    state = v11;
    v6 = v14;
    v8 = v15;
    v4 = v12;
    v7 = HIDWORD(v15);
    v5 = v13;
  }

  if ( (state & 4) != 0 )
  {
    v16 = state;
  }
  else
  {
    v16 = state | 1;
  }

  if ( v9 )
  {
    v16 += 8;
  }

  if ( v5 )
  {
    if ( (state & 1) != 0 )
    {
      v16 |= 4u;
    }
  }

  if ( v6 )
  {
    if ( (v16 & 2) == 0 )
    {
      i.str = (uint8 *)"sync: inconsistent mutex state";
      i.len = 30;
      sync_throw(i);
    }
  }

  sync_atomic_CompareAndSwapInt32();
  if ( !v25 )
  {
    v11 = m->state;
    v12 = iter;
    v13 = starving;
    v14 = awoke;
    v15 = waitStartTime_low4;
    goto LABEL_x914;
  }

  if ( !v33 )
  {
    return;
  }

  v17 = v7;
  v18 = v8;
  v19 = v7 != 0 || v8 != 0;
  if ( v7 == 0 && v8 == 0 )
  {
    v20 = sync_runtime_nanotime();
    v19 = v7 != 0 || v8 != 0;
    v17 = HIDWORD(v20);
    v18 = v20;
  }

  waitStartTime_low4a = __PAIR64__(v17, v18);
  sync_runtime_SemacquireMutex(&m->sema, v19, 1);
  if ( starving )
  {
    v15 = waitStartTime_low4a;
    v13 = 1;
  }
  else
  {
    ia = sync_runtime_nanotime();
    v15 = waitStartTime_low4a;
    v13 = (ia - waitStartTime_low4a) >> 32 == 0 && (unsigned int)(ia - waitStartTime_low4a) > 1000000
       || (int)((ia - waitStartTime_low4a) >> 32) > 0;
  }

  v11 = m->state;
  if ( (m->state & 4) == 0 )
  {
    v12 = 0;
    v14 = 1;
    goto LABEL_x914;
  }

  if ( (v11 & 3) != 0 || !(v11 >> 3) )
  {
    ib.str = (uint8 *)"sync: inconsistent mutex state";
    ib.len = 30;
    sync_throw(ib);
  }

  sync_atomic_AddInt32();
}
