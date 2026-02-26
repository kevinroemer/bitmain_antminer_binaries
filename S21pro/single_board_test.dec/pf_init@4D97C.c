bool __cdecl pf_init(uint32_t chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  if ( init_fpga() )
  {
    return pf_check_specific_chain(chain);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  init fpga failed\n\n", "pf_init");
  strcpy(tmp1, " init fpga failed\n");
  log_to_file(tmp1, time_stamp);
  return 0;
}
