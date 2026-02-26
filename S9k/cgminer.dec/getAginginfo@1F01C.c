void __cdecl getAginginfo(char *infoStr)
{
  const char *v1; // r2
  const char *v2; // r3
  int len; // [sp+14h] [bp+Ch]
  int lena; // [sp+14h] [bp+Ch]

  if ( aging_info.is_aging_finished )
  {
    v1 = (const char *)&unk_81B38;
  }
  else
  {
    v1 = (const char *)&unk_81B3C;
  }

  if ( aging_info.is_bad_machine )
  {
    v2 = (const char *)&unk_81B38;
  }
  else
  {
    v2 = (const char *)&unk_81B3C;
  }

  len = sprintf(infoStr, "finished: %s bad: %s from %s", v1, v2, aging_info.start_time) - 1;
  lena = len + sprintf(&infoStr[len], " to %s", aging_info.finish_time);
  sprintf(
    &infoStr[lena],
    " inbalance_times %d %d %d",
    aging_info.inbalance_times[0],
    aging_info.inbalance_times[1],
    aging_info.inbalance_times[2]);
}
