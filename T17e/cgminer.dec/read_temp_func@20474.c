void __noreturn read_temp_func()
{
  unsigned int crc_count; // r0
  FILE *pFile_3; // [sp+14h] [bp-20h]
  FILE *pFile_2; // [sp+18h] [bp-1Ch]
  FILE *pFile_1; // [sp+1Ch] [bp-18h]
  FILE *pFile_0; // [sp+20h] [bp-14h]
  FILE *pFile; // [sp+24h] [bp-10h]
  uint32_t counter; // [sp+28h] [bp-Ch]
  bool is_bringup_temp_collected; // [sp+2Fh] [bp-5h]

  fatal_error_counter = 0;
  is_bringup_temp_collected = 0;
  counter = 0;
  if ( (*((_BYTE *)&config_parameter + 4) & 2) == 0 )
  {
    dev->fan_pwm = 70;
  }

  while ( 1 )
  {
    if ( !(++counter % 10) )
    {
      copy_log_to_latest(temp_log);
      clear_log(temp_log);
    }

    pthread_mutex_lock(&reopen_core);
    temp_get_local_and_remote_temp();
    temp_get_statistics();
    last_testpatten_lowest_pcb_temp = dev->temp_low1[0];
    last_testpatten_highest_pcb_temp = dev->temp_top1[0];
    if ( !is_bringup_temp_collected )
    {
      if ( last_testpatten_lowest_pcb_temp )
      {
        bring_up_pcb_temp = last_testpatten_lowest_pcb_temp;
        is_bringup_temp_collected = 1;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: bring_up_pcb_temp = %d\n",
              "temperature.c",
              876,
              "read_temp_func",
              bring_up_pcb_temp);
          }

          fclose(pFile);
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_0 = fopen(temp_log, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: lowest temp = %d, highest temp = %d \n",
          "temperature.c",
          879,
          "read_temp_func",
          last_testpatten_lowest_pcb_temp,
          last_testpatten_highest_pcb_temp);
      }

      fclose(pFile_0);
    }

    check_fan();
    set_pwm_by_temp();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_1 = fopen(temp_log, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: fan map is 0x%08x, num = %d\n",
          "temperature.c",
          886,
          "read_temp_func",
          dev->fan_exist_map,
          dev->fan_num);
      }

      fclose(pFile_1);
    }

    check_error_protect();
    pthread_mutex_unlock(&reopen_core);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_2 = fopen(temp_log, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%s:%d:%s: read_temp_func Done!\n", "temperature.c", 892, "read_temp_func");
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_3 = fopen(temp_log, "a+");
      if ( pFile_3 )
      {
        crc_count = get_crc_count();
        fprintf(pFile_3, "%s:%d:%s: CRC error counter=%d\n", "temperature.c", 894, "read_temp_func", crc_count);
      }

      fclose(pFile_3);
    }

    sleep(10u);
  }
}
