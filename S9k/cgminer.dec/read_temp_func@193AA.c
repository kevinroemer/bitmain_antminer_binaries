void __noreturn read_temp_func()
{
  float v0; // s0
  unsigned int crc_count; // r0
  __pthread_unwind_buf_t __cancel_buf; // [sp+10h] [bp+0h] BYREF
  FILE *pFile_4; // [sp+12Ch] [bp+11Ch]
  FILE *pFile_3; // [sp+130h] [bp+120h]
  FILE *pFile_2; // [sp+134h] [bp+124h]
  FILE *pFile_1; // [sp+138h] [bp+128h]
  FILE *pFile_0; // [sp+13Ch] [bp+12Ch]
  FILE *pFile; // [sp+140h] [bp+130h]
  void *__cancel_arg; // [sp+148h] [bp+138h]
  void (*__cancel_routine)(void *); // [sp+14Ch] [bp+13Ch]
  bool fatal_flag; // [sp+152h] [bp+142h]
  bool is_bringup_temp_collected; // [sp+153h] [bp+143h]
  uint32_t counter; // [sp+154h] [bp+144h]

  counter = 0;
  is_bringup_temp_collected = 0;
  fatal_flag = 0;
  while ( 1 )
  {
    if ( !(++counter % 10) )
    {
      copy_log_to_latest(temp_log);
      clear_log(temp_log);
    }

    pthread_mutex_lock(&reopen_core);
    __cancel_routine = (void (*)(void *))read_temp_func_clean_up;
    __cancel_arg = nullptr;
    if ( _sigsetjmp((struct __jmp_buf_tag *)&__cancel_buf, 0) )
    {
      ((void (__cdecl *)(void *))__cancel_routine)(__cancel_arg);
      _pthread_unwind_next(&__cancel_buf);
    }

    _pthread_register_cancel(&__cancel_buf);
    read_temp_and_get_statistics();
    store_max_min_temperature();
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
              1418,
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
          1421,
          "read_temp_func",
          last_testpatten_lowest_pcb_temp,
          last_testpatten_highest_pcb_temp);
      }

      fclose(pFile_0);
    }

    if ( !is_force_mode() || freq_scan_status )
    {
      set_pwm_by_temp();
    }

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
          1426,
          "read_temp_func",
          dev->fan_exist_map,
          dev->fan_num);
      }

      fclose(pFile_1);
    }

    check_status_value(fatal_flag);
    fatal_flag = process_status_value();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_2 = fopen(temp_log, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%s:%d:%s: FAN PWM: %d\n", "temperature.c", 1431, "read_temp_func", dev->fan_pwm);
      }

      fclose(pFile_2);
    }

    get_env_temperature();
    environemnt_temp = v0;
    _pthread_unregister_cancel(&__cancel_buf);
    pthread_mutex_unlock(&reopen_core);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_3 = fopen(temp_log, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%s:%d:%s: read_temp_func Done!\n", "temperature.c", 1438, "read_temp_func");
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_4 = fopen(temp_log, "a+");
      if ( pFile_4 )
      {
        crc_count = get_crc_count();
        fprintf(pFile_4, "%s:%d:%s: CRC error counter=%d\n", "temperature.c", 1439, "read_temp_func", crc_count);
      }

      fclose(pFile_4);
    }

    sleep(10u);
  }
}
