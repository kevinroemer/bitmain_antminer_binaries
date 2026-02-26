// time.resetTimer
bool __gostk time_resetTimer(runtime_timeTimer_0 *t, int64 when, int64 period)
{
  int v3; // r10
  int v4; // r1
  int c_low; // r11

  v4 = *(_DWORD *)(v3 + 8);
  c_low = SLOBYTE(t->c);
  return runtime__ptr_timer_modify(&t->timer, when, period, nullptr, 0, 0);
}
