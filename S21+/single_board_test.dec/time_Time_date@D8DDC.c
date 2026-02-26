// time.Time.date
retval_D8DDC __gostk time_Time_date(time_Time t, bool full)
{
  int v2; // r10
  int v3; // r1
  time_Time abs; // [sp+4h] [bp-1Ch]
  uint64 v5; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  v5 = time_Time_abs(abs);
  return time_absDate(v5, full);
}
