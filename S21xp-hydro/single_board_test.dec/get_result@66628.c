uint32_t get_result()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2051]; // [sp+38h] [bp+30h] BYREF
  uint8_t bad_asic_index; // [sp+83Bh] [bp+833h]
  uint32_t bad_asic_freq; // [sp+83Ch] [bp+834h]
  double compensate_rate; // [sp+840h] [bp+838h]
  work_new *work; // [sp+848h] [bp+840h]
  work_new *works; // [sp+84Ch] [bp+844h]
  uint32_t asic_num_per_voltage_domain; // [sp+850h] [bp+848h]
  uint32_t voltage_domain; // [sp+854h] [bp+84Ch]
  uint32_t pattern_num; // [sp+858h] [bp+850h]
  uint32_t core_num; // [sp+85Ch] [bp+854h]
  uint32_t asic_num; // [sp+860h] [bp+858h]
  uint32_t avg_nonce_rate; // [sp+864h] [bp+85Ch]
  uint32_t statistics_core_num; // [sp+868h] [bp+860h]
  bool temp; // [sp+86Fh] [bp+867h]
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+870h] [bp+868h]
  uint32_t voltage_domain_received_nonce_number; // [sp+874h] [bp+86Ch]
  uint32_t how_many_asic_not_receive_all_nonce; // [sp+878h] [bp+870h]
  uint32_t which_voltage_domain; // [sp+87Ch] [bp+874h]
  uint32_t which_pattern; // [sp+880h] [bp+878h]
  uint32_t which_core; // [sp+884h] [bp+87Ch]
  uint32_t which_asic; // [sp+888h] [bp+880h]
  uint32_t j; // [sp+88Ch] [bp+884h]
  uint32_t i; // [sp+890h] [bp+888h]
  uint32_t result; // [sp+894h] [bp+88Ch]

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
  compensate_rate = 0.0;
  temp = 1;
  statistics_core_num = 0;
  bad_asic_freq = 0;
  bad_asic_index = 0;
  if ( !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1398")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1360")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1366")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1370")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1370") )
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
      printf("%s: Don't support this type ASIC: %s\n\n", "get_result", Local_Config_Information->Hash_Board.Asic_Type);
      snprintf(tmp1, 2048u, "Don't support this type ASIC: %s\n", Local_Config_Information->Hash_Board.Asic_Type);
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
    printf("%s: Hashboard require nonce number:                %d\n\n", "get_result", asic_num * core_num * pattern_num);
    snprintf(tmp1, 2048u, "Hashboard require nonce number:                %d\n", asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: every voltage domain require nonce number:     %d\n\n",
    "get_result",
    asic_num_per_voltage_domain * core_num * pattern_num);
  snprintf(
    tmp1,
    2048u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: every ASIC require nonce number:               %d\n\n", "get_result", core_num * pattern_num);
  snprintf(tmp1, 2048u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: every CORE require nonce number:               %d\n\n", "get_result", pattern_num);
  snprintf(tmp1, 2048u, "every CORE require nonce number:               %d\n", pattern_num);
  log_to_file(tmp1, time_stamp);
  puts("------------------------------------------------------------------------------------------------------\n");
  printf(
    "bad asic nonce num < %d\n",
    2040
  * Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate
  * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
  / 10000);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
    {
      voltage_domain_received_nonce_number = 0;
      for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
      {
        voltage_domain_received_nonce_number += gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain * which_voltage_domain + which_asic];
        if ( gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                           * which_voltage_domain
                                                                           + which_asic] < core_num * pattern_num )
        {
          ++how_many_asic_not_receive_all_nonce;
          how_many_core_not_receive_all_nonce_per_asic = 0;
          for ( which_core = 0; which_core < statistics_core_num; ++which_core )
          {
            if ( (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") || which_core != 35)
              && (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1362") || which_core <= 36
                                                                                   || which_core > 39)
              && (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1366") || which_core < 888 || i <= 5)
              && (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1370")
               || which_core - 2032 > 15 && which_core - 240 > 15
               || i <= 12)
              && (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1368") || which_core < 1264 || i > 3) )
            {
              if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
              {
                if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][1300
                                                                                          * asic_num_per_voltage_domain
                                                                                          * which_voltage_domain
                                                                                          + which_core] <= Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
                {
                  ++how_many_core_not_receive_all_nonce_per_asic;
                }
              }

              else if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][1300
                                                                                             * asic_num_per_voltage_domain
                                                                                             * which_voltage_domain
                                                                                             + which_core] < Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
              {
                ++how_many_core_not_receive_all_nonce_per_asic;
              }
            }
          }

          if ( gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                             * which_voltage_domain
                                                                             + which_asic] < 2040
                                                                                           * Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate
                                                                                           * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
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
        printf("domain[%02d]: ", which_voltage_domain);
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          printf(
            " %7d ",
            gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                          * which_voltage_domain
                                                                          + which_asic]);
          if ( which_asic )
          {
            if ( !((which_asic + 1) % asic_num_per_voltage_domain) )
            {
              putchar(10);
            }
          }
        }
      }
    }
  }

  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_asic = 0; which_asic < asic_num; ++which_asic )
    {
      if ( gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[which_asic] < core_num * pattern_num )
      {
        printf(
          "asic[%03d] = %d\n",
          which_asic,
          gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[which_asic]);
        works = pattern_info_new_0.works[which_asic];
        how_many_core_not_receive_all_nonce_per_asic = 0;
        for ( which_core = 0; which_core < statistics_core_num; ++which_core )
        {
          if ( (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") || which_core != 35)
            && (strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1362") || which_core <= 36 || which_core > 39)
            && gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] < pattern_num )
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

      if ( gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                         * which_voltage_domain
                                                                         + which_asic] < 2040
                                                                                       * Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate
                                                                                       * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
                                                                                       / 10000 )
      {
        gHistory_Result[gPattern_test_counter].asic_ok = 0;
        gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                           + which_asic] = 0;
      }
    }
  }

  puts("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bad asic list:\n", "get_result");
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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: gPattern_test_counter = %d\n\n", "get_result", gPattern_test_counter);
  snprintf(tmp1, 2048u, "gPattern_test_counter = %d\n", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: valid nonce number = %d,      lost nonce number = %d\n\n",
    "get_result",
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
  printf("%s: nonce_rate = %f %%\n\n", "get_result", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
  snprintf(tmp1, 2048u, "nonce_rate = %f %%\n", gHistory_Result[gPattern_test_counter].nonce_rate * 100.0);
  log_to_file(tmp1, time_stamp);
  avg_nonce_rate = Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate;
  if ( gPattern_test_counter >= gTest_loop - 1 && gHistory_Result[gPattern_test_counter].frequence == 415 )
  {
    avg_nonce_rate -= 25;
  }

  if ( gHistory_Result[gPattern_test_counter].nonce_rate * 10000.0 >= (double)avg_nonce_rate )
  {
    gHistory_Result[gPattern_test_counter].nonce_rate_ok = 1;
  }

  if ( gHistory_Result[gPattern_test_counter].asic_ok )
  {
    result |= 1u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC OK\n\n", "get_result");
    strcpy(tmp1, "ASIC OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC NG\n\n", "get_result");
    strcpy(tmp1, "ASIC NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    result |= 2u;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: NONCE RATE OK\n\n", "get_result");
    strcpy(tmp1, "NONCE RATE OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: NONCE RATE NG\n\n", "get_result");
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
    printf("%s: EEPROM OK\n\n", "get_result");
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

    if ( gHistory_Result[gPattern_test_counter].temp_abnormal_count > 1u )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Historic temp abnormal\n\n", "get_result");
      strcpy(tmp1, "Historic temp abnormal\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
    }

    if ( temp )
    {
      result |= 8u;
      gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor OK\n\n", "get_result");
      strcpy(tmp1, "PIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor NG\n\n", "get_result");
      strcpy(tmp1, "PIC sensor NG\n");
    }

    log_to_file(tmp1, time_stamp);
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    temp = 1;
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      if ( !gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] )
      {
        temp = 0;
      }
    }

    if ( gHistory_Result[gPattern_test_counter].temp_abnormal_count > 1u )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Historic temp abnormal\n\n", "get_result");
      strcpy(tmp1, "Historic temp abnormal\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
    }

    if ( temp )
    {
      result |= 8u;
      gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK = 1;
      gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: CtrlBoard sensor OK\n\n", "get_result");
      strcpy(tmp1, "CtrlBoard sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: CtrlBoard sensor NG\n\n", "get_result");
      strcpy(tmp1, "CtrlBoard sensor NG\n");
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
      printf("%s: ASIC sensor OK\n\n", "get_result");
      strcpy(tmp1, "ASIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: ASIC sensor NG\n\n", "get_result");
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
  printf("%s: result = 0x%08x\n\n", "get_result", result);
  snprintf(tmp1, 2048u, "result = 0x%08x\n", result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: test levels: %d\n\n", "get_result", gHistory_Result[gPattern_test_counter].level);
  snprintf(tmp1, 2048u, "test levels: %d\n", gHistory_Result[gPattern_test_counter].level);
  log_to_file(tmp1, time_stamp);
  print_history_result(gPattern_test_counter);
  return result;
}
