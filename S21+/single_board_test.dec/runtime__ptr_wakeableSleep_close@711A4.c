// runtime.(*wakeableSleep).close
void __gostk runtime__ptr_wakeableSleep_close(runtime_wakeableSleep *s)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int timer_low; // r11
  runtime_wakeableSleep *v5; // r1
  runtime_hchan_0 *wakeup; // r2
  chan_struct__0 v7; // r0
  int v8; // r0

  v3 = *(_DWORD *)(v2 + 8);
  timer_low = SLOBYTE(s->timer);
  runtime_lock2(&s->lock);
  v5 = s;
  wakeup = (runtime_hchan_0 *)s->wakeup;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = s->wakeup;
    runtime_gcWriteBarrier1();
    *v1 = v8;
  }

  v5->wakeup = nullptr;
  runtime_closechan(wakeup);
  runtime_unlock2(&s->lock);
}
