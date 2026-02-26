// runtime.(*timer).maybeRunAsync
void __gostk runtime__ptr_timer_maybeRunAsync(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  runtime_mutex_1 *l; // [sp+4h] [bp-18h]
  int v4; // [sp+8h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->state & 1) == 0 && t->isChan && (SHIDWORD(t->when) > 0 || LODWORD(t->when) != 0 && HIDWORD(t->when) == 0) )
  {
    runtime_nanotime1();
    if ( (unsigned int)l >= LODWORD(t->when) && v4 == HIDWORD(t->when) || v4 > SHIDWORD(t->when) )
    {
      runtime_systemstack();
      runtime_lock2(&t->mu);
    }
  }
}
