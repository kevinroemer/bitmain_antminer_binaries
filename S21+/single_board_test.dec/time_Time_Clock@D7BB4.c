// time.Time.Clock
retval_D7BB4 __gostk time_Time_Clock(time_Time t)
{
  int v1; // r10
  int v2; // r1
  time_Time n; // [sp+4h] [bp-1Ch]
  int v4; // [sp+14h] [bp-Ch]
  uint64 v5; // [sp+18h] [bp-8h]
  retval_D7BB4 result; // [sp+38h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  v5 = time_Time_abs(n);
  v4 = runtime_uint64mod(v5, 86400u);
  result.hour = v4 / 3600;
  result.min = v4 % 3600 / 60;
  result.sec = v4 % 3600 % 60;
  return result;
}
