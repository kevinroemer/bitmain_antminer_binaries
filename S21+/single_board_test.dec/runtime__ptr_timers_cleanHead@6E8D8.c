// runtime.(*timers).cleanHead
void __gostk runtime__ptr_timers_cleanHead(runtime_timers_1 *ts)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_timers_1 *v4; // r0
  int key_low; // r11
  int i; // r1
  int len; // r2
  int v8; // r11
  runtime_timer_1 *v9; // r0
  runtime_timers_1 *v10; // r1
  int v11; // r1
  runtime_timers_1 *v12; // r0
  unsigned int v13; // r2
  runtime_timerWhen_0 *array; // r3
  char *v15; // r5
  int v16; // r5
  int cap; // r2
  string l; // [sp+4h] [bp-24h]
  char updated; // [sp+8h] [bp-20h]
  int v20; // [sp+14h] [bp-14h]
  int v21; // [sp+18h] [bp-10h]
  runtime_timer_0 *t; // [sp+1Ch] [bp-Ch]
  runtime_timer_1 *v23; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ts;
  key_low = SLOBYTE(ts->mu.key);
  for ( i = v2; ; i = v2 )
  {
    len = v4->heap.len;
    if ( !len || *(_BYTE *)(i + 106) )
    {
      break;
    }

    v21 = v4->heap.len;
    v20 = 12 * len - 12;
    v23 = *(runtime_timer_0 **)((char *)&v4->heap.array->timer + v20);
    v8 = SLOBYTE(v23->mu.key);
    internal_runtime_atomic_Load8();
    if ( (updated & 4) != 0 )
    {
      runtime_lock2(&v23->mu);
      v9 = v23;
      if ( (v23->state & 4) != 0 )
      {
        v23->state &= 248u;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v10 = v23->ts;
          runtime_gcWriteBarrier1();
          *v1 = v11;
        }

        v9->ts = nullptr;
        updated = -1;
        internal_runtime_atomic_Xaddint32();
        v12 = ts;
        v13 = v21 - 1;
        if ( ts->heap.len <= (unsigned int)(v21 - 1) )
        {
          runtime_panicIndex();
        }

        array = ts->heap.array;
        v15 = (char *)array + v20;
        *((_DWORD *)v15 + 1) = 0;
        *((_DWORD *)v15 + 2) = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v16 = *(int *)((char *)&array->timer + v20);
          runtime_gcWriteBarrier1();
          *v1 = v16;
        }

        *(runtime_timer_0 **)((char *)&array->timer + v20) = nullptr;
        if ( v12->heap.cap < v13 )
        {
          cap = v12->heap.cap;
          runtime_panicSliceAcap();
        }

        v12->heap.len = v13;
      }

      runtime__ptr_timer_unlock(v23);
    }
    else
    {
      if ( !ts->heap.len )
      {
        goto LABEL_xAF0;
      }

      if ( ts != ts->heap.array->timer->ts )
      {
        l.str = (uint8 *)"bad ts";
        l.len = 6;
        runtime_throw(l);

LABEL_xAF0:
        runtime_panicIndex();
      }

      t = ts->heap.array->timer;
      internal_runtime_atomic_Load8();
      if ( (updated & 6) == 0 )
      {
        return;
      }

      runtime_lock2(&t->mu);
      updated = runtime__ptr_timer_updateHeap(t);
      runtime__ptr_timer_unlock(t);
      if ( !updated )
      {
        return;
      }
    }

    v4 = ts;
  }
}
