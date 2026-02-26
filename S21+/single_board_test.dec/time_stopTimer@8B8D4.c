// time.stopTimer
bool __gostk time_stopTimer(runtime_timeTimer_0 *t)
{
  int v1; // r10
  int v2; // r1
  int c_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  c_low = SLOBYTE(t->c);
  return runtime__ptr_timer_stop(&t->timer);
}
