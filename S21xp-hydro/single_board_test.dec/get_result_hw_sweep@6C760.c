uint32_t get_result_hw_sweep()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+83Ch] [bp+834h]
  uint32_t which_pattern; // [sp+840h] [bp+838h]
  uint32_t which_core; // [sp+844h] [bp+83Ch]
  uint32_t asic_num_per_voltage_domain; // [sp+848h] [bp+840h]
  uint32_t voltage_domain; // [sp+84Ch] [bp+844h]
  uint32_t pattern_num; // [sp+850h] [bp+848h]
  uint32_t core_num; // [sp+854h] [bp+84Ch]
  uint32_t asic_num; // [sp+858h] [bp+850h]
  bool temp; // [sp+85Fh] [bp+857h]
  uint32_t voltage_domain_received_nonce_number; // [sp+860h] [bp+858h]
  uint32_t which_voltage_domain; // [sp+864h] [bp+85Ch]
  uint32_t which_asic; // [sp+868h] [bp+860h]
  uint32_t j; // [sp+86Ch] [bp+864h]
  uint32_t i; // [sp+870h] [bp+868h]
  uint32_t result; // [sp+874h] [bp+86Ch]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num;
  pattern_num = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  voltage_domain = Local_Config_Information->Hash_Board.Voltage_Domain;
  asic_num_per_voltage_domain = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
  result = 0;
  i = 0;
  j = 0;
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  which_voltage_domain = 0;
  how_many_core_not_receive_all_nonce_per_asic = 0;
  voltage_domain_received_nonce_number = 0;
  temp = 1;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( asic_num != 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Hashboard require nonce number:               %d\n\n",
      "get_result_hw_sweep",
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 2048u, "Hashboard require nonce number:               %d\n", asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: every voltage domain require nonce number:     %d\n\n",
    "get_result_hw_sweep",
    asic_num_per_voltage_domain * core_num * pattern_num);
  snprintf(
    tmp1,
    2048u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: every ASIC require nonce number:               %d\n\n", "get_result_hw_sweep", core_num * pattern_num);
  snprintf(tmp1, 2048u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: every CORE require nonce number:               %d\n\n", "get_result_hw_sweep", pattern_num);
  snprintf(tmp1, 2048u, "every CORE require nonce number:               %d\n", pattern_num);
  log_to_file(tmp1, time_stamp);
  puts("------------------------------------------------------------------------------------------------------\n");
  if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
    {
      voltage_domain_received_nonce_number = 0;
      for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
      {
        voltage_domain_received_nonce_number += gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain * which_voltage_domain + which_asic];
      }

      if ( asic_num_per_voltage_domain <= 5 )
      {
        printf("Voltage domain [%02d] :", which_voltage_domain);
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          if ( gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                                  + which_asic] )
          {
            printf(
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                            * which_voltage_domain
                                                                            + which_asic]);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                            * which_voltage_domain
                                                                            + which_asic]);
          }

          if ( asic_num_per_voltage_domain - 1 == which_asic )
          {
            printf("      : domain nonce number :  %5d\n", voltage_domain_received_nonce_number);
          }
        }

        putchar(10);
      }
      else
      {
        printf(
          "Voltage domain [%02d] nonce number :   %5d\n",
          which_voltage_domain,
          voltage_domain_received_nonce_number);
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          if ( gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                                  + which_asic] )
          {
            printf(
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                            * which_voltage_domain
                                                                            + which_asic]);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                            * which_voltage_domain
                                                                            + which_asic]);
          }

          if ( which_asic )
          {
            if ( !((which_asic + 1) % (asic_num_per_voltage_domain >> 1)) )
            {
              putchar(10);
            }
          }
        }

        puts((const char *)&word_1DBC1C);
      }
    }
  }

  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bad asic list:\n", "get_result_hw_sweep");
  strcpy(tmp1, "bad asic list:");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < asic_num; ++i )
  {
    if ( !gHistory_Result[gPattern_test_counter].bad_asic_list[i] )
    {
      if ( !(j % 5) )
      {
        putchar(10);
      }

      printf("asic[%03d]      ", i);
      ++j;
    }
  }

  puts((const char *)&word_1DBC1C);
  puts("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: gPattern_test_counter = %d\n\n", "get_result_hw_sweep", gPattern_test_counter);
  snprintf(tmp1, 2048u, "gPattern_test_counter = %d\n", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: asic_num = %d, core_num = %d, pattern_num = %d\n\n",
    "get_result_hw_sweep",
    asic_num,
    core_num,
    pattern_num);
  snprintf(tmp1, 2048u, "asic_num = %d, core_num = %d, pattern_num = %d\n", asic_num, core_num, pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: valid nonce number = %d,      lost nonce number = %d\n\n",
    "get_result_hw_sweep",
    gHistory_Result[gPattern_test_counter].valid_nonce_num,
    pattern_num * core_num * asic_num - gHistory_Result[gPattern_test_counter].valid_nonce_num);
  snprintf(
    tmp1,
    2048u,
    "valid nonce number = %d,      lost nonce number = %d\n",
    gHistory_Result[gPattern_test_counter].valid_nonce_num,
    pattern_num * core_num * asic_num - gHistory_Result[gPattern_test_counter].valid_nonce_num);
  log_to_file(tmp1, time_stamp);
  gHistory_Result[gPattern_test_counter].nonce_rate = (double)gHistory_Result[gPattern_test_counter].valid_nonce_num
                                                    / (double)(pattern_num * core_num * asic_num);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: nonce_rate = %f %%\n\n", "get_result_hw_sweep", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
  snprintf(tmp1, 2048u, "nonce_rate = %f %%\n", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate * 10000.0 >= (double)Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate )
  {
    gHistory_Result[gPattern_test_counter].nonce_rate_ok = 1;
  }

  if ( gHistory_Result[gPattern_test_counter].asic_ok )
  {
    result |= 1u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC OK\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "ASIC OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC NG\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "ASIC NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    result |= 2u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: NONCE RATE OK\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "NONCE RATE OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: NONCE RATE NG\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "NONCE RATE NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Hash_Board.Asic_Num != 1 )
  {
    if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      result |= 4u;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM OK\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "EEPROM OK\n");
    log_to_file(tmp1, time_stamp);
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    temp = 1;
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      if ( !gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] )
      {
        temp = 0;
      }
    }

    if ( temp )
    {
      result |= 8u;
      gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor OK\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "PIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor NG\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "PIC sensor NG\n");
    }

    log_to_file(tmp1, time_stamp);
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    temp = 1;
    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      if ( !gHistory_Result[gPattern_test_counter].asic_sensor_OK[i] )
      {
        temp = 0;
      }
    }

    if ( temp )
    {
      result |= 16u;
      gHistory_Result[gPattern_test_counter].asic_sensor_all_OK = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: ASIC sensor OK\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "ASIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: ASIC sensor NG\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "ASIC sensor NG\n");
    }

    log_to_file(tmp1, time_stamp);
  }

  if ( gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    gHistory_Result[gPattern_test_counter].test_standard = 0;
  }

  else if ( !gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    gHistory_Result[gPattern_test_counter].test_standard = 1;
  }
  else
  {
    gHistory_Result[gPattern_test_counter].test_standard = -16;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: result = 0x%08x\n\n", "get_result_hw_sweep", result);
  snprintf(tmp1, 2048u, "result = 0x%08x\n", result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: test levels: %d\n\n", "get_result_hw_sweep", gHistory_Result[gPattern_test_counter].level);
  snprintf(tmp1, 2048u, "test levels: %d\n", gHistory_Result[gPattern_test_counter].level);
  log_to_file(tmp1, time_stamp);
  print_history_result(gPattern_test_counter);
  return result;
}
