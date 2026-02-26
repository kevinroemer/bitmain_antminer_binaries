// runtime.(*timers).check
retval_6F190 __gostk runtime__ptr_timers_check(runtime_timers_1 *ts, int64 now)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r2
  int v5; // r4
  int key_low; // r11
  char *v7; // r1
  char v8; // t1
  runtime_timers_1 *v9; // r2
  _BOOL4 v10; // r0
  runtime_timers_1 *v11; // r0
  unsigned int v12; // r2
  unsigned int v13; // r3
  bool v14; // r1
  char i; // r0
  runtime_timers_1 *v16; // r1
  int64 v17; // r0
  char *v18; // r4
  char v19; // t1
  runtime_timers_1 *v20; // [sp+4h] [bp-40h]
  int64 nowa; // [sp+8h] [bp-3Ch]
  int nowb; // [sp+8h] [bp-3Ch]
  int64 v23; // [sp+10h] [bp-34h]
  char v24; // [sp+1Bh] [bp-29h]
  bool v25; // [sp+1Bh] [bp-29h]
  unsigned int v26; // [sp+2Ch] [bp-18h]
  int64 v27; // [sp+2Ch] [bp-18h]
  unsigned int v28; // [sp+30h] [bp-14h]
  int now_high4_0; // [sp+34h] [bp-10h]
  unsigned int now_low4_0; // [sp+38h] [bp-Ch]
  retval_6F190 result; // [sp+54h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  nowa = runtime__ptr_timers_wakeTime(ts);
  if ( HIDWORD(nowa) == 0 && (_DWORD)nowa == 0 )
  {
    result.rnow = now;
    result.pollUntil = 0;
    result.ran = 0;
  }
  else
  {
    v4 = now;
    v5 = HIDWORD(now);
    if ( (_DWORD)now == 0 && HIDWORD(now) == 0 )
    {
      runtime_nanotime1();
      v5 = nowa;
      v4 = (unsigned int)v20;
    }

    now_low4_0 = v4;
    now_high4_0 = v5;
    key_low = SLOBYTE(ts->mu.key);
    internal_runtime_atomic_Loadint32();
    if ( (int)nowa < 0 )
    {
      runtime_badTimer();
    }

    v7 = *(char **)(*(_DWORD *)(v2 + 24) + 116);
    v8 = *v7;
    v9 = ts;
    if ( ts == (runtime_timers_1 *)(v7 + 4504) )
    {
      internal_runtime_atomic_Load();
      v10 = (int)nowa > (int)nowa / 4;
      v9 = ts;
    }
    else
    {
      v10 = 0;
    }

    if ( (now_low4_0 >= (unsigned int)nowa || v5 != HIDWORD(nowa)) && v5 >= SHIDWORD(nowa) || v10 )
    {
      runtime_lock2(&v9->mu);
      v11 = ts;
      if ( ts->heap.len )
      {
        runtime__ptr_timers_adjust(ts, __SPAIR64__(v5, now_low4_0), 0);
        for ( i = 0; ; i = 1 )
        {
          v24 = i;
          v16 = ts;
          if ( !ts->heap.len )
          {
            v12 = 0;
            v13 = 0;
            goto LABEL_x444;
          }

          v23 = runtime__ptr_timers_run(ts, __SPAIR64__(v5, now_low4_0));
          v17 = v23;
          if ( HIDWORD(v23) != 0 || (_DWORD)v23 != 0 )
          {
            break;
          }
        }

        if ( ((_DWORD)v23 == 0 || HIDWORD(v23) != 0) && SHIDWORD(v23) <= 0 )
        {
          v17 = 0;
        }

        v12 = HIDWORD(v17);
        v13 = v17;
        v16 = ts;

LABEL_x444:
        v18 = *(char **)(*(_DWORD *)(v2 + 24) + 116);
        v19 = *v18;
        if ( v16 == (runtime_timers_1 *)(v18 + 4504) )
        {
          v28 = v12;
          v26 = v13;
          internal_runtime_atomic_Loadint32();
          internal_runtime_atomic_Load();
          if ( nowb > nowb / 4 )
          {
            runtime__ptr_timers_adjust(ts, __SPAIR64__(now_high4_0, now_low4_0), 1);
          }

          v16 = ts;
          v12 = v28;
          v13 = v26;
        }

        v11 = v16;
        v14 = v24;
      }
      else
      {
        v12 = 0;
        v13 = 0;
        v14 = 0;
      }

      v27 = __PAIR64__(v12, v13);
      v25 = v14;
      runtime__ptr_timers_unlock(v11);
      result.rnow = __PAIR64__(now_high4_0, now_low4_0);
      result.pollUntil = v27;
      result.ran = v25;
    }
    else
    {
      result.rnow = __PAIR64__(v5, now_low4_0);
      result.pollUntil = nowa;
      result.ran = 0;
    }
  }

  return result;
}
