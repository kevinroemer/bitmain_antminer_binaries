int __cdecl get_target_chip_temp(int min_entrance_pcb_temp)
{
  int low_temp; // r3
  int middle_temp; // r3
  const char *v3; // r3
  FILE *pFile_1; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+14h] [bp+Ch]
  FILE *pFile; // [sp+18h] [bp+10h]
  int low_temp_exit_threshold; // [sp+1Ch] [bp+14h]
  int low_temp_bingup_threshold; // [sp+20h] [bp+18h]

  if ( is_economic_mode() )
  {
    low_temp = low_temp_process_parm[0].low_temp;
  }
  else
  {
    low_temp = low_temp_process_parm[1].low_temp;
  }

  low_temp_bingup_threshold = low_temp;
  if ( is_economic_mode() )
  {
    middle_temp = low_temp_process_parm[0].middle_temp;
  }
  else
  {
    middle_temp = low_temp_process_parm[1].middle_temp;
  }

  low_temp_exit_threshold = middle_temp;
  if ( !low_temp_env_init_12042 )
  {
    low_temp_env_init_12042 = 1;
    is_low_temp_env_12043 = min_entrance_pcb_temp < low_temp_bingup_threshold;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        if ( is_low_temp_env_12043 )
        {
          v3 = "YES";
        }
        else
        {
          v3 = "NO";
        }

        fprintf(
          pFile,
          "%s:%d:%s: if startup in low temp environment: %s\n",
          "temperature.c",
          1755,
          "get_target_chip_temp",
          v3);
      }

      fclose(pFile);
    }
  }

  if ( min_entrance_pcb_temp < low_temp_bingup_threshold && !is_low_temp_env_12043 )
  {
    is_low_temp_env_12043 = 1;
    if ( log_level > 3 )
    {
      print_crt_time_to_file("/var/log/temp", 3u);
      pFile_0 = fopen("/var/log/temp", "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: change to low temp pwm\n", "temperature.c", 1761, "get_target_chip_temp");
      }

      fclose(pFile_0);
    }
  }

  if ( min_entrance_pcb_temp > low_temp_exit_threshold && is_low_temp_env_12043 )
  {
    is_low_temp_env_12043 = 0;
    if ( log_level > 3 )
    {
      print_crt_time_to_file("/var/log/temp", 3u);
      pFile_1 = fopen("/var/log/temp", "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: change to normal pid pwm\n", "temperature.c", 1767, "get_target_chip_temp");
      }

      fclose(pFile_1);
    }
  }

  if ( is_T11() )
  {
    return get_target_chip_temp_t11(is_low_temp_env_12043, min_entrance_pcb_temp);
  }
  else
  {
    return get_target_chip_temp_t11a(is_low_temp_env_12043, min_entrance_pcb_temp);
  }
}
