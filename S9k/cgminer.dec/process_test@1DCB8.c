void process_test()
{
  double v0; // d0
  int reopen_pwm; // r0
  double v2; // r2
  double current_voltage; // r0
  double v4; // r2
  uint32_t data; // [sp+18h] [bp+0h] BYREF
  uint32_t testID; // [sp+1Ch] [bp+4h] BYREF
  FILE *pFile; // [sp+20h] [bp+8h]
  FILE *pFile_0; // [sp+24h] [bp+Ch]
  double custom_voltage; // [sp+28h] [bp+10h]
  FILE *pFile_1; // [sp+30h] [bp+18h]
  FILE *pFile_2; // [sp+34h] [bp+1Ch]
  double custom_voltage_0; // [sp+38h] [bp+20h]
  int core; // [sp+40h] [bp+28h]
  int asic; // [sp+44h] [bp+2Ch]
  int i; // [sp+48h] [bp+30h]
  int chain; // [sp+4Ch] [bp+34h]

  testID = 0;
  data = 0;
  read_test_ID(&testID, &data);
  clear_test_ID();
  if ( testID )
  {
    saveTestID(0);
    switch ( testID )
    {
      case 17u:
        dump_nonce_info_all_asic();
        return;

      case 18u:
        reopen_pwm = get_reopen_pwm();
        re_open_core(reopen_pwm);
        slowly_set_iic_power_to_working_voltage();
        return;

      case 19u:
        custom_voltage = 0.0;
        if ( is_T11() )
        {
          for ( chain = 0; chain <= 15; ++chain )
          {
            if ( dev->chain_exist[chain] )
            {
              get_current_voltage_by_chain(chain);
              custom_voltage = v0;
              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile = fopen(log_file, "a+");
                if ( pFile )
                {
                  fprintf(
                    pFile,
                    "%s:%d:%s: chain[%d] voltage: %0.2f, now set to: %0.2f\n",
                    "driver-btm-soc.c",
                    2223,
                    "process_test",
                    chain,
                    custom_voltage,
                    custom_voltage + 0.100000001);
                }

                fclose(pFile);
              }

              HIDWORD(v2) = (unsigned __int8)chain;
              v0 = custom_voltage + 0.100000001;
              slowly_set_iic_power_to_custom_voltage_by_chain(chain, v2);
            }
          }

          return;
        }

        current_voltage = get_current_voltage();
        custom_voltage = v0;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: voltage: %0.2f, now set to: %0.2f\n",
              "driver-btm-soc.c",
              2230,
              "process_test",
              custom_voltage,
              custom_voltage + 0.100000001);
          }

          LODWORD(current_voltage) = fclose(pFile_0);
        }

LABEL_xDE8C:
        slowly_set_iic_power_to_custom_voltage(current_voltage);
        return;

      case 20u:
        custom_voltage_0 = 0.0;
        if ( !is_T11() )
        {
          current_voltage = get_current_voltage();
          custom_voltage_0 = v0;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_2 = fopen(log_file, "a+");
            if ( pFile_2 )
            {
              fprintf(
                pFile_2,
                "%s:%d:%s: voltage: %0.2f, now set to: %0.2f\n",
                "driver-btm-soc.c",
                2251,
                "process_test",
                custom_voltage_0,
                custom_voltage_0 - 0.100000001);
            }

            LODWORD(current_voltage) = fclose(pFile_2);
          }

          goto LABEL_xDE8C;
        }

        for ( chain = 0; chain <= 15; ++chain )
        {
          if ( dev->chain_exist[chain] )
          {
            get_current_voltage_by_chain(chain);
            custom_voltage_0 = v0;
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
                  2244,
                  "process_test",
                  chain,
                  custom_voltage_0,
                  custom_voltage_0 - 0.100000001);
              }

              fclose(pFile_1);
            }

            HIDWORD(v4) = (unsigned __int8)chain;
            v0 = custom_voltage_0 - 0.100000001;
            slowly_set_iic_power_to_custom_voltage_by_chain(chain, v4);
          }
        }

        break;

      default:
        if ( (testID & 0xFF000000) == 2986344448 )
        {
          chain = (testID >> 20) & 0xF;
          asic = (unsigned __int8)(testID >> 12);
          core = (unsigned __int8)testID;
          if ( (unsigned __int8)testID == 255 )
          {
            for ( i = 0; i <= 207; ++i )
            {
              do_dump_core_hash_clock_counter(chain, asic, i);
            }
          }
          else
          {
            do_dump_core_hash_clock_counter(chain, asic, core);
          }
        }

        break;
    }
  }
}
