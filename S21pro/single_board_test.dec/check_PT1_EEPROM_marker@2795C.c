int check_PT1_EEPROM_marker()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[259]; // [sp+34h] [bp+34h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : PT1 marker got... in customer repair mode\n", "check_PT1_EEPROM_marker");
  strcpy(tmp1, "PT1 marker got... in customer repair mode");
  log_to_file(tmp1, time_stamp);
  return 1;
}
