void submit_test_result_to_mes()
{
  uint32_t v0; // r4
  bool v1; // r3
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  if ( Local_Config_Information->Test_Info.Factory_Mode )
  {
    v0 = gPattern_test_counter;
    v1 = !strncmp(Local_Config_Information->Test_Process, "SWEEP", 5u)
      || !strncmp(Local_Config_Information->Test_Process, "PT3", 3u)
      || !strncmp(Local_Config_Information->Test_Process, "DropLevel", 9u);
    if ( prepare_MES_system_submit_information(v0, v1) )
    {
      if ( submit_result_to_MES_system() )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : submit result ok\n", "submit_test_result_to_mes");
        strcpy(tmp1, "submit result ok");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : save result into SD card\n", "submit_test_result_to_mes");
        strcpy(tmp1, "save result into SD card");
        log_to_file(tmp1, time_stamp);
        if ( save_MES_system_submit_result() )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : save result into SD card success\n", "submit_test_result_to_mes");
          strcpy(tmp1, "save result into SD card success");
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : save result into SD card fail\n", "submit_test_result_to_mes");
          strcpy(tmp1, "save result into SD card fail");
        }

        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : prepare submit result information fail\n", "submit_test_result_to_mes");
      strcpy(tmp1, "prepare submit result information fail");
      log_to_file(tmp1, time_stamp);
    }
  }
}
