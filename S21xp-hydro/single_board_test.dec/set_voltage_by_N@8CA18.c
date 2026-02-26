bool __cdecl set_voltage_by_N(char *board_name, uint8_t which_chain, uint32_t voltage_N)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF

  if ( !strcmp(board_name, "NBT2006-36") )
  {
    return set_dac53401_voltage(which_chain, voltage_N);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s not use dac\n", "set_voltage_by_N", board_name);
  snprintf(tmp1, 2048u, "%s not use dac", board_name);
  log_to_file(tmp1, time_stamp);
  return 0;
}
