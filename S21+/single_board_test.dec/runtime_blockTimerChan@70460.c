// runtime.blockTimerChan
void __gostk runtime_blockTimerChan(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  runtime_timer_1 *v4; // r0
  uintptr key; // r11
  bool v6; // r1
  bool add; // [sp+13h] [bp-5h]
  runtime_timer_0 *t; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  t = c->timer;
  key_low = SLOBYTE(t->mu.key);
  runtime_lock2(&t->mu);
  v4 = t;
  if ( !t->isChan )
  {
    runtime_badTimer();
  }

  ++t->blocked;
  if ( (t->state & 1) != 0
    && (t->state & 4) != 0
    && (HIDWORD(t->when) == 0 && LODWORD(t->when) != 0 || SHIDWORD(t->when) > 0) )
  {
    t->state &= ~4u;
    key = t->ts->mu.key;
    internal_runtime_atomic_Xaddint32();
    v4 = t;
  }

  if ( (v4->state & 1) != 0 || (HIDWORD(v4->when) != 0 || LODWORD(v4->when) == 0) && SHIDWORD(v4->when) <= 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = !v4->isChan || v4->blocked != 0;
  }

  add = v6;
  runtime__ptr_timer_unlock(v4);
  if ( add )
  {
    runtime__ptr_timer_maybeAdd(t);
  }
}
