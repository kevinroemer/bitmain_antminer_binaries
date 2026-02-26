void reset_global_variables()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  work *work; // [sp+830h] [bp+830h]
  work *works; // [sp+834h] [bp+834h]
  work_new *work_new; // [sp+838h] [bp+838h]
  work_new *works_new; // [sp+83Ch] [bp+83Ch]
  uint32_t i; // [sp+840h] [bp+840h]
  uint32_t which_core; // [sp+844h] [bp+844h]
  uint32_t which_pattern; // [sp+848h] [bp+848h]
  uint32_t which_small_core; // [sp+84Ch] [bp+84Ch]
  uint32_t which_big_core; // [sp+850h] [bp+850h]
  uint32_t which_asic; // [sp+854h] [bp+854h]

  which_asic = 0;
  which_core = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  i = 0;
  works_new = nullptr;
  work_new = nullptr;
  works = nullptr;
  work = nullptr;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "reset_global_variables");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  send_id = 0;
  receive_id = 0;
  show_id = 0;
  pic_heart_beat_id = 0;
  read_temp_from_pic_id = 0;
  read_temp_from_asic_id = 0;
  gStart_receive = 0;
  gStart_heart_beat = 0;
  gStart_show_on_lcd = 0;
  gCooling = 0;
  gStart_read_temp_from_pic = 0;
  gStart_read_temp_from_asic = 0;
  gScanCodeGun_data_ready = 0;
  gChain = -1;
  gCode_gun_chain = -1;
  gAsic_num = 0;
  gRead_Pic_Temperature_time_interval = 1;
  time_counter = 0;
  gSend_Work_Num = 0;
  gFind_dummy_data = 0;
  gVol_comp = 0;
  if ( reg_value_buf || (reg_value_buf = (reg_buf *)malloc(10236u)) != nullptr )
  {
    memset(reg_value_buf, 0, sizeof(reg_buf));
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: malloc reg_value_buf failed\n", "reset_global_variables");
    strcpy(tmp1, "malloc reg_value_buf failed");
    log_to_file(tmp1, time_stamp);
  }

  if ( !strcmp(Local_Config_Information->Test_Process, "PT2")
    || !strcmp(Local_Config_Information->Test_Process, "PT1&PT3")
    || !strcmp(Local_Config_Information->Test_Process, "PT3")
    || !strcmp(Local_Config_Information->Test_Process, "PT1+") )
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
    {
      if ( !Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
      {
        for ( which_asic = 0; Local_Config_Information->Hash_Board.Asic_Num > which_asic; ++which_asic )
        {
          works_new = pattern_info_new_0.works[which_asic];
          for ( which_big_core = 0; Local_Config_Information->Hash_Board.Big_Core_Num > which_big_core; ++which_big_core )
          {
            for ( which_small_core = 0;
                  Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core > which_small_core;
                  ++which_small_core )
            {
              for ( which_pattern = 0;
                    Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
                    ++which_pattern )
              {
                work_new = &works_new[which_pattern
                                    + Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
                                    * (16 * which_big_core + which_small_core)];
                work_new->is_nonce_return_back = 0;
              }
            }
          }
        }
      }
    }

    else if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern
           && !Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
    {
      for ( which_asic = 0; Local_Config_Information->Hash_Board.Asic_Num > which_asic; ++which_asic )
      {
        works = pattern_info_0.works[which_asic];
        for ( which_big_core = 0; Local_Config_Information->Hash_Board.Big_Core_Num > which_big_core; ++which_big_core )
        {
          for ( which_small_core = 0;
                Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core > which_small_core;
                ++which_small_core )
          {
            for ( which_pattern = 0;
                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
                  ++which_pattern )
            {
              work = &works[which_pattern
                          + Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
                          * (16 * which_big_core + which_small_core)];
              work->is_nonce_return_back = 0;
            }
          }
        }
      }
    }
  }

  init_history_result(gPattern_test_counter);
}
