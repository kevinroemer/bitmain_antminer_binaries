void __cdecl scan_freq_save_more_result(working_mode_e working_mode)
{
  double v1; // d0
  double v2; // r2
  double v3; // r2
  FILE *pFile_2; // [sp+14h] [bp+Ch]
  FILE *pFile_1; // [sp+18h] [bp+10h]
  FILE *pFile_0; // [sp+1Ch] [bp+14h]
  FILE *pFile; // [sp+20h] [bp+18h]
  int chain; // [sp+24h] [bp+1Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( !dev->chain_exist[chain] )
    {
      continue;
    }

    if ( working_mode )
    {
      if ( eeprom_set_hashrate_mode2(chain, (unsigned int)calc_ability_per_chain[scanfreq_best_times][chain]) )
      {
        goto LABEL_x16A;
      }
    }

    else if ( eeprom_set_hashrate_mode1(chain, (unsigned int)calc_ability_per_chain[scanfreq_best_times][chain]) )
    {
      goto LABEL_x16A;
    }

    stop_scan(3, chain);

LABEL_x16A:
    if ( log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "chain[%d]\n", chain);
      }

      fclose(pFile);
    }

    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "vol num = %d\n", (unsigned __int8)inbalance_info[chain].len);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "inbalance vol = %d,%d,%d,%d\n",
          (unsigned __int8)inbalance_info[chain].vol0,
          (unsigned __int8)inbalance_info[chain].vol1,
          (unsigned __int8)inbalance_info[chain].vol2,
          (unsigned __int8)inbalance_info[chain].vol3);
      }

      fclose(pFile_1);
    }

    if ( working_mode == MODE1
      && !eeprom_set_inbalance_info(
            chain,
            (uint8_t *)&inbalance_info[chain],
            (unsigned __int8)inbalance_info[chain].len) )
    {
      stop_scan(3, chain);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        get_working_voltage_by_chain(chain);
        fprintf(pFile_2, "chain[%d] working vol = %.2f\n", chain, v1);
      }

      fclose(pFile_2);
    }

    if ( working_mode )
    {
      get_working_voltage_by_chain(chain);
      if ( eeprom_set_voltage_mode2(chain, v3) )
      {
        continue;
      }
    }
    else
    {
      get_working_voltage_by_chain(chain);
      if ( eeprom_set_voltage_mode1(chain, v2) )
      {
        continue;
      }
    }

    stop_scan(3, chain);
  }
}
