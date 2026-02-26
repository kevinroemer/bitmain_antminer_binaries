bool __cdecl init_dac(char *board_name, uint8_t which_chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( !sub_4B648(board_name, "NBT2006-36") )
  {
    return init_dac53401_NBT2006_36(which_chain);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s not use dac\n");
  sub_4B58C(tmp1, 2048u, "%s not use dac");
  log_to_file(tmp1, time_stamp);
  return 0;
}
