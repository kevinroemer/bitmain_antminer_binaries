void get_average_voltage()
{
  double v0; // d0
  FILE *pFile; // [sp+14h] [bp-28h]
  FILE *pFile_0; // [sp+18h] [bp-24h]
  FILE *pFile_1; // [sp+1Ch] [bp-20h]
  double volt; // [sp+28h] [bp-14h]
  double volta; // [sp+28h] [bp-14h]
  int i; // [sp+30h] [bp-Ch]
  int total_chain; // [sp+34h] [bp-8h]

  total_chain = 0;
  volt = 0.0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      dsPIC33EP16GS202_pic_get_an_voltage2(i);
      volt = volt + v0;
      ++total_chain;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(power_log_file, 3u);
        pFile = fopen(power_log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: chain[%d], voltage is: %f \n", "power.c", 1080, "get_average_voltage", i, v0);
        }

        fclose(pFile);
      }
    }
  }

  if ( total_chain )
  {
    volta = volt / (double)total_chain;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(power_log_file, 3u);
      pFile_1 = fopen(power_log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: aveage voltage is: %f \n", "power.c", 1091, "get_average_voltage", volta);
      }

      fclose(pFile_1);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(power_log_file, 3u);
    pFile_0 = fopen(power_log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: error: total_chain get 0 !!", "power.c", 1086, "get_average_voltage");
    }

    fclose(pFile_0);
  }
}
