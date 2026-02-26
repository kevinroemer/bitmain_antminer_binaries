// runtime.(*timer).updateHeap
bool __gostk runtime__ptr_timer_updateHeap(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  runtime_timers_1 *v3; // r3
  int key_low; // r11
  uint8 state; // r4
  runtime_timerWhen_0 *array; // r0
  int when_high; // r2
  runtime_timers_1 *ts; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = t->ts;
  ts = v3;
  if ( !v3 )
  {
    goto LABEL_x8AC;
  }

  if ( !v3->heap.len )
  {
    runtime_panicIndex();
  }

  if ( t != v3->heap.array->timer )
  {
LABEL_x8AC:
    runtime_badTimer();
  }

  key_low = SLOBYTE(v3->mu.key);
  state = t->state;
  if ( (state & 4) != 0 )
  {
    t->state = state & 0xF8;
    internal_runtime_atomic_Xaddint32();
    runtime__ptr_timers_deleteMin(ts);
    return 1;
  }

  else if ( (t->state & 2) != 0 )
  {
    t->state = state & 0xFD;
    if ( !v3->heap.len )
    {
      runtime_panicIndex();
    }

    array = v3->heap.array;
    when_high = HIDWORD(t->when);
    LODWORD(array->when) = t->when;
    HIDWORD(array->when) = when_high;
    runtime__ptr_timers_siftDown(v3, 0);
    runtime__ptr_timers_updateMinWhenHeap(ts);
    return 1;
  }
  else
  {
    return 0;
  }
}
