void read_clock_delay_control()
{
  core_cmd core; // [sp+0h] [bp+0h] BYREF
  int i; // [sp+Ch] [bp+Ch]

  *(_DWORD *)&core.chain = 16777216;
  *(_DWORD *)&core.core_id = 0;
  core.reg_data = 255;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        core.chain = i;
        set_core_cmd_BM1393(&core);
        check_core_register = 0;
        check_asic_reg_with_addr(64u, 0, i, 208);
      }
    }
  }
}
