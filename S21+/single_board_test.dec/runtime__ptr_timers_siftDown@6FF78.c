// runtime.(*timers).siftDown
void __gostk runtime__ptr_timers_siftDown(runtime_timers_1 *ts, int i)
{
  int v2; // r10
  int v3; // r1
  int len; // r1
  runtime_timerWhen_0 *array; // r4
  unsigned int cap; // r2
  unsigned int v7; // r0
  runtime_timerWhen_0 *v8; // r5
  unsigned int when; // r6
  int when_high; // r5
  runtime_timer_0 *timer; // r3
  int v12; // r7
  runtime_timer_0 **v13; // r8
  unsigned int v14; // r9
  char *v15; // r7
  unsigned int v16; // r12
  int v17; // lr
  int v18; // r1
  runtime_timer_0 *v19; // r7
  runtime_timerWhen_0 *v20; // r6
  int v21; // r8
  runtime_timerWhen_0 *v22; // lr
  int v23; // r0
  int v24; // r6
  int v25; // r0
  int v26; // r0
  runtime_timerWhen_0 *v27; // r2
  unsigned int v28; // r3
  int v29; // r7
  int v30; // r12
  int v31; // [sp+Ch] [bp-20h]
  unsigned int v32; // [sp+10h] [bp-1Ch]
  int c; // [sp+14h] [bp-18h]
  char *v34; // [sp+18h] [bp-14h]
  int v35; // [sp+1Ch] [bp-10h]
  unsigned int v36; // [sp+20h] [bp-Ch]
  runtime_timer_0 *v37; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = ts->heap.len;
  v31 = len;
  array = ts->heap.array;
  cap = ts->heap.cap;
  v32 = cap;
  v7 = i;
  if ( i >= len )
  {
    runtime_badTimer();
  }

  if ( len > 4 * i + 1 )
  {
    if ( i >= (unsigned int)len )
    {
      runtime_panicIndex();
    }

    v8 = &array[i];
    when = v8->when;
    v36 = when;
    when_high = HIDWORD(v8->when);
    v35 = when_high;
    timer = array[i].timer;
    v37 = timer;
    if ( when_high == 0 && when == 0 || when_high < 0 )
    {
      runtime_badTimer();
    }

    while ( 1 )
    {
      v12 = 4 * v7;
      v13 = (runtime_timer_0 **)(4 * v7 + 1);
      if ( len <= (int)v13 )
      {
        break;
      }

      if ( len >= v12 + 5 )
      {
        len = v12 + 5;
        v14 = v31;
      }
      else
      {
        v14 = len;
      }

      if ( len > cap )
      {
        runtime_panicSliceAcap();
      }

      if ( len < (unsigned int)v13 )
      {
        runtime_panicSliceB();
      }

      v15 = (char *)array + ((48 * v7 + 12) & ((int)(1 - (cap - 4 * v7)) >> 31));
      v13 = (runtime_timer_0 **)(len - 4 * v7 - 1);
      v16 = when;
      v17 = 0;
      c = -1;
      v18 = when_high;
      while ( v17 < (int)v13 )
      {
        v34 = v15;
        v28 = *((_DWORD *)v15 + 1);
        v29 = *((_DWORD *)v15 + 2);
        if ( when_high > v29 || when > v28 && when_high == v29 )
        {
          v30 = v17 + 4 * v7 + 1;
        }
        else
        {
          v29 = when_high;
          v28 = when;
          v30 = c;
        }

        ++v17;
        cap = v32;
        when_high = v29;
        when = v28;
        c = v30;
        timer = v37;
        v16 = v36;
        v15 = v34 + 12;
        v18 = v35;
      }

      if ( c < 0 )
      {
        when_high = v18;
        when = v16;
        len = v14;
        break;
      }

      if ( c >= v14 )
      {
        runtime_panicIndex();
      }

      v19 = array[c].timer;
      v20 = &array[c];
      if ( v7 >= v14 )
      {
        runtime_panicIndex();
      }

      v21 = 3 * v7;
      v22 = &array[v7];
      v23 = v20->when;
      v24 = HIDWORD(v20->when);
      LODWORD(v22->when) = v23;
      HIDWORD(v22->when) = v24;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v21 = v19;
        *(_DWORD *)(v21 + 4) = *((_DWORD *)&array->timer + v25);
        v21 = v25;
        v16 = v36;
      }

      *((_DWORD *)&array->timer + v21) = v19;
      len = v14;
      when_high = v35;
      when = v16;
      v7 = c;
    }

    if ( v7 >= len )
    {
      runtime_panicIndex();
    }

    v26 = v7;
    v27 = &array[v26];
    if ( v27->timer != timer )
    {
      LODWORD(v27->when) = when;
      HIDWORD(v27->when) = when_high;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v13 = timer;
        v13[1] = array[v26].timer;
      }

      array[v26].timer = timer;
    }
  }
}
