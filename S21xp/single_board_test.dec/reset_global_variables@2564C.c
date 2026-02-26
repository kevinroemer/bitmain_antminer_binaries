void reset_global_variables()
{
  uint32_t Asic_Num; // r3
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  uint32_t read_asic_num; // [sp+130h] [bp+130h]
  work *work; // [sp+134h] [bp+134h]
  work *works; // [sp+138h] [bp+138h]
  work_new *work_new; // [sp+13Ch] [bp+13Ch]
  work_new *works_new; // [sp+140h] [bp+140h]
  uint32_t i; // [sp+144h] [bp+144h]
  uint32_t num; // [sp+148h] [bp+148h]
  uint32_t which_pattern; // [sp+14Ch] [bp+14Ch]
  uint32_t which_core; // [sp+150h] [bp+150h]
  uint32_t which_asic; // [sp+154h] [bp+154h]

  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  i = 0;
  num = 0;
  works_new = nullptr;
  work_new = nullptr;
  works = nullptr;
  work = nullptr;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "reset_global_variables");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  send_id = 0;
  receive_id = 0;
  show_id = 0;
  pic_heart_beat_id = 0;
  read_temp_from_pic_id = 0;
  gStart_receive = 0;
  gStart_heart_beat = 0;
  gStart_show_on_lcd = 0;
  gCooling = 0;
  gHeating = 0;
  gNoncing = 0;
  gTemp_first_read_flag = 0;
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
  if ( reg_value_buf || (reg_value_buf = (reg_buf *)malloc((size_t)"e")) != nullptr )
  {
    memset(reg_value_buf, 0, (size_t)"e");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : malloc reg_value_buf failed\n", "reset_global_variables");
    strcpy(tmp1, "malloc reg_value_buf failed");
    log_to_file(tmp1, time_stamp);
  }

  if ( !strcmp(Local_Config_Information->Test_Process, "PT2")
    || !strcmp(Local_Config_Information->Test_Process, "PT3")
    || !strcmp(Local_Config_Information->Test_Process, "PT1+") )
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern
      || Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
    {
      if ( !Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
      {
        if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
        {
          Asic_Num = 1;
        }
        else
        {
          Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
        }

        read_asic_num = Asic_Num;
        for ( which_asic = 0; which_asic < read_asic_num; ++which_asic )
        {
          works_new = pattern_info_new_0.works[which_asic];
          if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
          {
            num = Local_Config_Information->Hash_Board.Big_Core_Num;
          }
          else
          {
            num = Local_Config_Information->Hash_Board.Small_Core_Num;
          }

          for ( which_core = 0; which_core < num; ++which_core )
          {
            for ( which_pattern = 0;
                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
                  ++which_pattern )
            {
              work_new = &works_new[which_pattern
                                  + which_core * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number];
              work_new->is_nonce_return_back = 0;
            }
          }
        }
      }
    }
    else
    {
      works = pattern_info_0.works[which_asic];
      for ( which_core = 0; Local_Config_Information->Hash_Board.Big_Core_Num > which_core; ++which_core )
      {
        for ( which_pattern = 0;
              Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
              ++which_pattern )
        {
          work = &works[which_pattern + which_core * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number];
          work->is_nonce_return_back = 0;
        }
      }
    }
  }

  init_history_result(gPattern_test_counter);
}
