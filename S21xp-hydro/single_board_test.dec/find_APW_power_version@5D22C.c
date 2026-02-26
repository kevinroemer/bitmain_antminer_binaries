bool __cdecl find_APW_power_version(int32_t apw_power_version)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+44h] [bp+3Ch] BYREF
  uint8_t i; // [sp+847h] [bp+83Fh]

  for ( i = 0; i < gPower_version_array_size; ++i )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: APW_power_version[%d]: %d, and we want to find apw_power_version: %d, \n",
      "find_APW_power_version",
      i,
      APW_power_version[i],
      apw_power_version);
    snprintf(
      tmp1,
      2048u,
      "APW_power_version[%d]: %d, and we want to find apw_power_version: %d, ",
      i,
      APW_power_version[i],
      apw_power_version);
    log_to_file(tmp1, time_stamp);
    if ( APW_power_version[i] == apw_power_version )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Find APW power version. It is %d\n", "find_APW_power_version", apw_power_version);
      snprintf(tmp1, 2048u, "Find APW power version. It is %d", apw_power_version);
      log_to_file(tmp1, time_stamp);
      return 1;
    }
  }

  return 0;
}
