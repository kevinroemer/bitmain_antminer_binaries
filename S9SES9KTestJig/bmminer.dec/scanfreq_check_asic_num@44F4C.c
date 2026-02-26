void scanfreq_check_asic_num()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int retry_count; // [sp+808h] [bp+800h]
  int i; // [sp+80Ch] [bp+804h]

  check_asic_reg(0);
  cgsleep_ms(10);
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      retry_count = 0;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Chain[J%d] has %d asic\n", i, dev->chain_asic_num[i]);
        applog(5, tmp42, 0);
      }

      while ( dev->chain_asic_num[i] != 108 && retry_count <= 5 )
      {
        dev->chain_asic_num[i] = 0;
        set_reset_hashboard(i, 1);
        pthread_mutex_lock(&iic_mutex);
        dsPIC33EP16GS202_enable_pic_dc_dc(i, 0);
        pthread_mutex_unlock(&iic_mutex);
        sleep(1u);
        pthread_mutex_lock(&iic_mutex);
        dsPIC33EP16GS202_enable_pic_dc_dc(i, 1u);
        pthread_mutex_unlock(&iic_mutex);
        sleep(2u);
        set_reset_hashboard(i, 0);
        sleep(1u);
        check_asic_reg_oneChain(i, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "retry Chain[J%d] has %d asic\n", i, dev->chain_asic_num[i]);
          applog(5, tmp42, 0);
        }

        ++retry_count;
      }

      if ( !dev->chain_asic_num[i] )
      {
        dev->chain_exist[i] = 0;
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Chain%d has %d ASICs", i + 1, dev->chain_asic_num[i]);
        applog(5, tmp42, 0);
      }
    }
  }
}
