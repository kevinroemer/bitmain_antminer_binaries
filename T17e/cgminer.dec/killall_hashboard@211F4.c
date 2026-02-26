void killall_hashboard()
{
  int dhash_acc_control; // r0
  FILE *pFile_1; // [sp+8h] [bp-14h]
  FILE *pFile_0; // [sp+Ch] [bp-10h]
  FILE *pFile; // [sp+10h] [bp-Ch]
  int i; // [sp+14h] [bp-8h]

  status_error = 1;
  once_error = 1;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && !is_hashboard_dead() )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile = fopen(temp_log, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: ****power off hashboard-->*Fatal error reached the threshold: %d\n",
            "temperature.c",
            1015,
            "killall_hashboard",
            status_value);
        }

        fclose(pFile);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_0 = fopen(temp_log, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: ****bad_tmp_cnt: %d\n",
            "temperature.c",
            1016,
            "killall_hashboard",
            dev->temp_bad_count);
        }

        fclose(pFile_0);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_1 = fopen(temp_log, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: ****Good temp: %d\n",
            "temperature.c",
            1017,
            "killall_hashboard",
            dev->temp_air_out_good_count);
        }

        fclose(pFile_1);
      }

      hashboard_power_off(i);
    }
  }

  fatal_error_counter = 57005;
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
}
