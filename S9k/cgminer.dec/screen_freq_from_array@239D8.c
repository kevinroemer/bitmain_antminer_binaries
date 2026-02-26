float __cdecl screen_freq_from_array(float *array, bool is_high_freq)
{
  float result; // r0
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  int domain; // [sp+20h] [bp+10h]
  int domaina; // [sp+20h] [bp+10h]
  int chain; // [sp+24h] [bp+14h]
  int chaina; // [sp+24h] [bp+14h]
  float low_freq; // [sp+28h] [bp+18h]
  float high_freq; // [sp+2Ch] [bp+1Ch]

  if ( is_high_freq )
  {
    high_freq = freq_adjust_index[0][0];
    for ( chain = 0; chain <= 3; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        for ( domain = 0; domain <= 5; ++domain )
        {
          if ( high_freq < freq_adjust_index[chain][domain] )
          {
            high_freq = freq_adjust_index[chain][domain];
          }
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: high_freq = %f\n", "driver-btm-soc.c", 4749, "screen_freq_from_array", high_freq);
      }

      array = (float *)fclose(pFile);
    }
  }
  else
  {
    low_freq = freq_adjust_index[0][0];
    for ( chaina = 0; chaina <= 3; ++chaina )
    {
      if ( dev->chain_exist[chaina] )
      {
        for ( domaina = 0; domaina <= 5; ++domaina )
        {
          if ( low_freq > freq_adjust_index[chaina][domaina] )
          {
            low_freq = freq_adjust_index[chaina][domaina];
          }
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: low_freq = %f\n", "driver-btm-soc.c", 4767, "screen_freq_from_array", low_freq);
      }

      array = (float *)fclose(pFile_0);
    }
  }

  LODWORD(result) = array;
  return result;
}
