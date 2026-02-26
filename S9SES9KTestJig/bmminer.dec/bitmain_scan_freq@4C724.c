void bitmain_scan_freq()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int max_freq; // [sp+808h] [bp+800h]
  int max_freq_index; // [sp+80Ch] [bp+804h]
  int counter; // [sp+810h] [bp+808h]
  int chain; // [sp+814h] [bp+80Ch]

  chain = 0;
  puts("===Open Power Supply Output===");
  system("echo 907 > /sys/class/gpio/export");
  system("echo out > /sys/class/gpio/gpio907/direction");
  system("echo 0 > /sys/class/gpio/gpio907/value");
  scanfreq_prepare();
  if ( (unsigned __int8)scanfreq_needed() == 1 )
  {
    pthread_create(&receive_id, nullptr, (void *(*)(void *))scanfreq_receive_nonce_register, nullptr);
    pthread_detach(receive_id);
    while ( 1 )
    {
      memset(core_hash_clock_counter, 255, sizeof(core_hash_clock_counter));
      scanfreq_get_next_freq();
      if ( scanfreq_is_all_finished() )
      {
        break;
      }

      max_freq_index = scanfreq_get_max_freq_index();
      max_freq = freq_pll_1393_0[scanfreq_info.scan_index[max_freq_index]].freq;
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !scanfreq_info.scan_finished[chain] )
          {
            freq_one_board[chain] = scanfreq_info.scan_index[scanfreq_info.current_index[chain]];
            freq_one_board_backup[chain] = freq_one_board[chain];
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(
                tmp42,
                2048u,
                "\n\nScan frequency Chain[%d], Freq[%dM]\n",
                chain,
                freq_pll_1393_0[freq_one_board[chain]].freq);
              applog(5, tmp42, 0);
            }
          }
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "\n\nMax scan frequency [%dM]\n", max_freq);
        applog(5, tmp42, 0);
      }

      scanfreq_init(max_freq);
      for ( counter = 0; counter <= 0; ++counter )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "\n\nsend counter [%d]\n", counter);
          applog(5, tmp42, 0);
        }

        puts("Reset Rlt");
        scanfreq_reset_result();
        puts("Begin to Send Work");
        pthread_create(&send_id, nullptr, (void *(*)(void *))scanfreq_send_work, nullptr);
        pthread_join(send_id, nullptr);
        scanfreq_print_nonce_info();
        scanfreq_check_result();
      }

      if ( pic_heart_beat )
      {
        pthread_mutex_lock(&iic_mutex);
        pthread_cancel(pic_heart_beat->pth);
        pthread_mutex_unlock(&iic_mutex);
      }

      if ( read_temp_id )
      {
        pthread_mutex_lock(&opencore_readtemp_mutex);
        pthread_cancel(read_temp_id->pth);
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "%s: cancel thread for read temp\n", "bitmain_scan_freq");
          applog(5, tmp42, 0);
        }

        pthread_mutex_unlock(&opencore_readtemp_mutex);
      }
    }

    scanfreq_finish();
    while ( 1 )
    {
      sleep(1u);
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "scan freq is not needed\n");
    applog(5, tmp42, 0);
  }
}
