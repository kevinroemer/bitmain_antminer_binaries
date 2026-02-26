bool __cdecl find_APW_power_version(int32_t apw_power_version)
{
  int v1; // r2
  int v4; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+44h] [bp+3Ch] BYREF
  uint8_t i; // [sp+847h] [bp+83Fh]

  for ( i = 0; i < gPower_version_array_size; ++i )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v1 = APW_power_version[i];
    sub_4B38C("%s: APW_power_version[%d]: %d, and we want to find apw_power_version: %d, \n");
    v4 = APW_power_version[i];
    sub_4B58C(tmp1, 2048u, "APW_power_version[%d]: %d, and we want to find apw_power_version: %d, ");
    log_to_file(tmp1, time_stamp);
    if ( APW_power_version[i] == apw_power_version )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Find APW power version. It is %d\n");
      sub_4B58C(tmp1, 2048u, "Find APW power version. It is %d");
      log_to_file(tmp1, time_stamp);
      return 1;
    }
  }

  return 0;
}
