// runtime.(*timers).adjust
void __gostk runtime__ptr_timers_adjust(runtime_timers_1 *ts, int64 now, bool force)
{
  int v3; // r10
  int v4; // r1
  runtime_timers_1 *v5; // r0
  int key_low; // r11
  runtime_timers_1 *v7; // r0
  int v8; // r1
  _BOOL4 v9; // r2
  char *v10; // r3
  int len; // r3
  runtime_timerWhen_0 *array; // r3
  runtime_timer_1 *timer; // r5
  runtime_timerWhen_0 *v14; // r3
  runtime_timer_0 **v15; // r0
  _BOOL4 v16; // r1
  runtime_timer_1 *v17; // r0
  int when_high; // r4
  runtime_timer_0 **v19; // r4
  char v20; // r2
  runtime_timers_1 *v21; // r1
  unsigned int v22; // r2
  unsigned int v23; // r3
  runtime_timerWhen_0 *v24; // r4
  int v25; // r5
  runtime_timer_0 *v26; // r6
  char *v27; // r7
  runtime_timer_0 **v28; // r8
  runtime_timerWhen_0 *v29; // r12
  int v30; // lr
  int v31; // r7
  runtime_timer_0 **v32; // r2
  runtime_timerWhen_0 *v33; // r4
  char *v34; // r6
  runtime_timer_0 *v35; // r6
  runtime_timer_0 **v36; // r2
  runtime_timers_1 *v37; // r2
  runtime_timer_0 *v38; // r2
  runtime_timer_0 **v39; // r3
  int v40; // r1
  int v41; // r1
  string s; // [sp+4h] [bp-24h]
  unsigned int s_4; // [sp+8h] [bp-20h]
  char s_4a; // [sp+8h] [bp-20h]
  int v45; // [sp+Ch] [bp-1Ch]
  bool changed; // [sp+13h] [bp-15h]
  bool changeda; // [sp+13h] [bp-15h]
  runtime_timer_0 **i; // [sp+14h] [bp-14h]
  int v49; // [sp+18h] [bp-10h]
  runtime_timerWhen_0 *tw; // [sp+1Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ts;
  key_low = SLOBYTE(ts->mu.key);
  if ( !force )
  {
    internal_runtime_atomic_Loadint64();
    if ( v45 == 0 && s_4 == 0 || SHIDWORD(now) < v45 || HIDWORD(now) == v45 && (unsigned int)now < s_4 )
    {
      return;
    }

    v5 = ts;
  }

  runtime__ptr_timers_wakeTime(v5);
  internal_runtime_atomic_Storeint64();
  s_4a = 0;
  internal_runtime_atomic_Storeint64();
  v7 = ts;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    len = v7->heap.len;
    if ( v8 >= len )
    {
      break;
    }

    if ( v8 >= (unsigned int)len )
    {
      goto LABEL_xF060;
    }

    array = v7->heap.array;
    timer = array[v8].timer;
    v14 = &array[v8];
    if ( v7 != timer->ts )
    {
      s.str = (uint8 *)"bad ts";
      s.len = 6;
      runtime_throw(s);

LABEL_xF060:
      runtime_panicIndex();
    }

    v49 = v8;
    i = (runtime_timer_0 **)v8;
    tw = v14;
    changed = v9;
    internal_runtime_atomic_Load8();
    if ( (s_4a & 6) != 0 )
    {
      runtime_lock2(&timer->mu);
      v17 = timer;
      if ( (timer->state & 1) == 0 )
      {
        runtime_badTimer();
      }

      if ( (timer->state & 4) != 0 )
      {
        s_4a = -1;
        internal_runtime_atomic_Xaddint32();
        v17 = timer;
        timer->state &= 248u;
        v21 = ts;
        v22 = ts->heap.len;
        v23 = v22 - 1;
        if ( v22 < v22 - 1 )
        {
          v41 = ts->heap.len;
          runtime_panicIndex();
        }

        v24 = ts->heap.array;
        v25 = 12 * v22 - 12;
        v26 = *(runtime_timer_0 **)((char *)&v24->timer + v25);
        v27 = (char *)v24 + v25;
        v28 = i;
        if ( (unsigned int)i >= v22 )
        {
          runtime_panicIndex();
        }

        v29 = &v24[v49];
        v30 = *((_DWORD *)v27 + 1);
        v31 = *((_DWORD *)v27 + 2);
        LODWORD(v29->when) = v30;
        HIDWORD(v29->when) = v31;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *i = v26;
          i[1] = v24[v49].timer;
          v28 = v32;
        }

        v24[v49].timer = v26;
        if ( v21->heap.len <= v23 )
        {
          v40 = v21->heap.len;
          runtime_panicIndex();
        }

        v33 = v21->heap.array;
        v34 = (char *)v33 + v25;
        *((_DWORD *)v34 + 1) = 0;
        *((_DWORD *)v34 + 2) = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v35 = *(runtime_timer_0 **)((char *)&v33->timer + v25);
          runtime_gcWriteBarrier1();
          *v28 = v35;
          v28 = v36;
        }

        *(runtime_timer_0 **)((char *)&v33->timer + v25) = nullptr;
        if ( v21->heap.cap < v23 )
        {
          runtime_panicSliceAcap();
        }

        v21->heap.len = v23;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v37 = v17->ts;
          runtime_gcWriteBarrier1();
          *v28 = v38;
          v28 = v39;
        }

        v17->ts = nullptr;
        v19 = (runtime_timer_0 **)((char *)v28 - 1);
        v20 = 1;
      }

      else if ( (timer->state & 2) != 0 )
      {
        when_high = HIDWORD(timer->when);
        LODWORD(tw->when) = timer->when;
        HIDWORD(tw->when) = when_high;
        timer->state &= ~2u;
        v19 = i;
        v20 = 1;
      }
      else
      {
        v19 = i;
        v20 = changed;
      }

      changeda = v20;
      runtime__ptr_timer_unlock(v17);
      v15 = v19;
      v16 = changeda;
    }
    else
    {
      v15 = i;
      v16 = changed;
    }

    v10 = (char *)v15 + 1;
    v7 = ts;
    v9 = v16;
    v8 = (int)v10;
  }

  if ( v9 )
  {
    runtime__ptr_timers_initHeap(v7);
    v7 = ts;
  }

  runtime__ptr_timers_updateMinWhenHeap(v7);
}
