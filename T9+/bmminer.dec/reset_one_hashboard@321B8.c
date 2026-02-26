void __fastcall reset_one_hashboard(int chainIndex)
{
  set_QN_write_data_command((chainIndex << 16) | 0x8000000F);
  while ( (get_QN_write_data_command() & 2147483648) != 0 )
  {
    usleep(10000u);
  }

  j_sleep(1u);
}
