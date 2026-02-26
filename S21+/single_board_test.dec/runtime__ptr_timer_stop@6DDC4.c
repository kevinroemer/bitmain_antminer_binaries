// runtime.(*timer).stop
bool __gostk runtime__ptr_timer_stop(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  runtime_timer_1 *l; // r1
  int key_low; // r11
  int v5; // r0
  runtime_timer_1 *v6; // r1
  uint8 state; // r2
  uintptr key; // r11
  int when; // r2
  int when_high; // r3
  bool v11; // r2
  int v13; // [sp+8h] [bp-10h]
  bool pending; // [sp+13h] [bp-5h]
  bool pendinga; // [sp+13h] [bp-5h]
  int v16; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Loadint32();
  v16 = v13;
  if ( v13 )
  {
    l = t;
  }
  else
  {
    l = t;
    if ( t->isChan )
    {
      runtime_lock2(&t->sendLock);
      l = t;
    }
  }

  key_low = SLOBYTE(l->mu.key);
  runtime_lock2(&l->mu);
  v5 = v13;
  if ( v13 )
  {
    runtime__ptr_timer_maybeRunAsync(t);
    v5 = v13;
  }

  v6 = t;
  state = t->state;
  if ( (state & 1) != 0 )
  {
    t->state = state | 2;
    if ( (state & 4) == 0 )
    {
      t->state = state | 6;
      key = t->ts->mu.key;
      v13 = 1;
      internal_runtime_atomic_Xaddint32();
      v5 = v16;
      v6 = t;
    }
  }

  when = v6->when;
  when_high = HIDWORD(v6->when);
  LODWORD(v6->when) = 0;
  HIDWORD(v6->when) = 0;
  v11 = when_high > 0 || when_high == 0 && when != 0;
  if ( !v5 && v6->isChan )
  {
    ++v6->seq;
    if ( HIDWORD(v6->period) == 0 && LODWORD(v6->period) == 0 )
    {
      pending = v11;
      internal_runtime_atomic_Loadint32();
      v6 = t;
      v11 = v13 > 0 || pending;
    }
  }

  pendinga = v11;
  runtime__ptr_timer_unlock(v6);
  if ( v16 )
  {
    return pendinga;
  }

  if ( !t->isChan )
  {
    return pendinga;
  }

  runtime_unlock2(&t->sendLock);
  if ( !t->isChan )
  {
    runtime_badTimer();
  }

  return pendinga | runtime_timerchandrain((runtime_hchan_0 *)t->arg.data);
}
