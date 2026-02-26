void init_sweep_config()
{
  double v0; // kr00_8
  FILE *pFile_8; // [sp+0h] [bp+0h]
  FILE *pFile_7; // [sp+4h] [bp+4h]
  FILE *pFile_6; // [sp+8h] [bp+8h]
  FILE *pFile_5; // [sp+Ch] [bp+Ch]
  FILE *pFile_4; // [sp+10h] [bp+10h]
  FILE *pFile_3; // [sp+14h] [bp+14h]
  FILE *pFile_2; // [sp+18h] [bp+18h]
  FILE *pFile_1; // [sp+1Ch] [bp+1Ch]
  FILE *pFile_0; // [sp+20h] [bp+20h]
  FILE *pFile; // [sp+24h] [bp+24h]
  CHIP_LEVEL _g_bin_level; // [sp+34h] [bp+34h]
  CHIP_MINOR_TYPE _g_minor_type; // [sp+38h] [bp+38h]
  int chain; // [sp+3Ch] [bp+3Ch]

  _g_minor_type = PKG_BSL;
  _g_bin_level = BIN1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      _g_minor_type = g_minor_type[chain];
      _g_bin_level = g_bin_level[chain];
      break;
    }
  }

  if ( is_T11() )
  {
    if ( _g_minor_type && _g_minor_type != PKG_B_BGM )
    {
      if ( _g_minor_type == PKG_BE )
      {
        if ( (unsigned int)_g_bin_level > BIN2 )
        {
          if ( _g_bin_level == BIN3 )
          {
            g_sweep_config_eco.sweep_start_voltage = *(double *)sub_27330;
            g_sweep_config_eco.max_aging_voltage = *(double *)sub_27330 + *(double *)sub_27310;
            g_sweep_config_eco.sweep_min_freq = 270;
            g_sweep_config_eco.sweep_max_freq = 310;
            g_sweep_config_hpf.sweep_start_voltage = 9.94;
            g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 9.94;
          }
          else
          {
            g_sweep_config_eco.sweep_start_voltage = 9.68;
            g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.68;
            g_sweep_config_eco.sweep_min_freq = 270;
            g_sweep_config_eco.sweep_max_freq = 310;
            g_sweep_config_hpf.sweep_start_voltage = 10.08;
            g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 10.08;
          }

          g_sweep_config_hpf.sweep_min_freq = 300;
          g_sweep_config_hpf.sweep_max_freq = 350;
        }
        else
        {
          g_sweep_config_eco.sweep_start_voltage = 9.2;
          g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.2;
          g_sweep_config_eco.sweep_min_freq = 280;
          g_sweep_config_eco.sweep_max_freq = 330;
          g_sweep_config_hpf.sweep_start_voltage = *(double *)sub_27318;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27318 + *(double *)sub_27310;
          g_sweep_config_hpf.sweep_min_freq = 300;
          g_sweep_config_hpf.sweep_max_freq = 360;
        }
      }

      else if ( _g_minor_type == PKG_CE )
      {
        if ( (unsigned int)_g_bin_level > BIN2 )
        {
          g_sweep_config_eco.sweep_start_voltage = 9.1;
          g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.1;
          g_sweep_config_eco.sweep_min_freq = 310;
          g_sweep_config_eco.sweep_max_freq = 360;
          g_sweep_config_hpf.sweep_start_voltage = 9.4;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 9.4;
          g_sweep_config_hpf.sweep_min_freq = 400;
          g_sweep_config_hpf.sweep_max_freq = 450;
        }
        else
        {
          g_sweep_config_eco.sweep_start_voltage = 8.6;
          g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 8.6;
          g_sweep_config_eco.sweep_min_freq = 300;
          g_sweep_config_eco.sweep_max_freq = 380;
          g_sweep_config_hpf.sweep_start_voltage = 9.2;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 9.2;
          g_sweep_config_hpf.sweep_min_freq = 415;
          g_sweep_config_hpf.sweep_max_freq = 465;
        }
      }
      else
      {
        g_sweep_config_eco.sweep_start_voltage = 9.42;
        g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.42;
        g_sweep_config_eco.sweep_min_freq = 250;
        g_sweep_config_eco.sweep_max_freq = 300;
        g_sweep_config_hpf.sweep_start_voltage = 9.8;
        g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 9.8;
        g_sweep_config_hpf.sweep_min_freq = 300;
        g_sweep_config_hpf.sweep_max_freq = 360;
      }
    }

    else if ( _g_bin_level )
    {
      if ( _g_bin_level == BIN2 )
      {
        g_sweep_config_eco.sweep_start_voltage = 9.25;
        g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.25;
        g_sweep_config_eco.sweep_min_freq = 300;
        g_sweep_config_eco.sweep_max_freq = 350;
        if ( is_column_sweep() )
        {
          g_sweep_config_hpf.sweep_start_voltage = *(double *)sub_27318;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27318 + *(double *)sub_27310;
          g_sweep_config_hpf.sweep_min_freq = 335;
        }
        else
        {
          g_sweep_config_hpf.sweep_start_voltage = *(double *)sub_27328;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27328 + *(double *)sub_27310;
          g_sweep_config_hpf.sweep_min_freq = 355;
        }

        g_sweep_config_hpf.sweep_max_freq = 385;
      }
      else
      {
        if ( _g_bin_level == BIN3 )
        {
          g_sweep_config_eco.sweep_start_voltage = *(double *)sub_27330;
          g_sweep_config_eco.max_aging_voltage = *(double *)sub_27330 + *(double *)sub_27310;
          g_sweep_config_eco.sweep_min_freq = 270;
          g_sweep_config_eco.sweep_max_freq = 310;
          g_sweep_config_hpf.sweep_start_voltage = 9.94;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 9.94;
        }
        else
        {
          g_sweep_config_eco.sweep_start_voltage = 9.68;
          g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.68;
          g_sweep_config_eco.sweep_min_freq = 270;
          g_sweep_config_eco.sweep_max_freq = 310;
          g_sweep_config_hpf.sweep_start_voltage = 10.08;
          g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27310 + 10.08;
        }

        g_sweep_config_hpf.sweep_min_freq = 300;
        g_sweep_config_hpf.sweep_max_freq = 350;
      }
    }
    else
    {
      g_sweep_config_eco.sweep_start_voltage = 9.25;
      g_sweep_config_eco.max_aging_voltage = *(double *)sub_27310 + 9.25;
      g_sweep_config_eco.sweep_min_freq = 300;
      g_sweep_config_eco.sweep_max_freq = 350;
      if ( is_column_sweep() )
      {
        g_sweep_config_hpf.sweep_start_voltage = *(double *)sub_27318;
        g_sweep_config_hpf.max_aging_voltage = *(double *)sub_27318 + *(double *)sub_27310;
        g_sweep_config_hpf.sweep_min_freq = 335;
        g_sweep_config_hpf.sweep_max_freq = 385;
      }
      else
      {
        if ( _g_minor_type == PKG_B_BGM )
        {
          v0 = *(double *)sub_27320;
        }
        else
        {
          v0 = *(double *)sub_27328;
        }

        g_sweep_config_hpf.sweep_start_voltage = v0;
        g_sweep_config_hpf.max_aging_voltage = v0 + *(double *)sub_27310;
        g_sweep_config_hpf.sweep_min_freq = 355;
        g_sweep_config_hpf.sweep_max_freq = 385;
      }
    }
  }

  else if ( is_T11a() )
  {
    g_sweep_config_eco.sweep_start_voltage = 18.3;
    g_sweep_config_eco.max_aging_voltage = 18.7;
    g_sweep_config_eco.sweep_min_freq = 250;
    g_sweep_config_eco.sweep_max_freq = 275;
    g_sweep_config_hpf.sweep_start_voltage = 19.3;
    g_sweep_config_hpf.max_aging_voltage = 19.5;
    g_sweep_config_hpf.sweep_min_freq = 295;
    g_sweep_config_hpf.sweep_max_freq = 320;
  }

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fwrite("\nsweep config for eco mode: \n", 1u, 29u, pFile);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "sweep_start_voltage: %.2f\n", g_sweep_config_eco.sweep_start_voltage);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "max_aging_voltage:   %.2f\n", g_sweep_config_eco.max_aging_voltage);
    }

    fclose(pFile_1);
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "sweep_min_freq:      %dM\n", g_sweep_config_eco.sweep_min_freq);
    }

    fclose(pFile_2);
  }

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(pFile_3, "sweep_max_freq:      %dM\n", g_sweep_config_eco.sweep_max_freq);
    }

    fclose(pFile_3);
  }

  if ( log_level > 3 )
  {
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fwrite("\nsweep config for hpf mode: \n", 1u, 29u, pFile_4);
    }

    fclose(pFile_4);
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fprintf(pFile_5, "sweep_start_voltage: %.2f\n", g_sweep_config_hpf.sweep_start_voltage);
    }

    fclose(pFile_5);
  }

  if ( log_level > 3 )
  {
    pFile_6 = fopen(log_file, "a+");
    if ( pFile_6 )
    {
      fprintf(pFile_6, "max_aging_voltage:   %.2f\n", g_sweep_config_hpf.max_aging_voltage);
    }

    fclose(pFile_6);
  }

  if ( log_level > 3 )
  {
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fprintf(pFile_7, "sweep_min_freq:      %dM\n", g_sweep_config_hpf.sweep_min_freq);
    }

    fclose(pFile_7);
  }

  if ( log_level > 3 )
  {
    pFile_8 = fopen(log_file, "a+");
    if ( pFile_8 )
    {
      fprintf(pFile_8, "sweep_max_freq:      %dM\n", g_sweep_config_hpf.sweep_max_freq);
    }

    fclose(pFile_8);
  }
}
