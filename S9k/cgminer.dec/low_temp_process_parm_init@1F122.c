void low_temp_process_parm_init()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  int chain; // [sp+14h] [bp+Ch]

  if ( !minor_type_init_15414 )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        minor_types_15415 = g_minor_type[chain];
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chip miner_type = [%d]\n",
              "driver-btm-soc.c",
              2916,
              "low_temp_process_parm_init",
              minor_types_15415);
          }

          fclose(pFile);
        }
      }
    }

    minor_type_init_15414 = 1;
  }

  if ( is_T11() )
  {
    if ( minor_types_15415 )
    {
      switch ( minor_types_15415 )
      {
        case PKG_CE:
          low_temp_process_parm[0].low_temp = 12;
          low_temp_process_parm[0].middle_temp = 24;
          low_temp_process_parm[0].high_temp = 29;
          low_temp_process_parm[0].delta_vol = 0.2;
          low_temp_process_parm[1].low_temp = 28;
          low_temp_process_parm[1].middle_temp = 37;
          low_temp_process_parm[1].high_temp = 42;
          low_temp_process_parm[1].delta_vol = 0.2;
          break;

        case PKG_B_BGM:
          low_temp_process_parm[0].low_temp = 23;
          low_temp_process_parm[0].middle_temp = 25;
          low_temp_process_parm[0].high_temp = 30;
          low_temp_process_parm[0].delta_vol = 0.2;
          low_temp_process_parm[1].low_temp = 28;
          low_temp_process_parm[1].middle_temp = 32;
          low_temp_process_parm[1].high_temp = 37;
          low_temp_process_parm[1].delta_vol = 0.2;
          break;

        case PKG_BE:
          low_temp_process_parm[0].low_temp = 23;
          low_temp_process_parm[0].middle_temp = 35;
          low_temp_process_parm[0].high_temp = 40;
          low_temp_process_parm[0].delta_vol = 0.6;
          low_temp_process_parm[1].low_temp = 23;
          low_temp_process_parm[1].middle_temp = 35;
          low_temp_process_parm[1].high_temp = 40;
          low_temp_process_parm[1].delta_vol = 1.5;
          break;

        default:
          low_temp_process_parm[0].low_temp = 12;
          low_temp_process_parm[0].middle_temp = 24;
          low_temp_process_parm[0].high_temp = 29;
          low_temp_process_parm[0].delta_vol = 0.5;
          low_temp_process_parm[1].low_temp = 28;
          low_temp_process_parm[1].middle_temp = 37;
          low_temp_process_parm[1].high_temp = 42;
          low_temp_process_parm[1].delta_vol = 0.3;
          break;
      }
    }
    else
    {
      low_temp_process_parm[0].low_temp = 12;
      low_temp_process_parm[0].middle_temp = 22;
      low_temp_process_parm[0].high_temp = 27;
      low_temp_process_parm[0].delta_vol = 0.2;
      low_temp_process_parm[1].low_temp = 18;
      low_temp_process_parm[1].middle_temp = 26;
      low_temp_process_parm[1].high_temp = 31;
      low_temp_process_parm[1].delta_vol = 0.3;
    }
  }
  else
  {
    low_temp_process_parm[0].low_temp = 22;
    low_temp_process_parm[0].middle_temp = 26;
    low_temp_process_parm[0].high_temp = 31;
    low_temp_process_parm[0].delta_vol = 1.5;
    low_temp_process_parm[1].low_temp = 22;
    low_temp_process_parm[1].middle_temp = 26;
    low_temp_process_parm[1].high_temp = 31;
    low_temp_process_parm[1].delta_vol = 1.7;
  }
}
