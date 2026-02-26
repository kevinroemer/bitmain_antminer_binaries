// runtime.(*timers).updateMinWhenModified
void __gostk runtime__ptr_timers_updateMinWhenModified(runtime_timers_1 *ts, int64 when)
{
  int v2; // r10
  int v3; // r1
  int key_low; // r11
  unsigned int v5; // [sp+8h] [bp-18h]
  int v6; // [sp+Ch] [bp-14h]
  char v7; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    key_low = SLOBYTE(ts->mu.key);
    internal_runtime_atomic_Loadint64();
    if ( (v6 != 0 || v5 != 0) && (HIDWORD(when) == v6 && (unsigned int)when > v5 || SHIDWORD(when) > v6) )
    {
      break;
    }

    internal_runtime_atomic_Casint64();
  }
  while ( !v7 );
}
