void __cdecl volt_decrease_for_mode0(double lower_limit_volt, double delta_volt, bool *increased_flag)
{
  double v3; // d0
  double v4; // d1
  double v5; // r2
  bool *increased_flaga; // [sp+1Ch] [bp+4h]
  double lower_limit_volta; // [sp+28h] [bp+10h]
  double working_voltage; // [sp+30h] [bp+18h] BYREF
  FILE *pFile_0; // [sp+38h] [bp+20h]
  FILE *pFile_1; // [sp+3Ch] [bp+24h]
  FILE *pFile_2; // [sp+40h] [bp+28h]
  FILE *pFile; // [sp+44h] [bp+2Ch]
  double custom_voltage; // [sp+48h] [bp+30h]
  int chain; // [sp+54h] [bp+3Ch]

  lower_limit_volta = v3;
  increased_flaga = (bool *)LODWORD(lower_limit_volt);
  custom_voltage = 0.0;
  working_voltage = 0.0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      get_current_voltage_by_chain(chain);
      custom_voltage = v3;
      eeprom_get_voltage_mode2(chain, &working_voltage);
      LODWORD(v5) = increased_flaga;
      if ( !increased_flaga[chain] && custom_voltage < working_voltage )
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chain[%d] is not sanctified with decreasing requirements\n",
              "driver-btm-soc.c",
              3377,
              "volt_decrease_for_mode0",
              chain);
          }

          fclose(pFile);
        }
      }

      else if ( custom_voltage >= lower_limit_volta )
      {
        if ( lower_limit_volta < custom_voltage - v4 )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_2 = fopen(log_file, "a+");
            if ( pFile_2 )
            {
              fprintf(
                pFile_2,
                "%s:%d:%s: chain[%d] voltage: %0.2f, now set to: %0.2f\n",
                "driver-btm-soc.c",
                3394,
                "volt_decrease_for_mode0",
                chain,
                custom_voltage,
                custom_voltage - v4);
            }

            fclose(pFile_2);
          }

          HIDWORD(v5) = (unsigned __int8)chain;
          v3 = custom_voltage - v4;
          slowly_set_iic_power_to_custom_voltage_by_chain(chain, v5);
        }
        else
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fprintf(
                pFile_1,
                "%s:%d:%s: chain[%d] voltage: %0.2f, now set to: %0.2f\n",
                "driver-btm-soc.c",
                3388,
                "volt_decrease_for_mode0",
                chain,
                custom_voltage,
                lower_limit_volta);
            }

            fclose(pFile_1);
          }

          HIDWORD(v5) = (unsigned __int8)chain;
          v3 = lower_limit_volta;
          slowly_set_iic_power_to_custom_voltage_by_chain(chain, v5);
          increased_flaga[chain] = 0;
        }

        if ( custom_voltage - v4 == working_voltage )
        {
          increased_flaga[chain] = 0;
        }
      }

      else if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain[%d] is not sanctified with decreasing requirements\n",
            "driver-btm-soc.c",
            3383,
            "volt_decrease_for_mode0",
            chain);
        }

        fclose(pFile_0);
      }
    }
  }
}
