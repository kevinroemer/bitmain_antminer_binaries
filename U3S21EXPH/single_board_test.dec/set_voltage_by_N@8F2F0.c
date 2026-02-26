bool __cdecl set_voltage_by_N(char *board_name, uint8_t which_chain, uint32_t voltage_N)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF

  if ( !sub_4B648(board_name, "NBT2006-36") )
  {
    return set_dac53401_voltage(which_chain, voltage_N);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s not use dac\n");
  sub_4B58C(tmp1, 2048u, "%s not use dac");
  log_to_file(tmp1, time_stamp);
  return 0;
}
