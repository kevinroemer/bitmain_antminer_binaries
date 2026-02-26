void scanfreq_read_hash_clock_counter_all_chip_one_core()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF
  bool ready[16]; // [sp+800h] [bp+800h] BYREF
  core_cmd core; // [sp+810h] [bp+810h] BYREF
  bool all_ready; // [sp+81Fh] [bp+81Fh]
  int m; // [sp+820h] [bp+820h]
  int i; // [sp+824h] [bp+824h]

  memset(ready, 0, sizeof(ready));
  all_ready = 0;
  m = 0;
  memset(&core, 0, sizeof(core));
  core.chip_addr = 0;
  core.mode = 1;
  core.core_mode = 1;
  core.core_id = 0;
  core.cmd_type = 5;
  core.reg_data = 1;
  core.rw_falg = 1;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        core.chain = i;
        set_core_cmd_BM1393(&core);
      }
    }
  }

  sleep(2u);
  memset(&core, 0, sizeof(core));
  core.chip_addr = 0;
  core.mode = 1;
  core.core_mode = 0;
  core.core_id = 0;
  core.cmd_type = 6;
  core.reg_data = 0;
  core.rw_falg = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        for ( m = 0; m <= 207; ++m )
        {
          clear_register_value_buf();
          core.chain = i;
          core.core_id = m;
          set_core_cmd_BM1393(&core);
          check_core_register = 6;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "--- read all chip core[%d] hash counter ---\n", m);
            applog(5, tmp42, 0);
          }

          check_asic_reg_with_addr_test(64u, 0, i, scanfreq_info.AsicNum);
        }
      }
    }
  }
}
