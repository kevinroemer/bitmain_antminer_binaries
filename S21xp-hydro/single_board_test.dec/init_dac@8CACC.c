bool __cdecl init_dac(char *board_name, uint8_t which_chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( !strcmp(board_name, "NBT2006-36") )
  {
    return init_dac53401_NBT2006_36(which_chain);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s not use dac\n", "init_dac", board_name);
  snprintf(tmp1, 2048u, "%s not use dac", board_name);
  log_to_file(tmp1, time_stamp);
  return 0;
}
