unsigned int __fastcall reset_one_hashboard(int a1)
{
  int i; // r0

  for ( i = set_QN_write_data_command((a1 << 16) | 0x8000000F); get_QN_write_data_command(i) < 0; i = usleep(10000u) )
  {
    ;
  }

  return j_sleep(1u);
}
