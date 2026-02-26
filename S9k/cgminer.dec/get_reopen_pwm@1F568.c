int get_reopen_pwm()
{
  FILE *pFile_0; // [sp+8h] [bp+0h]
  FILE *pFile_3; // [sp+Ch] [bp+4h]
  FILE *pFile_2; // [sp+10h] [bp+8h]
  FILE *pFile_1; // [sp+14h] [bp+Ch]
  FILE *pFile; // [sp+18h] [bp+10h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: lowest pcb temp: %d\n",
        "driver-btm-soc.c",
        3231,
        "get_reopen_pwm",
        last_testpatten_lowest_pcb_temp);
    }

    fclose(pFile);
  }

  if ( last_testpatten_lowest_pcb_temp > 26 )
  {
    if ( last_testpatten_lowest_pcb_temp > 30 )
    {
      if ( last_testpatten_lowest_pcb_temp > 34 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(pFile_3, "%s:%d:%s: reopen pwm = %d\n", "driver-btm-soc.c", 3253, "get_reopen_pwm", 100);
          }

          fclose(pFile_3);
        }

        return 100;
      }
      else
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: reopen pwm = %d\n", "driver-btm-soc.c", 3247, "get_reopen_pwm", 80);
          }

          fclose(pFile_2);
        }

        return 80;
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: reopen pwm = %d\n", "driver-btm-soc.c", 3241, "get_reopen_pwm", 30);
        }

        fclose(pFile_1);
      }

      return 30;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: reopen pwm = %d\n", "driver-btm-soc.c", 3235, "get_reopen_pwm", 0);
      }

      fclose(pFile_0);
    }

    return 0;
  }
}
