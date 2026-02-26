uint32_t get_result()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  work_new *work; // [sp+13Ch] [bp+134h]
  work_new *works; // [sp+140h] [bp+138h]
  uint32_t asic_num_per_voltage_domain; // [sp+144h] [bp+13Ch]
  uint32_t voltage_domain; // [sp+148h] [bp+140h]
  uint32_t pattern_num; // [sp+14Ch] [bp+144h]
  uint32_t core_num; // [sp+150h] [bp+148h]
  uint32_t asic_num; // [sp+154h] [bp+14Ch]
  uint32_t statistics_core_num; // [sp+158h] [bp+150h]
  bool temp; // [sp+15Fh] [bp+157h]
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+160h] [bp+158h]
  uint32_t voltage_domain_received_nonce_number; // [sp+164h] [bp+15Ch]
  uint32_t how_many_asic_not_receive_all_nonce; // [sp+168h] [bp+160h]
  uint32_t which_voltage_domain; // [sp+16Ch] [bp+164h]
  uint32_t which_pattern; // [sp+170h] [bp+168h]
  uint32_t which_core; // [sp+174h] [bp+16Ch]
  uint32_t which_asic; // [sp+178h] [bp+170h]
  uint32_t j; // [sp+17Ch] [bp+174h]
  uint32_t i; // [sp+180h] [bp+178h]
  uint32_t result; // [sp+184h] [bp+17Ch]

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
  how_many_asic_not_receive_all_nonce = 0;
  voltage_domain_received_nonce_number = 0;
  how_many_core_not_receive_all_nonce_per_asic = 0;
  works = nullptr;
  work = nullptr;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : asic :%d,core:%d\n", "get_result", asic_num, core_num);
  snprintf(tmp1, 256u, "asic :%d,core:%d", asic_num, core_num);
  log_to_file(tmp1, time_stamp);
  temp = 1;
  statistics_core_num = 0;
  if ( !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1398")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1360")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1366")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1368") )
  {
    statistics_core_num = core_num;
  }

  else if ( !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") )
  {
    statistics_core_num = core_num + 1;
  }
  else
  {
    if ( strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1362") )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Don't support this type ASIC: %s\n\n", "get_result", Local_Config_Information->Hash_Board.Asic_Type);
      snprintf(tmp1, 256u, "Don't support this type ASIC: %s\n", Local_Config_Information->Hash_Board.Asic_Type);
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    statistics_core_num = core_num + 3;
  }

  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( asic_num != 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Hashboard require nonce number:                %d\n\n",
      "get_result",
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 256u, "Hashboard require nonce number:                %d\n", asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : every voltage domain require nonce number:     %d\n\n",
    "get_result",
    asic_num_per_voltage_domain * core_num * pattern_num);
  snprintf(
    tmp1,
    256u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every ASIC require nonce number:               %d\n\n", "get_result", core_num * pattern_num);
  snprintf(tmp1, 256u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every CORE require nonce number:               %d\n\n", "get_result", pattern_num);
  snprintf(tmp1, 256u, "every CORE require nonce number:               %d\n", pattern_num);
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
        voltage_domain_received_nonce_number += gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251]
                                                                                          * gPattern_test_counter
                                                                                          + asic_num_per_voltage_domain
                                                                                          * which_voltage_domain
                                                                                          + which_asic];
        if ( gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                       + asic_num_per_voltage_domain * which_voltage_domain
                                                       + which_asic] < core_num * pattern_num )
        {
          ++how_many_asic_not_receive_all_nonce;
          how_many_core_not_receive_all_nonce_per_asic = 0;
          for ( which_core = 0; which_core < statistics_core_num; ++which_core )
          {
            if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
            {
              if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][2048
                                                                                        * asic_num_per_voltage_domain
                                                                                        * which_voltage_domain
                                                                                        + which_core] <= Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
              {
                ++how_many_core_not_receive_all_nonce_per_asic;
              }
            }

            else if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][2048
                                                                                           * asic_num_per_voltage_domain
                                                                                           * which_voltage_domain
                                                                                           + which_core] < Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
            {
              ++how_many_core_not_receive_all_nonce_per_asic;
            }
          }

          if ( Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number < how_many_core_not_receive_all_nonce_per_asic )
          {
            gHistory_Result[gPattern_test_counter].asic_ok = 0;
            gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                               + which_asic] = 0;
          }

          if ( !strcmp(Local_Config_Information->Test_Process, "SWEEP")
            || !strcmp(Local_Config_Information->Test_Process, "PT3") )
          {
            Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate = 9900;
          }

          if ( gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                         + asic_num_per_voltage_domain * which_voltage_domain
                                                         + which_asic] < Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate
                                                                       * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
                                                                       * Local_Config_Information->Hash_Board.Small_Core_Num
                                                                       / 10000 )
          {
            gHistory_Result[gPattern_test_counter].asic_ok = 0;
            gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                               + which_asic] = 0;
          }
        }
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
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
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
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
                                                        + which_asic]);
          }
          else
          {
            printf(
              "  !!! asic[%03d] = %4d,",
              asic_num_per_voltage_domain * which_voltage_domain + which_asic,
              gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                        + asic_num_per_voltage_domain * which_voltage_domain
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

        puts("\n");
      }
    }
  }

  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_asic = 0; which_asic < asic_num; ++which_asic )
    {
      if ( gHistory_Result[0].every_asic_got_nonce_num[which_asic
                                                     + (_DWORD)&elf_hash_bucket[251] * gPattern_test_counter] < core_num * pattern_num )
      {
        printf(
          "asic[%03d] = %d\n",
          which_asic,
          gHistory_Result[0].every_asic_got_nonce_num[which_asic + (_DWORD)&elf_hash_bucket[251] * gPattern_test_counter]);
        works = pattern_info_new_0.works[which_asic];
        how_many_core_not_receive_all_nonce_per_asic = 0;
        for ( which_core = 0; which_core < statistics_core_num; ++which_core )
        {
          if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] < pattern_num )
          {
            if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
            {
              if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] <= Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
              {
                ++how_many_core_not_receive_all_nonce_per_asic;
              }
            }

            else if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] < Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
            {
              ++how_many_core_not_receive_all_nonce_per_asic;
            }

            printf(
              "core[%03d] = %d,      lost these nonce : ",
              which_core,
              gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core]);
            for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
            {
              work = &works[which_pattern + pattern_num * which_core];
              if ( !work->is_nonce_return_back )
              {
                printf("%d  ", which_pattern);
              }
            }

            putchar(10);
          }
        }

        putchar(10);
      }

      if ( Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number < how_many_core_not_receive_all_nonce_per_asic )
      {
        gHistory_Result[gPattern_test_counter].asic_ok = 0;
        printf(
          "asic[%03d] has %d cores not receive %d nonce\n",
          which_asic,
          how_many_core_not_receive_all_nonce_per_asic,
          pattern_num);
      }
    }
  }

  puts("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic list:\n", "get_result");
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

  puts("\n");
  puts("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : gPattern_test_counter = %d\n\n", "get_result", gPattern_test_counter);
  snprintf(tmp1, 256u, "gPattern_test_counter = %d\n", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : valid nonce number = %d,      lost nonce number = %d\n\n",
    "get_result",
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
  printf("%s : nonce_rate = %f %%\n\n", "get_result", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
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
    printf("%s : ASIC OK\n\n", "get_result");
    strcpy(tmp1, "ASIC OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : ASIC NG\n\n", "get_result");
    strcpy(tmp1, "ASIC NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    result |= 2u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : NONCE RATE OK\n\n", "get_result");
    strcpy(tmp1, "NONCE RATE OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : NONCE RATE NG\n\n", "get_result");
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
    printf("%s : EEPROM OK\n\n", "get_result");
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
      printf("%s : PIC sensor OK\n\n", "get_result");
      strcpy(tmp1, "PIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC sensor NG\n\n", "get_result");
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
      printf("%s : ASIC sensor OK\n\n", "get_result");
      strcpy(tmp1, "ASIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : ASIC sensor NG\n\n", "get_result");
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
  printf("%s : result = 0x%08x\n\n", "get_result", result);
  snprintf(tmp1, 256u, "result = 0x%08x\n", result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : test level: %d\n\n", "get_result", gHistory_Result[gPattern_test_counter].level);
  snprintf(tmp1, 256u, "test level: %d\n", gHistory_Result[gPattern_test_counter].level);
  log_to_file(tmp1, time_stamp);
  print_history_result(gPattern_test_counter);
  return result;
}
