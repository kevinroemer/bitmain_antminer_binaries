void scanfreq_read_temp()
{
  int16_t v0; // r3
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  unsigned int ret; // [sp+80Ch] [bp+804h]
  int16_t temp2; // [sp+810h] [bp+808h]
  int16_t temp1; // [sp+812h] [bp+80Ah]
  int chain; // [sp+814h] [bp+80Ch]

  temp1 = 0;
  temp2 = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      set_misc_control(chain, 0, 78u, 1);
      check_reg_temp(152u, 9u, 4u, 1u, 78u, chain);
      ret = check_reg_temp(152u, 0, 0, 0, 78u, chain);
      if ( ret )
      {
        temp1 = get_local((unsigned __int8)ret);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "chain %d read temp1 error\n", chain);
        applog(5, tmp42, 0);
      }

      set_misc_control(chain, 0, 60u, 1);
      check_reg_temp(152u, 9u, 4u, 1u, 60u, chain);
      ret = check_reg_temp(152u, 0, 0, 0, 60u, chain);
      if ( ret )
      {
        temp2 = get_local((unsigned __int8)ret);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "chain %d read temp2 error\n", chain);
        applog(5, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "chain %d temp1 = %d, temp2 = %d\n", chain, temp1, temp2);
        applog(5, tmp42, 0);
      }

      v0 = temp1;
      if ( temp2 >= temp1 )
      {
        v0 = temp2;
      }

      scanfreq_info.chain_max_pcb_temp[chain] = v0;
    }
  }
}
