// runtime.(*wakeableSleep).wake
void __gostk runtime__ptr_wakeableSleep_wake(runtime_wakeableSleep *s)
{
  int v1; // r10
  int v2; // r1
  int timer_low; // r11
  char elem; // [sp+13h] [bp-5h] BYREF
  runtime_mutex_1 *l; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  timer_low = SLOBYTE(s->timer);
  l = &s->lock;
  runtime_lock2(&s->lock);
  if ( s->wakeup )
  {
    runtime_selectnbsend((runtime_hchan_0 *)s->wakeup, &elem);
  }

  runtime_unlock2(l);
}
