int __cdecl flush_eeprom_data(float *matrix, int chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  bool temp; // [sp+2BFh] [bp+2BFh]

  temp = 0;
  if ( !build_eeprom_data_pt2(1, &g_rt, matrix) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : build eeprom data failed\n", "flush_eeprom_data");
    strcpy(tmp1, "build eeprom data failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : customer repair mode no need write eeprom, test success\n", "flush_eeprom_data");
    strcpy(tmp1, "customer repair mode no need write eeprom, test success");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
