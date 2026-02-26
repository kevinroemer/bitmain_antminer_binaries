void set_working_voltage_by_eeprom()
{
  double v0; // d0
  double v1; // r0
  int voltage; // [sp+10h] [bp-24h] BYREF
  FILE *pFile; // [sp+14h] [bp-20h]
  FILE *pFile_0; // [sp+18h] [bp-1Ch]
  int avg; // [sp+1Ch] [bp-18h]
  int work_mode; // [sp+20h] [bp-14h]
  int chain_num; // [sp+24h] [bp-10h]
  int sum; // [sp+28h] [bp-Ch]
  int chain; // [sp+2Ch] [bp-8h]

  sum = 0;
  avg = -1;
  chain_num = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      work_mode = !opt_bitmain_economic_mode;
      eeprom_get_voltage(chain, work_mode, &voltage);
      sum += voltage;
      ++chain_num;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: eeprom voltage[%d] = %d\n",
            "driver-btm-soc.c",
            7198,
            "set_working_voltage_by_eeprom",
            chain,
            voltage);
        }

        fclose(pFile);
      }
    }
  }

  if ( chain_num )
  {
    avg = sum / chain_num;
    if ( sum == chain_num * (sum / chain_num) )
    {
      LODWORD(v1) = sum / chain_num;
      set_working_voltage(v1);
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        get_working_voltage();
        fprintf(
          pFile_0,
          "%s:%d:%s: Voltage are different. Will use default setting(voltage = %f).\n",
          "driver-btm-soc.c",
          7211,
          "set_working_voltage_by_eeprom",
          v0);
      }

      fclose(pFile_0);
    }
  }
}
