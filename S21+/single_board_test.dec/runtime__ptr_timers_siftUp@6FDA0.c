// runtime.(*timers).siftUp
void __gostk runtime__ptr_timers_siftUp(runtime_timers_1 *ts, int i)
{
  int v2; // r10
  int v3; // r1
  unsigned int len; // r1
  runtime_timerWhen_0 *array; // r2
  int v6; // r0
  runtime_timerWhen_0 *v7; // r4
  unsigned int when; // r5
  int when_high; // r4
  runtime_timer_0 *timer; // r3
  int v11; // r8
  unsigned int v12; // r7
  runtime_timerWhen_0 *v13; // r8
  unsigned int v14; // r9
  runtime_timer_0 *v15; // r3
  int v16; // r6
  runtime_timerWhen_0 *v17; // r12
  int v18; // r0
  runtime_timerWhen_0 *v19; // r6
  runtime_timer_0 *v20; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = ts->heap.len;
  array = ts->heap.array;
  v6 = i;
  if ( i >= (int)len )
  {
    runtime_badTimer();
  }

  if ( i >= len )
  {
    runtime_panicIndex();
  }

  v7 = &array[i];
  when = v7->when;
  when_high = HIDWORD(v7->when);
  timer = array[i].timer;
  v20 = timer;
  v11 = when == 0;
  if ( (when_high < 0) | (when_high == 0) & (unsigned __int8)v11 )
  {
    runtime_badTimer();
  }

  while ( v6 > 0 )
  {
    v12 = (unsigned int)(v6 - 1) >> 2;
    if ( len <= v12 )
    {
      runtime_panicIndex();
    }

    v13 = &array[v12];
    v14 = v13->when;
    v11 = HIDWORD(v13->when);
    if ( v11 < when_high || v14 <= when && v11 == when_high )
    {
      timer = v20;
      break;
    }

    v15 = array[v12].timer;
    if ( v6 >= len )
    {
      runtime_panicIndex();
    }

    v16 = v6;
    v17 = &array[v6];
    LODWORD(v17->when) = v14;
    HIDWORD(v17->when) = v11;
    v11 = *(_DWORD *)&runtime_writeBarrier.enabled;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v11 = v15;
      *(_DWORD *)(v11 + 4) = array[v16].timer;
    }

    array[v16].timer = v15;
    timer = v20;
    v6 = v12;
  }

  if ( v6 >= len )
  {
    runtime_panicIndex();
  }

  v18 = v6;
  v19 = &array[v18];
  if ( v19->timer != timer )
  {
    LODWORD(v19->when) = when;
    HIDWORD(v19->when) = when_high;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v11 = timer;
      *(_DWORD *)(v11 + 4) = array[v18].timer;
    }

    array[v18].timer = timer;
  }
}
