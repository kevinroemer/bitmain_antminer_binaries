void freq_tuning_test_based_voltage_domain()
{
  pthread_t nonce_receive_id; // [sp+Ch] [bp-20h] BYREF
  FILE *pFile; // [sp+10h] [bp-1Ch]
  FILE *pFile_0; // [sp+14h] [bp-18h]
  FILE *pFile_1; // [sp+18h] [bp-14h]
  freq_tuning_info *freq_info; // [sp+1Ch] [bp-10h]
  bool reset_after_unbalance; // [sp+22h] [bp-Ah]
  bool is_need_read_temp; // [sp+23h] [bp-9h]
  int sub_proj_index; // [sp+24h] [bp-8h]

  is_need_read_temp = 1;
  reset_after_unbalance = 0;
  freq_info = freq_tuning_create_info();
  if ( freq_info )
  {
    pthread_create(&nonce_receive_id, nullptr, (void *(*)(void *))freq_tuning_recv_nonce_and_register, freq_info);
    pthread_detach(nonce_receive_id);
    freq_tuning_config_dump();
    memset(g_chain_unbalance, 0, sizeof(g_chain_unbalance));
    reset_after_unbalance = 0;

INIT_0:
    freq_tuning_env_init(is_need_read_temp, freq_info);
    is_need_read_temp = 0;
    freq_tuning_init_freq_info(freq_info);
    for ( sub_proj_index = 0; sub_proj_index < g_BHB91602_proj.sub_proj_count; ++sub_proj_index )
    {
      g_init_freq = (int)init_freq;
      set_pwm(g_BHB91602_proj.conf_list[sub_proj_index].fan_pwm);
      freq_tuning_pattern_test(freq_info, sub_proj_index);
      if ( freq_info->is_unbalance_happened )
      {
        if ( !reset_after_unbalance )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: [Note] first unbalance happened, will enter re-init!!!\n",
                "freq_tuning.c",
                2805,
                "freq_tuning_test_based_voltage_domain");
            }

            fclose(pFile);
          }

          reset_after_unbalance = 1;
          freq_tuning_init_freq_info(freq_info);
          goto INIT_0;
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: [Note] second unbalance happened, save unbalance result and exit freq tuning!!!\n",
              "freq_tuning.c",
              2812,
              "freq_tuning_test_based_voltage_domain");
          }

          fclose(pFile_0);
        }

        freq_tuning_mark_unbalance_chain(freq_info);
        break;
      }

      if ( !freq_info->is_pass )
      {
        g_BHB91602_proj.conf_list[sub_proj_index].base_voltage += 20;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(
              pFile_1,
              "%s:%d:%s: Frequency tuning: not pass, will try again, voltage change to %d.\n",
              "freq_tuning.c",
              2823,
              "freq_tuning_test_based_voltage_domain",
              g_BHB91602_proj.conf_list[sub_proj_index].base_voltage);
          }

          fclose(pFile_1);
        }

        --sub_proj_index;
      }

      if ( sub_proj_index != g_BHB91602_proj.sub_proj_count - 1 )
      {
        freq_tuning_init_freq_info(freq_info);
        freq_tuning_hash_board_init(freq_info);
      }
    }

    eeprom_flush();
    freq_tuning_done_mark();
    free(freq_info);
    freq_info = nullptr;
    pthread_cancel(nonce_receive_id);
  }
}
