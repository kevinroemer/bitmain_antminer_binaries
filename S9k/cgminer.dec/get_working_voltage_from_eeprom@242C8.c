void get_working_voltage_from_eeprom()
{
  double v0; // r0
  double v1; // r2
  double working_voltage; // [sp+18h] [bp+0h] BYREF
  FILE *pFile; // [sp+20h] [bp+8h]
  int chain; // [sp+24h] [bp+Ch]

  working_voltage = 0.0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( is_economic_mode() )
      {
        eeprom_get_voltage_mode1(chain, &working_voltage);
      }
      else
      {
        eeprom_get_voltage_mode2(chain, &working_voltage);
      }

      if ( is_column_sweep() )
      {
        working_voltage = working_voltage + 0.3;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: get working vol [%5.2f] from chain[%d] eeprom\n",
            "driver-btm-soc.c",
            4912,
            "get_working_voltage_from_eeprom",
            working_voltage,
            chain);
        }

        fclose(pFile);
      }

      if ( working_voltage > 8.0 && working_voltage < 10.5 )
      {
        LODWORD(v0) = is_T11();
        if ( !LODWORD(v0) )
        {
          set_working_voltage(v0);
          return;
        }

        HIDWORD(v1) = (unsigned __int8)chain;
        set_working_voltage_by_chain(chain, v1);
      }
    }
  }
}
