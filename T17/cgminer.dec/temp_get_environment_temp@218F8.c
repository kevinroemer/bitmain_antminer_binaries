void temp_get_environment_temp()
{
  float local_temp; // [sp+Ch] [bp-20h] BYREF
  FILE *pFile; // [sp+10h] [bp-1Ch]
  int try_count; // [sp+14h] [bp-18h]
  float sum; // [sp+1Ch] [bp-10h]
  int good_temp_count; // [sp+20h] [bp-Ch]
  int i; // [sp+24h] [bp-8h]

  try_count = 5;
  good_temp_count = 0;
  sum = 0.0;
  for ( i = 0; i < try_count; ++i )
  {
    if ( temp_get_local_temp(&local_temp) )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Get too many bad air in tempture.\n",
            "temperature.c",
            1127,
            "temp_get_environment_temp");
        }

        fclose(pFile);
      }
    }
    else
    {
      sum = sum + local_temp;
      ++good_temp_count;
    }
  }
}
