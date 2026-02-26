void read_clock_delay_control_single_core()
{
  core_cmd core; // [sp+Ch] [bp-18h] BYREF
  int i; // [sp+1Ch] [bp-8h]

  *(_DWORD *)&core.chain = 0;
  core.core_id = 0;
  *(_QWORD *)&core.cmd_type = 4278190080LL;
  is_reading_core_reg = 1;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        clear_register_value_buf();
        core.core_id = 0;
        core.chain = i;
        set_core_cmd_BM1391(&core);
        check_asic_reg_without_read(64u, 0, 0, i, 1);
      }
    }
  }

  is_reading_core_reg = 0;
}
