// runtime.(*timers).run
int64 __gostk runtime__ptr_timers_run(runtime_timers_1 *ts, int64 now)
{
  int v2; // r10
  int v3; // r1
  runtime_timers_1 *v4; // r0
  int key_low; // r11
  runtime_timerWhen_0 *array; // r1
  runtime_timer_1 *timer; // r2
  runtime_timers_1 *v8; // r3
  unsigned int when; // r4
  int when_high; // r1
  string s; // [sp+4h] [bp-18h]
  bool s_4; // [sp+8h] [bp-14h]
  signed int v13; // [sp+14h] [bp-8h]
  runtime_timer_1 *v14; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 12);
  v4 = ts;
  key_low = SLOBYTE(ts->mu.key);
  while ( 1 )
  {
    if ( !v4->heap.len )
    {
      return -1;
    }

    array = v4->heap.array;
    timer = array->timer;
    v8 = array->timer->ts;
    when = array->when;
    when_high = HIDWORD(array->when);
    if ( v4 != v8 )
    {
      s.str = (uint8 *)"bad ts";
      s.len = 6;
      runtime_throw(s);
    }

    v13 = when_high;
    v14 = timer;
    internal_runtime_atomic_Load8();
    if ( (s_4 & 6) == 0 && (SHIDWORD(now) < v13 || HIDWORD(now) == v13 && (unsigned int)now < when) )
    {
      return __PAIR64__(v13, when);
    }

    runtime_lock2(&v14->mu);
    s_4 = runtime__ptr_timer_updateHeap(v14);
    if ( !s_4 )
    {
      break;
    }

    runtime__ptr_timer_unlock(v14);
    v4 = ts;
  }

  if ( (v14->state & 1) == 0 || (v14->state & 2) != 0 )
  {
    runtime_badTimer();
  }

  if ( SHIDWORD(now) < SHIDWORD(v14->when)
    || HIDWORD(now) == HIDWORD(v14->when) && (unsigned int)now < LODWORD(v14->when) )
  {
    runtime__ptr_timer_unlock(v14);
    return v14->when;
  }
  else
  {
    runtime__ptr_timer_unlockAndRun(v14, now);
    return 0;
  }
}
