void get_env_temperature()
{
  float local_temp; // [sp+8h] [bp+0h] BYREF
  FILE *pFile; // [sp+Ch] [bp+4h]
  int try_count; // [sp+10h] [bp+8h]
  float sum; // [sp+14h] [bp+Ch]
  int good_temp_count; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]

  try_count = 5;
  good_temp_count = 0;
  sum = 0.0;
  for ( i = 0; i < try_count; ++i )
  {
    if ( temp_get_local_temp(&local_temp) )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Get too many bad air in temperature.\n",
            "temperature.c",
            1375,
            "_get_env_temperature");
        }

        fclose(pFile);
      }
    }
    else
    {
      sum = sum + local_temp;
      ++good_temp_count;
    }

    cgsleep_ms(20);
  }

  if ( good_temp_count )
  {
    env_temp_11960 = sum / (float)good_temp_count;
  }
}
