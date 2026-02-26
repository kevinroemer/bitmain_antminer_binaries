uint32_t get_result()
{
  __int64 v1; // kr00_8
  uint32_t v2; // r3
  uint32_t v3; // r3
  uint32_t v4; // r3
  uint32_t v5; // r3
  uint32_t valid_nonce_num; // r3
  uint32_t v7; // r4
  double v8; // d7
  uint32_t level; // r3
  uint32_t v10; // r3
  double v12; // [sp+0h] [bp-8h]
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
  if ( sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1398")
    && sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1360")
    && sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1366")
    && sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1370")
    && sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1370") )
  {
    if ( sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") )
    {
      if ( sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1362") )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Don't support this type ASIC: %s\n\n");
        sub_4B58C(tmp1, 2048u, "Don't support this type ASIC: %s\n");
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      statistics_core_num = core_num + 3;
    }
    else
    {
      statistics_core_num = core_num + 1;
    }
  }
  else
  {
    statistics_core_num = core_num;
  }

  sub_4B504("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( asic_num != 1 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Hashboard require nonce number:                %d\n\n");
    sub_4B58C(tmp1, 2048u, "Hashboard require nonce number:                %d\n");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: every voltage domain require nonce number:     %d\n\n");
  sub_4B58C(tmp1, 2048u, "every voltage domain require nonce number:     %d\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: every ASIC require nonce number:               %d\n\n");
  sub_4B58C(tmp1, 2048u, "every ASIC require nonce number:               %d\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: every CORE require nonce number:               %d\n\n");
  sub_4B58C(tmp1, 2048u, "every CORE require nonce number:               %d\n");
  log_to_file(tmp1, time_stamp);
  sub_4B504("------------------------------------------------------------------------------------------------------\n");
  v1 = 7177611906360LL
     * Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate
     * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  sub_4B38C("bad asic nonce num < %d\n");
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
            if ( (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") || which_core != 35)
              && (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1362")
               || which_core <= 36
               || which_core > 39)
              && (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1366") || which_core < 888 || i <= 5)
              && (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1370")
               || which_core - 2032 > 15 && which_core - 240 > 15
               || i <= 12)
              && (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1368") || which_core < 1264 || i > 3) )
            {
              if ( sub_4B648(Local_Config_Information->Test_Process, "PT1+") )
              {
                if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][1300
                                                                                          * asic_num_per_voltage_domain
                                                                                          * which_voltage_domain
                                                                                          + which_core] < Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
                {
                  ++how_many_core_not_receive_all_nonce_per_asic;
                }
              }

              else if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][1300
                                                                                             * asic_num_per_voltage_domain
                                                                                             * which_voltage_domain
                                                                                             + which_core] <= Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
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
        sub_4B38C("Voltage domain [%02d] :");
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          v3 = gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                             * which_voltage_domain
                                                                             + which_asic];
          if ( gHistory_Result[gPattern_test_counter].bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain
                                                                  + which_asic] )
          {
            sub_4B38C("      asic[%03d] = %4d,");
          }
          else
          {
            sub_4B38C("  !!! asic[%03d] = %4d,");
          }

          if ( asic_num_per_voltage_domain - 1 == which_asic )
          {
            sub_4B38C("      : domain nonce number :  %5d\n");
          }
        }

        putchar(10);
      }
      else
      {
        sub_4B38C("domain[%02d]: ");
        for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
        {
          v2 = gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[asic_num_per_voltage_domain
                                                                             * which_voltage_domain
                                                                             + which_asic];
          sub_4B38C(" %7d ");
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

  sub_4B504("\n\n------------------------------------------------------------------------------------------------------\n");
  if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
  {
    gHistory_Result[gPattern_test_counter].asic_ok = 1;
    for ( which_asic = 0; which_asic < asic_num; ++which_asic )
    {
      if ( gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[which_asic] < core_num * pattern_num )
      {
        v4 = gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[which_asic];
        sub_4B38C("asic[%03d] = %d\n");
        works = pattern_info_new_0.works[which_asic];
        how_many_core_not_receive_all_nonce_per_asic = 0;
        for ( which_core = 0; which_core < statistics_core_num; ++which_core )
        {
          if ( (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") || which_core != 35)
            && (sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1362")
             || which_core <= 36
             || which_core > 39)
            && gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] < pattern_num )
          {
            if ( sub_4B648(Local_Config_Information->Test_Process, "PT1+") )
            {
              if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] < Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
              {
                ++how_many_core_not_receive_all_nonce_per_asic;
              }
            }

            else if ( gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core] <= Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core )
            {
              ++how_many_core_not_receive_all_nonce_per_asic;
            }

            v5 = gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core];
            sub_4B38C("core[%03d] = %d,      lost these nonce : ");
            for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
            {
              work = &works[which_pattern + pattern_num * which_core];
              if ( !work->is_nonce_return_back )
              {
                sub_4B38C("%d  ");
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

  sub_4B504("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: bad asic list:\n");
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

      sub_4B38C("asic[%03d]      ");
      ++j;
    }
  }

  sub_4B504((const char *)&word_1DFDB4);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: gPattern_test_counter = %d\n\n");
  sub_4B58C(tmp1, 2048u, "gPattern_test_counter = %d\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  valid_nonce_num = gHistory_Result[gPattern_test_counter].valid_nonce_num;
  sub_4B38C("%s: valid nonce number = %d,      lost nonce number = %d\n\n");
  v7 = gHistory_Result[gPattern_test_counter].valid_nonce_num;
  sub_4B58C(tmp1, 2048u, "valid nonce number = %d,      lost nonce number = %d\n");
  log_to_file(tmp1, time_stamp);
  gHistory_Result[gPattern_test_counter].nonce_rate = (double)gHistory_Result[gPattern_test_counter].valid_nonce_num
                                                    / (double)(pattern_num * core_num * asic_num);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v8 = gHistory_Result[gPattern_test_counter].nonce_rate * 100.0;
  sub_4B38C("%s: nonce_rate = %f %%\n\n");
  v12 = gHistory_Result[gPattern_test_counter].nonce_rate * 100.0;
  sub_4B58C(tmp1, 2048u, "nonce_rate = %f %%\n");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: ASIC OK\n\n");
    strcpy(tmp1, "ASIC OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: ASIC NG\n\n");
    strcpy(tmp1, "ASIC NG\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].nonce_rate_ok )
  {
    result |= 2u;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: NONCE RATE OK\n\n");
    strcpy(tmp1, "NONCE RATE OK\n");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: NONCE RATE NG\n\n");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: EEPROM OK\n\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Historic temp abnormal\n\n");
      strcpy(tmp1, "Historic temp abnormal\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
    }

    if ( temp )
    {
      result |= 8u;
      gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: PIC sensor OK\n\n");
      strcpy(tmp1, "PIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: PIC sensor NG\n\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Historic temp abnormal\n\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: CtrlBoard sensor OK\n\n");
      strcpy(tmp1, "CtrlBoard sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: CtrlBoard sensor NG\n\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: ASIC sensor OK\n\n");
      strcpy(tmp1, "ASIC sensor OK\n");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: ASIC sensor NG\n\n");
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
  sub_4B38C("%s ");
  sub_4B38C("%s: result = 0x%08x\n\n");
  sub_4B58C(tmp1, 2048u, "result = 0x%08x\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  level = gHistory_Result[gPattern_test_counter].level;
  sub_4B38C("%s: test levels: %d\n\n");
  v10 = gHistory_Result[gPattern_test_counter].level;
  sub_4B58C(tmp1, 2048u, "test levels: %d\n");
  log_to_file(tmp1, time_stamp);
  print_history_result(gPattern_test_counter);
  return result;
}
