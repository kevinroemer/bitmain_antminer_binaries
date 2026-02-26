void __cdecl sweep_freq_save_result(working_mode_e working_mode)
{
  double v1; // r2
  double v2; // r2
  int chain; // [sp+Ch] [bp+Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( !dev->chain_exist[chain] )
    {
      continue;
    }

    if ( working_mode )
    {
      if ( !eeprom_set_freq_mode2(chain, (uint32_t *)scanfreq_info.final_chip_freq[chain]) )
      {
        stop_scan(3, chain);
      }

      get_working_voltage_by_chain(chain);
      if ( !eeprom_set_voltage_mode2(chain, v2) )
      {
        stop_scan(3, chain);
      }

      if ( !eeprom_set_hashrate_mode2(chain, scanfreq_info.ideal_hashrate[chain]) )
      {
LABEL_x25C:
        stop_scan(3, chain);
        continue;
      }
    }
    else
    {
      if ( !eeprom_set_freq_mode1(chain, (uint32_t *)scanfreq_info.final_chip_freq[chain]) )
      {
        stop_scan(3, chain);
      }

      get_working_voltage_by_chain(chain);
      if ( !eeprom_set_voltage_mode1(chain, v1) )
      {
        stop_scan(3, chain);
      }

      if ( !eeprom_set_hashrate_mode1(chain, scanfreq_info.ideal_hashrate[chain]) )
      {
        goto LABEL_x25C;
      }
    }
  }
}
