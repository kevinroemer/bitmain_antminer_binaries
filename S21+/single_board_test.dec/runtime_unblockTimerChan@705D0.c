// runtime.unblockTimerChan
void __gostk runtime_unblockTimerChan(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  runtime_timer_1 *v4; // r0
  uint32 blocked; // r1
  uintptr key; // r11
  runtime_timer_0 *t; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  t = c->timer;
  key_low = SLOBYTE(t->mu.key);
  runtime_lock2(&t->mu);
  v4 = t;
  if ( !t->isChan || !t->blocked )
  {
    runtime_badTimer();
  }

  blocked = t->blocked;
  t->blocked = blocked - 1;
  if ( blocked == 1 && (t->state & 1) != 0 && (t->state & 4) == 0 )
  {
    t->state |= 4u;
    key = t->ts->mu.key;
    internal_runtime_atomic_Xaddint32();
    v4 = t;
  }

  runtime__ptr_timer_unlock(v4);
}
