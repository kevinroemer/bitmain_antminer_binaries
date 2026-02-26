void __cdecl stop_scan(int error_num, uint8_t chain)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      disable_pic_dac(i);
    }
  }

  freq_scan_error_code_set(error_num, chain);
  while ( 1 )
  {
    process_test();
    sleep(1u);
  }
}
