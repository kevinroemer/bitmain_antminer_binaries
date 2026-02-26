void process_TEST()
{
  double v0; // r0
  unsigned int v1; // r0
  char log_level_str[32]; // [sp+14h] [bp-40h] BYREF
  FILE *pFile; // [sp+34h] [bp-20h]
  FILE *pFile_0; // [sp+38h] [bp-1Ch]
  FILE *pFile_1; // [sp+3Ch] [bp-18h]
  FILE *pFile_3; // [sp+40h] [bp-14h]
  FILE *fd; // [sp+44h] [bp-10h]
  FILE *pFile_2; // [sp+48h] [bp-Ch]
  int testID; // [sp+4Ch] [bp-8h]

  testID = read_test_ID();
  if ( testID )
  {
    save_test_ID(0);
    switch ( testID )
    {
      case 11:
        dump_nonce_info_all_core();
        break;

      case 12:
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(pFile, "%s:%d:%s: current voltage = %f\n", "driver-btm-soc.c", 3677, "process_TEST", voltage_15574);
          }

          LODWORD(v0) = fclose(pFile);
        }

        set_working_voltage(v0);
        slowly_set_iic_power_to_working_voltage();
        voltage_15574 = voltage_15574 - 0.1;
        break;

      case 13:
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: current voltage = %f\n",
              "driver-btm-soc.c",
              3687,
              "process_TEST",
              voltage_15577);
          }

          LODWORD(v0) = fclose(pFile_0);
        }

        set_working_voltage(v0);
        slowly_set_iic_power_to_working_voltage();
        voltage_15577 = voltage_15577 + 0.1;
        break;

      case 14:
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%s:%d:%s: current pwm = %d\n", "driver-btm-soc.c", 3697, "process_TEST", pwm_15579);
          }

          fclose(pFile_1);
        }

        set_pwm(pwm_15579);
        pwm_15579 -= 3;
        break;

      default:
        if ( testID != 15 && testID != 16 )
        {
          if ( testID == 17 )
          {
            if ( log_level > 1 )
            {
              print_crt_time_to_file(log_file, 1u);
              pFile_2 = fopen(log_file, "a+");
              if ( pFile_2 )
              {
                fprintf(pFile_2, "%s:%d:%s: try to set log level...\n", "driver-btm-soc.c", 3712, "process_TEST");
              }

              fclose(pFile_2);
            }

            fd = fopen("/etc/config/log_level", "rb");
            if ( fd )
            {
              memset(log_level_str, 0, sizeof(log_level_str));
              fread(log_level_str, 1u, 32u, fd);
              fclose(fd);
              v1 = atoi(log_level_str);
              set_log_level(v1);
              if ( log_level > 1 )
              {
                print_crt_time_to_file(log_file, 1u);
                pFile_3 = fopen(log_file, "a+");
                if ( pFile_3 )
                {
                  fprintf(
                    pFile_3,
                    "%s:%d:%s: log level set to %d\n",
                    "driver-btm-soc.c",
                    3724,
                    "process_TEST",
                    log_level);
                }

                fclose(pFile_3);
              }
            }
          }

          else if ( testID != 18 && testID != 19 )
          {
            if ( testID == 20 )
            {
              dump_all_asic_reg();
            }

            else if ( (testID & 0xFF000000) == 2785017856 )
            {
              dump_asic_reg(testID);
            }

            else if ( (testID & 0xFF000000) == 2768240640 )
            {
              dump_core_reg(testID);
            }
          }
        }

        break;
    }
  }
}
