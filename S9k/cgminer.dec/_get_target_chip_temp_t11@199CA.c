int __cdecl get_target_chip_temp_t11(bool is_low_temp_env, int min_entrance_pcb_temp)
{
  FILE *pFile_0; // [sp+14h] [bp+Ch]
  FILE *pFile; // [sp+18h] [bp+10h]
  int chain; // [sp+1Ch] [bp+14h]

  if ( !minor_type_init_12029 )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        minor_types_12028 = g_minor_type[chain];
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chip miner_type = [%d]\n",
              "temperature.c",
              1601,
              "_get_target_chip_temp_t11",
              minor_types_12028);
          }

          fclose(pFile);
        }
      }
    }

    minor_type_init_12029 = 1;
  }

  if ( (unsigned int)minor_types_12028 > PKG_BE )
  {
    if ( minor_types_12028 == PKG_CE )
    {
      if ( is_economic_mode() )
      {
        if ( min_entrance_pcb_temp > 16 )
        {
          if ( min_entrance_pcb_temp > 24 )
          {
            if ( min_entrance_pcb_temp > 29 )
            {
              if ( min_entrance_pcb_temp > 39 )
              {
                if ( min_entrance_pcb_temp > 48 )
                {
                  return 82;
                }
                else
                {
                  return 10 * (min_entrance_pcb_temp - 39) / 9 + 72;
                }
              }
              else
              {
                return 12 * (min_entrance_pcb_temp - 29) / 10 + 60;
              }
            }
            else
            {
              return 10 * (min_entrance_pcb_temp - 24) / -5 + 70;
            }
          }
          else
          {
            return 75 - 5 * (min_entrance_pcb_temp - 16) / 8;
          }
        }
        else
        {
          return 75;
        }
      }
      else
      {
        return 85;
      }
    }

    else if ( minor_types_12028 == PKG_B_BGM )
    {
      if ( is_economic_mode() )
      {
        if ( min_entrance_pcb_temp > 12 )
        {
          if ( min_entrance_pcb_temp > 17 )
          {
            if ( min_entrance_pcb_temp > 25 )
            {
              if ( min_entrance_pcb_temp > 35 )
              {
                return 82;
              }
              else
              {
                return 12 * (min_entrance_pcb_temp - 25) / 10 + 70;
              }
            }
            else
            {
              return 75 - 5 * (min_entrance_pcb_temp - 17) / 8;
            }
          }
          else
          {
            return 10 * (min_entrance_pcb_temp - 12) / -5 + 85;
          }
        }
        else
        {
          return 85;
        }
      }

      else if ( minor_types_12028 == PKG_B_BGM && is_special_mode() )
      {
        return 90;
      }
      else
      {
        return 85;
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_0 = fopen(temp_log, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: error, unknow chip package type....\n",
            "temperature.c",
            1705,
            "_get_target_chip_temp_t11");
        }

        fclose(pFile_0);
      }

      if ( is_economic_mode() )
      {
        if ( min_entrance_pcb_temp > 16 )
        {
          if ( min_entrance_pcb_temp > 24 )
          {
            if ( min_entrance_pcb_temp > 29 )
            {
              if ( min_entrance_pcb_temp > 39 )
              {
                if ( min_entrance_pcb_temp > 48 )
                {
                  return 82;
                }
                else
                {
                  return 10 * (min_entrance_pcb_temp - 39) / 9 + 72;
                }
              }
              else
              {
                return 12 * (min_entrance_pcb_temp - 29) / 10 + 60;
              }
            }
            else
            {
              return 10 * (min_entrance_pcb_temp - 24) / -5 + 70;
            }
          }
          else
          {
            return 75 - 5 * (min_entrance_pcb_temp - 16) / 8;
          }
        }
        else
        {
          return 75;
        }
      }
      else
      {
        return 85;
      }
    }
  }

  else if ( is_economic_mode() )
  {
    if ( min_entrance_pcb_temp > 26 )
    {
      if ( min_entrance_pcb_temp > 35 )
      {
        if ( min_entrance_pcb_temp > 44 )
        {
          return 83;
        }
        else
        {
          return 9 * (min_entrance_pcb_temp - 35) / 9 + 74;
        }
      }
      else
      {
        return 11 * (min_entrance_pcb_temp - 26) / -9 + 85;
      }
    }
    else
    {
      return 85;
    }
  }

  else if ( minor_types_12028 || !is_special_mode() )
  {
    return 85;
  }
  else
  {
    return 90;
  }
}
