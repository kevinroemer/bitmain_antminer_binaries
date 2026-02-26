void __cdecl volt_increase_for_mode0(
        double upper_limit_volt,
        double delta_volt,
        bool *increased_flag,
        bool *outer_reopen_flag)
{
  double v4; // d0
  double v5; // d1
  int reopen_pwm; // r0
  double v8; // r2
  double upper_limit_volta; // [sp+28h] [bp+10h]
  FILE *pFile; // [sp+30h] [bp+18h]
  FILE *pFile_1; // [sp+34h] [bp+1Ch]
  FILE *pFile_2; // [sp+38h] [bp+20h]
  FILE *pFile_0; // [sp+3Ch] [bp+24h]
  int chain; // [sp+4Ch] [bp+34h]

  upper_limit_volta = v4;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      get_current_voltage_by_chain(chain);
      if ( v4 < upper_limit_volta )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: chain[%d] start reopen core for low temperature voltage increment\n",
              "driver-btm-soc.c",
              3423,
              "volt_increase_for_mode0",
              chain);
          }

          fclose(pFile_0);
        }

        reopen_pwm = get_reopen_pwm();
        re_open_core_by_chain(reopen_pwm, chain, 1);
        sleep(30u);
        reCalculateAVG();
        recalc_hashrate();
        if ( upper_limit_volta > v4 + v5 )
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
                3436,
                "volt_increase_for_mode0",
                chain,
                v4,
                v4 + v5);
            }

            fclose(pFile_2);
          }

          HIDWORD(v8) = (unsigned __int8)chain;
          v4 = v4 + v5;
          set_higher_voltage_by_chain(chain, v8);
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
                3431,
                "volt_increase_for_mode0",
                chain,
                v4,
                upper_limit_volta);
            }

            fclose(pFile_1);
          }

          HIDWORD(v8) = (unsigned __int8)chain;
          v4 = upper_limit_volta;
          set_higher_voltage_by_chain(chain, v8);
        }

        slowly_set_iic_power_to_higher_voltage_by_chain(chain);
        *(_BYTE *)(chain + LODWORD(upper_limit_volt)) = 1;
      }
      else
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chain[%d] voltage is high enough, no need to increase voltage\n",
              "driver-btm-soc.c",
              3418,
              "volt_increase_for_mode0",
              chain);
          }

          fclose(pFile);
        }

        *(_BYTE *)HIDWORD(upper_limit_volt) = 1;
      }
    }
  }
}
