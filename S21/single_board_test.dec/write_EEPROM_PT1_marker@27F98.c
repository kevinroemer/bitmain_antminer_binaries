int write_EEPROM_PT1_marker()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[258]; // [sp+34h] [bp+34h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : do not write EEPROM PT1_marker for remote/customer repair mode\n", "write_EEPROM_PT1_marker");
  strcpy(tmp1, "do not write EEPROM PT1_marker for remote/customer repair mode");
  log_to_file(tmp1, time_stamp);
  return 1;
}
