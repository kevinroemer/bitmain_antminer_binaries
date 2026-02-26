void check_chain()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int ret; // [sp+808h] [bp+800h]
  int i; // [sp+80Ch] [bp+804h]

  dev->chain_num = 0;
  ret = get_hash_on_plug();
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s: get_hash_on_plug is 0x%x\n", "check_chain", ret);
    applog(5, tmp42, 0);
  }

  if ( ret >= 0 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( ((ret >> i) & 1) != 0 )
      {
        dev->chain_exist[i] = 1;
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "!!%s: chain[%d]is exist\n", "check_chain", i);
          applog(5, tmp42, 0);
        }

        ++dev->chain_num;
      }
      else
      {
        dev->chain_exist[i] = 0;
      }
    }
  }

  else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: get_hash_on_plug functions error\n", tmp42);
    applog(7, tmp42, 0);
  }
}
