void set_clock_delay_control()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  core_cmd core; // [sp+808h] [bp+800h] BYREF
  unsigned __int8 core_data; // [sp+816h] [bp+80Eh]
  unsigned __int8 i; // [sp+817h] [bp+80Fh]

  *(_DWORD *)&core.chain = 16842752;
  *(_DWORD *)&core.core_id = 65536;
  g_Clock_delay_control |= 2u;
  core_data = g_Clock_delay_control;
  core.reg_data = g_Clock_delay_control;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "in %s, core_data = 0x%02x", "set_clock_delay_control", core_data);
    applog(5, tmp42, 0);
  }

  for ( i = 0; i <= 15u; ++i )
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
}
