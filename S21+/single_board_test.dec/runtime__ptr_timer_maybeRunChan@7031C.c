// runtime.(*timer).maybeRunChan
void __gostk runtime__ptr_timer_maybeRunChan(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  unsigned int when; // r1
  int when_high; // r2
  runtime_mutex_1 *l; // [sp+4h] [bp-18h]
  int v7; // [sp+8h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(t->mu.key);
  internal_runtime_atomic_Load8();
  if ( (v7 & 1) == 0 )
  {
    runtime_lock2(&t->mu);
    runtime_nanotime1();
    if ( (t->state & 1) != 0
      || (when = t->when, when_high = HIDWORD(t->when), when_high == 0 && when == 0)
      || v7 < when_high
      || v7 == when_high && (unsigned int)l < when )
    {
      runtime__ptr_timer_unlock(t);
    }
    else
    {
      runtime_systemstack();
    }
  }
}
