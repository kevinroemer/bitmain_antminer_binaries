void read_clock_delay_control_all_chip()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  core_cmd core; // [sp+804h] [bp+804h] BYREF
  int asic; // [sp+810h] [bp+810h]
  int i; // [sp+814h] [bp+814h]

  asic = 0;
  *(_DWORD *)&core.chain = 16777216;
  *(_DWORD *)&core.core_id = 0;
  core.reg_data = 255;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        for ( asic = 0; asic <= 59; ++asic )
        {
          clear_register_value_buf();
          core.chain = i;
          core.chip_addr = 2 * asic;
          set_core_cmd_BM1393(&core);
          check_core_register = 0;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "--- read chip[%d] clock delay control ---\n", asic);
            applog(5, tmp42, 0);
          }

          check_asic_reg_with_addr_test(64u, 2 * asic, i, 208);
        }
      }
    }
  }
}
