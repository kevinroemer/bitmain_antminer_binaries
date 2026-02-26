uint32_t get_result_hw_sweep()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+13Ch] [bp+134h]
  uint32_t which_pattern; // [sp+140h] [bp+138h]
  uint32_t which_core; // [sp+144h] [bp+13Ch]
  uint32_t asic_num_per_voltage_domain; // [sp+148h] [bp+140h]
  uint32_t voltage_domain; // [sp+14Ch] [bp+144h]
  uint32_t pattern_num; // [sp+150h] [bp+148h]
  uint32_t core_num; // [sp+154h] [bp+14Ch]
  uint32_t asic_num; // [sp+158h] [bp+150h]
  bool temp; // [sp+15Fh] [bp+157h]
  uint32_t voltage_domain_received_nonce_number; // [sp+160h] [bp+158h]
  uint32_t which_voltage_domain; // [sp+164h] [bp+15Ch]
  uint32_t which_asic; // [sp+168h] [bp+160h]
  uint32_t j; // [sp+16Ch] [bp+164h]
  uint32_t i; // [sp+170h] [bp+168h]
  uint32_t result; // [sp+174h] [bp+16Ch]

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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : \n"
    "\n"
    "------------------------------------------------------------------------------------------------------\n"
    "\n"
    "\n",
    "get_result_hw_sweep");
  strcpy(
    tmp1,
    "\n\n------------------------------------------------------------------------------------------------------\n\n");
  log_to_file(tmp1, time_stamp);
  if ( asic_num != 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Hashboard require nonce number:               %d\n\n",
      "get_result_hw_sweep",
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 256u, "Hashboard require nonce number:               %d\n", asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : every voltage domain require nonce number:     %d\n\n",
    "get_result_hw_sweep",
    asic_num_per_voltage_domain * core_num * pattern_num);
  snprintf(
    tmp1,
    256u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every ASIC require nonce number:               %d\n\n", "get_result_hw_sweep", core_num * pattern_num);
  snprintf(tmp1, 256u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every CORE require nonce number:               %d\n\n", "get_result_hw_sweep", pattern_num);
  snprintf(tmp1, 256u, "every CORE require nonce number:               %d\n", pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : ------------------------------------------------------------------------------------------------------\n\n\n",
    "get_result_hw_sweep");
  strcpy(
    tmp1,
    "------------------------------------------------------------------------------------------------------\n\n");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
    {
      voltage_domain_received_nonce_number = 0;
      for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
      {
        voltage_domain_received_nonce_number += gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251]
                                                                                          * gPattern_test_counter
                                                                                          + asic_num_per_voltage_domain
                                                                                          * which_voltage_domain
                                                                                          + which_asic];
      }

      if ( asic_num_per_voltage_domain <= 5 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Voltage domain [%02d] :\n", "get_result_hw_sweep", which_voltage_domain);
        snprintf(tmp1, 256u, "Voltage domain [%02d] :", which_voltage_domain);
        log_to_file(tmp1, time_stamp);
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          if ( gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                                  + which_asic] )
          {
            printf(
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            snprintf(
              tmp1_13490,
              256u,
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            log_to_filex(tmp1_13490, tmp1);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            snprintf(
              tmp1_13492,
              256u,
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            log_to_filex(tmp1_13492, tmp1);
          }

          if ( asic_num_per_voltage_domain - 1 == which_asic )
          {
            printf("      : domain nonce number :  %5d\n", voltage_domain_received_nonce_number);
            snprintf(tmp1_13494, 256u, "      : domain nonce number :  %5d\n", voltage_domain_received_nonce_number);
            log_to_filex(tmp1_13494, tmp1);
          }
        }

        putchar(10);
        strcpy(tmp1_13499, "\n");
        log_to_filex(tmp1_13499, tmp1);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Voltage domain [%02d] nonce number :   %5d\n\n",
          "get_result_hw_sweep",
          which_voltage_domain,
          voltage_domain_received_nonce_number);
        snprintf(
          tmp1,
          256u,
          "Voltage domain [%02d] nonce number :   %5d\n",
          which_voltage_domain,
          voltage_domain_received_nonce_number);
        log_to_file(tmp1, time_stamp);
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          if ( gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                                  + which_asic] )
          {
            printf(
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            snprintf(
              tmp1_13477,
              256u,
              "      asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            log_to_filex(tmp1_13477, tmp1);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            snprintf(
              tmp1_13479,
              256u,
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
            log_to_filex(tmp1_13479, tmp1);
          }

          if ( which_asic )
          {
            if ( !((which_asic + 1) % (asic_num_per_voltage_domain >> 1)) )
            {
              putchar(10);
              strcpy(tmp1_13481, "\n");
              log_to_filex(tmp1_13481, tmp1);
            }
          }
        }

        puts("\n");
        strcpy(tmp1_13486, "\n\n");
        log_to_filex(tmp1_13486, tmp1);
      }
    }
  }

  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  strcpy(
    tmp1_13504,
    "\n\n------------------------------------------------------------------------------------------------------\n\n");
  log_to_filex(tmp1_13504, tmp1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic list:\n", "get_result_hw_sweep");
  strcpy(tmp1, "bad asic list:");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < asic_num; ++i )
  {
    if ( !gHistory_Result[gPattern_test_counter].bad_asic_list[i] )
    {
      if ( !(j % 5) )
      {
        putchar(10);
        strcpy(tmp1_13508, "\n");
        log_to_filex(tmp1_13508, tmp1);
      }

      printf("asic[%03d]      ", i);
      snprintf(tmp1_13510, 256u, "asic[%03d]      ", i);
      log_to_filex(tmp1_13510, tmp1);
      ++j;
    }
  }

  puts("\n");
  strcpy(tmp1_13515, "\n\n");
  log_to_filex(tmp1_13515, tmp1);
  puts("------------------------------------------------------------------------------------------------------\n");
  strcpy(
    tmp1_13517,
    "------------------------------------------------------------------------------------------------------\n\n");
  log_to_filex(tmp1_13517, tmp1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : gPattern_test_counter = %d\n\n", "get_result_hw_sweep", gPattern_test_counter);
  snprintf(tmp1, 256u, "gPattern_test_counter = %d\n", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : asic_num = %d, core_num = %d, pattern_num = %d\n\n",
    "get_result_hw_sweep",
    asic_num,
    core_num,
    pattern_num);
  snprintf(tmp1, 256u, "asic_num = %d, core_num = %d, pattern_num = %d\n", asic_num, core_num, pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : valid nonce number = %d,      lost nonce number = %d\n\n",
    "get_result_hw_sweep",
    gHistory_Result[gPattern_test_counter].valid_nonce_num,
    pattern_num * core_num * asic_num - gHistory_Result[gPattern_test_counter].valid_nonce_num);
  snprintf(
    tmp1,
    256u,
    "valid nonce number = %d,      lost nonce number = %d\n",
    gHistory_Result[gPattern_test_counter].valid_nonce_num,
    pattern_num * core_num * asic_num - gHistory_Result[gPattern_test_counter].valid_nonce_num);
  log_to_file(tmp1, time_stamp);
  gHistory_Result[gPattern_test_counter].nonce_rate = (double)gHistory_Result[gPattern_test_counter].valid_nonce_num
                                                    / (double)(pattern_num * core_num * asic_num);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : nonce_rate = %f %%\n\n",
    "get_result_hw_sweep",
    gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
  snprintf(tmp1, 256u, "nonce_rate = %f %%\n", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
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
    printf("%s : ASIC OK\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "ASIC OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : ASIC NG\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "ASIC NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    result |= 2u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : NONCE RATE OK\n\n", "get_result_hw_sweep");
    strcpy(tmp1, "NONCE RATE OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : NONCE RATE NG\n\n", "get_result_hw_sweep");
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
    printf("%s : EEPROM OK\n\n", "get_result_hw_sweep");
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
      printf("%s : PIC sensor OK\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "PIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC sensor NG\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "PIC sensor NG\n");
    }

    log_to_file(tmp1, time_stamp);
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    temp = 1;
    for ( i = 0; Local_Config_Information->Hash_Board.Asic_Num > i; ++i )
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
      printf("%s : ASIC sensor OK\n\n", "get_result_hw_sweep");
      strcpy(tmp1, "ASIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : ASIC sensor NG\n\n", "get_result_hw_sweep");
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
  printf("%s : result = 0x%08x\n\n", "get_result_hw_sweep", result);
  snprintf(tmp1, 256u, "result = 0x%08x\n", result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : test level: %d\n\n", "get_result_hw_sweep", gHistory_Result[gPattern_test_counter].level);
  snprintf(tmp1, 256u, "test level: %d\n", gHistory_Result[gPattern_test_counter].level);
  log_to_file(tmp1, time_stamp);
  print_history_result(gPattern_test_counter);
  return result;
}
