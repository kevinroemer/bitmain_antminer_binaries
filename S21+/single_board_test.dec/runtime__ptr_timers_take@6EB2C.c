// runtime.(*timers).take
void __gostk runtime__ptr_timers_take(runtime_timers_1 *ts, runtime_timers_1 *src)
{
  runtime_timers_1 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_timers_1 *v5; // r0
  int len; // r1
  runtime_timerWhen_0 *array; // r2
  runtime_timer_1 *timer; // r3
  char key; // t1
  runtime_timers_1 *v10; // r4
  uint8 state; // r5
  runtime_timerWhen_0 *v12; // r1
  runtime_timers_1 *v13; // r1
  runtime_timer_1 *v14; // [sp+8h] [bp-1Ch]
  int v15; // [sp+10h] [bp-14h]
  runtime_timerWhen_0 *v16; // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = src;
  len = src->heap.len;
  if ( len )
  {
    array = src->heap.array;
    while ( len > 0 )
    {
      timer = array->timer;
      key = array->timer->mu.key;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v10 = timer->ts;
        runtime_gcWriteBarrier1();
        *v2 = v10;
      }

      timer->ts = nullptr;
      state = timer->state;
      if ( (state & 4) != 0 )
      {
        timer->state = state & 0xF8;
      }
      else
      {
        v15 = len;
        v16 = array;
        timer->state = state & 0xFD;
        runtime__ptr_timers_addHeap(ts, timer);
        v5 = src;
        len = v15;
        array = v16;
      }

      ++array;
      --len;
    }

    v5->heap.len = 0;
    v5->heap.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v12 = v5->heap.array;
      runtime_gcWriteBarrier1();
      *v2 = v13;
    }

    v5->heap.array = nullptr;
    internal_runtime_atomic_Storeint32();
    internal_runtime_atomic_Storeint64();
    internal_runtime_atomic_Storeint64();
    internal_runtime_atomic_Store();
    v14 = (runtime_timer_1 *)ts->heap.len;
    internal_runtime_atomic_Store();
  }
}
