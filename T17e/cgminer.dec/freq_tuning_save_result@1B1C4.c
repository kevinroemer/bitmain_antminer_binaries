void __cdecl freq_tuning_save_result(freq_tuning_info *freq_info, int sub_proj_index)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  FILE *pFile_1; // [sp+10h] [bp-1Ch]
  FILE *pFile_0; // [sp+14h] [bp-18h]
  FILE *pFile; // [sp+18h] [bp-14h]
  int proj_sub_type; // [sp+1Ch] [bp-10h]
  int work_mode; // [sp+20h] [bp-Ch]
  uint8_t chain; // [sp+27h] [bp-5h]

  proj_sub_type = g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type;
  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      while ( 1 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: Save freq to eeprom for chain %d...\n",
              "freq_tuning.c",
              2432,
              "freq_tuning_save_result",
              chain);
          }

          fclose(pFile);
        }

        if ( proj_sub_type )
        {
          if ( proj_sub_type == 1 )
          {
            work_mode = 1;
          }

          v2 = eeprom_set_freq(chain, work_mode, freq_info->freq_table[chain], 48u);
        }
        else
        {
          work_mode = 0;
          v2 = eeprom_set_freq(chain, 0, freq_info->freq_table[chain], 48u);
        }

        if ( v2 )
        {
          break;
        }

        sleep(1u);
      }

      while ( 1 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: Save voltage to eeprom for chain %d...\n",
              "freq_tuning.c",
              2453,
              "freq_tuning_save_result",
              chain);
          }

          fclose(pFile_0);
        }

        if ( proj_sub_type )
        {
          if ( proj_sub_type == 1 )
          {
            work_mode = 1;
          }

          v3 = eeprom_set_voltage(chain, work_mode, freq_info->vol_value_table[chain]);
        }
        else
        {
          work_mode = 0;
          v3 = eeprom_set_voltage(chain, 0, freq_info->vol_value_table[chain]);
        }

        if ( v3 )
        {
          break;
        }

        sleep(1u);
      }

      while ( 1 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(
              pFile_1,
              "%s:%d:%s: Save hash rate to eeprom for chain %d...\n",
              "freq_tuning.c",
              2474,
              "freq_tuning_save_result",
              chain);
          }

          fclose(pFile_1);
        }

        if ( proj_sub_type )
        {
          if ( proj_sub_type == 1 )
          {
            work_mode = 1;
          }

          v4 = eeprom_set_hash_rate(chain, work_mode, freq_info->ideal_hash_rate[chain]);
        }
        else
        {
          work_mode = 0;
          v4 = eeprom_set_hash_rate(chain, 0, freq_info->ideal_hash_rate[chain]);
        }

        if ( v4 )
        {
          break;
        }

        sleep(1u);
      }
    }
  }

  eeprom_dump();
}
