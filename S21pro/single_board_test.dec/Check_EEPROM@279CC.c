bool __cdecl Check_EEPROM(uint32_t EEPROM_length)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[260]; // [sp+38h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : do not Check EEPROM for remote/customer repair mode\n", "Check_EEPROM");
  strcpy(tmp1, "do not Check EEPROM for remote/customer repair mode");
  log_to_file(tmp1, time_stamp);
  gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
  return 1;
}
