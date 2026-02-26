void read_clock_delay_control_all_chip_one_core()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  core_cmd core; // [sp+804h] [bp+804h] BYREF
  int m; // [sp+810h] [bp+810h]
  int i; // [sp+814h] [bp+814h]

  m = 0;
  core.chain = 0;
  *(_DWORD *)&core.core_id = 0;
  memset(core_hash_clock_delay_control, 255, sizeof(core_hash_clock_delay_control));
  core.chip_addr = 0;
  core.mode = 1;
  core.core_mode = 0;
  core.reg_data = 255;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        for ( m = 0; m <= 207; ++m )
        {
          clear_register_value_buf();
          core.core_id = m;
          core.chain = i;
          set_core_cmd_BM1393(&core);
          check_core_register = 0;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "--- read all chip core[%d] clock delay control ---\n", m);
            applog(5, tmp42, 0);
          }

          check_asic_reg_with_addr_test(64u, 0, i, 108);
        }
      }
    }
  }
}
