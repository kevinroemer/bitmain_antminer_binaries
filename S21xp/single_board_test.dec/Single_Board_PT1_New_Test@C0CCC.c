int Single_Board_PT1_New_Test()
{
  size_t v1; // r0
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  pthread_t m_board_protect_id; // [sp+13Ch] [bp+134h] BYREF
  eeprom_v1 eeprom_tmp; // [sp+140h] [bp+138h] BYREF
  uint32_t asic_num_record[2]; // [sp+2C0h] [bp+2B8h] BYREF
  bool res; // [sp+2CBh] [bp+2C3h]
  int32_t thread_ret; // [sp+2CCh] [bp+2C4h]
  int test_result; // [sp+2D0h] [bp+2C8h]
  bool temp; // [sp+2D7h] [bp+2CFh]

  thread_ret = 123456;
  temp = 0;
  asic_num_record[0] = 0;
  asic_num_record[1] = 0;
  test_result = 0;
  gPattern_test_counter = 0;
  if ( !check_chip_tech(1) )
  {
    lcd_common_show("Chip Tech", "error", nullptr);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Chip Tech error !!!\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Chip Tech error !!!");
    log_to_file(tmp1, time_stamp);
    return 2048;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Start %s, gPattern_test_counter = %d\n",
    "Single_Board_PT1_New_Test",
    "Single_Board_PT1_New_Test",
    gPattern_test_counter);
  snprintf(tmp1, 256u, "Start %s, gPattern_test_counter = %d", "Single_Board_PT1_New_Test", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  if ( (unsigned __int8)init_fpga() != 1 )
  {
    return 2048;
  }

  fan_turn_on(BOTH_SIZE);
  pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set fan speed as %d\n", "Single_Board_PT1_New_Test", Local_Config_Information->Test_Info.Fan.Fan_Speed);
  snprintf(tmp1, 256u, "Set fan speed as %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
  log_to_file(tmp1, time_stamp);
  reset_global_variables();
  if ( !check_chain() )
  {
    pwm_set(gFan, 100u);
    return 2048;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set Chain %d baud: %d\n", "Single_Board_PT1_New_Test", gChain, 26);
  snprintf(tmp1, 256u, "Set Chain %d baud: %d", gChain, 26);
  log_to_file(tmp1, time_stamp);
  set_bt8d_chain(gChain, 26u);
  reset_register_cache_value_to_default(gChain);
  gStart_show_on_lcd = 1;
  thread_ret = pthread_create(&show_id, nullptr, (void *(*)(void *))PT1_show_status_func, nullptr);
  if ( thread_ret )
  {
    exit(1);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : chech EEPROM start\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "chech EEPROM start");
  log_to_file(tmp1, time_stamp);
  if ( Check_EEPROM_compat(gEEPROM_length) )
  {
    gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : chech EEPROM success\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "chech EEPROM success");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : check EEPROM fail\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "check EEPROM fail");
  }

  log_to_file(tmp1, time_stamp);
  chain_reset_low(gChain);
  usleep(200000u);
  if ( !APW_power_on(gHistory_Result[gPattern_test_counter].pre_open_core_voltage - 100) )
  {
    err_exit("power err");
  }

  set_chain_reg_connect_left_diode_to_temp(gChain);
  res = temp_sensor_check();
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : first sensor check res:%d\n", "Single_Board_PT1_New_Test", res);
  snprintf(tmp1, 256u, "first sensor check res:%d", res);
  log_to_file(tmp1, time_stamp);
  if ( !res )
  {
    lcd_common_show("Sensor Check", "Err", nullptr);
    bitmain_power_off();
    return 2048;
  }

  m_board_protect_id = 0;
  thread_ret = pthread_create(&m_board_protect_id, nullptr, (void *(*)(void *))pt1_board_protect_func, nullptr);
  if ( thread_ret )
  {
    err_exit("thread err");
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : board protect start...\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "board protect start...");
  log_to_file(tmp1, time_stamp);
  usleep(200000u);
  chain_reset_high(gChain);
  usleep(700000u);
  chain_reset_low(gChain);
  usleep(10000u);
  chain_reset_high(gChain);
  usleep(100000u);
  chain_reset_low(gChain);
  usleep(10000u);
  chain_reset_high(gChain);
  usleep(100000u);
  set_chain_reg_connect_left_diode_to_temp(gChain);
  read_temperature_from_Switch_N_times(3u);
  gStart_receive = 1;
  thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
  if ( thread_ret )
  {
    gStart_heart_beat = 0;
    gStart_receive = 0;
    power_down(gChain, 0);
    if ( show_id )
    {
      pthread_join(show_id, nullptr);
    }

    if ( pic_heart_beat_id )
    {
      pthread_join(pic_heart_beat_id, nullptr);
    }

    pthread_join(receive_id, nullptr);
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Receive thread");
    lcd_show(2, "Creat  fail");
    lcd_show(3, "Start again");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s :  Receive thread  creat fail, Start again\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, " Receive thread  creat fail, Start again");
    log_to_file(tmp1, time_stamp);
    return 2048;
  }

  get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
  if ( gAsic_num != Local_Config_Information->Hash_Board.Asic_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : First: Only Find %d ASIC, try again\n\n", "Single_Board_PT1_New_Test", gAsic_num);
    snprintf(tmp1, 256u, "First: Only Find %d ASIC, try again\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    asic_num_record[0] = gAsic_num;
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( asic_num_record[0] > gAsic_num )
    {
      asic_num_record[0] = gAsic_num;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : First: Find %d ASIC\n", "Single_Board_PT1_New_Test", gAsic_num);
  snprintf(tmp1, 256u, "First: Find %d ASIC", gAsic_num);
  log_to_file(tmp1, time_stamp);
  if ( gAsic_num == Local_Config_Information->Hash_Board.Asic_Num )
  {
    asic_num_record[0] = gAsic_num;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Set chain inactive\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set chain inactive");
    log_to_file(tmp1, time_stamp);
    set_chain_inactive(gChain);
    usleep(10000u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Set asic address\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set asic address");
    log_to_file(tmp1, time_stamp);
    set_chain_asic_address(gChain, gAddress_interval);
    usleep(10000u);
    set_uart_relay(gAddress_interval);
    usleep(10000u);
    set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Set chain baud as %d\n",
      "Single_Board_PT1_New_Test",
      Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    snprintf(tmp1, 256u, "Set chain baud as %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    log_to_file(tmp1, time_stamp);
    usleep(50000u);
    usleep(500000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( gAsic_num != Local_Config_Information->Hash_Board.Asic_Num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Second: Find %d ASIC\n\n", "Single_Board_PT1_New_Test", gAsic_num);
    snprintf(tmp1, 256u, "Second: Find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    asic_num_record[1] = gAsic_num;
    if ( asic_num_record[0] == Local_Config_Information->Hash_Board.Asic_Num
      && asic_num_record[1] == Local_Config_Information->Hash_Board.Asic_Num )
    {
      gHistory_Result[gPattern_test_counter].asic_ok = 1;
    }
    else
    {
      gAsic_num = get_min_value_uint32(asic_num_record, 2u);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : The MIN ASIC number is %d\n", "Single_Board_PT1_New_Test", gAsic_num);
      snprintf(tmp1, 256u, "The MIN ASIC number is %d", gAsic_num);
      log_to_file(tmp1, time_stamp);
      gAsic_num = asic_num_record[0];
      gAsic_num1 = asic_num_record[1];
      print_find_asic_result();
    }
  }

  pthread_cancel(m_board_protect_id);
  pthread_join(m_board_protect_id, nullptr);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : board protect end...\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "board protect end...");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    if ( Local_Config_Information->Repair_Mode.Close_Power_Delay )
    {
      gStart_show_on_lcd = 0;
      if ( show_id )
      {
        pthread_join(show_id, nullptr);
      }

      show_id = 0;
      show_ng_asics();
    }
  }

  power_down(gChain, 0);
  if ( gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    temp = 1;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
    && !gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
  {
    temp = 0;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
    && !gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK )
  {
    temp = 0;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch
    && !gHistory_Result[gPattern_test_counter].switch_sensor_all_ok )
  {
    temp = 0;
  }

  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    goto LABEL_x211A;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
    && !gHistory_Result[gPattern_test_counter].asic_sensor_all_OK )
  {
    temp = 0;
  }

  if ( temp )
  {
    if ( write_EEPROM_PT1_marker() )
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : write PT1 EEPROM marker success\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "write PT1 EEPROM marker success");
    }
    else
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : write PT1 EEPROM marker fail\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "write PT1 EEPROM marker fail");
    }

    log_to_file(tmp1, time_stamp);
  }

  gStart_receive = 0;
  if ( prepare_eeprom_data_pt1(temp) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : write pt1 result\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "write pt1 result");
    log_to_file(tmp1, time_stamp);
    memcpy(&eeprom_tmp.data, &eeprom_ctx.data, sizeof(eeprom_tmp.data));
    if ( eeprom_ctx.version_store(&eeprom_ctx)
      || eeprom_ctx.board_name_store(&eeprom_ctx)
      || eeprom_ctx.pt1_store(&eeprom_ctx) )
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write EEPROM fail\n\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "Write EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
    }

    else if ( eeprom_ctx.version_retrieve(&eeprom_ctx)
           || eeprom_ctx.board_name_retrieve(&eeprom_ctx)
           || eeprom_ctx.pt1_retrieve(&eeprom_ctx) )
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Read EEPROM fail\n\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "Read EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
    }

    else if ( eeprom_ctx.data.version == eeprom_tmp.data.version
           && (v1 = strlen(eeprom_tmp.data.board_name),
               !strncmp(eeprom_ctx.data.board_name, eeprom_tmp.data.board_name, v1))
           && !memcmp(&eeprom_ctx.data.format_v1, &eeprom_tmp.data.format_v1, 79u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write EEPROM ok\n\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "Write EEPROM ok\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Check EEPROM data fail\n\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "Check EEPROM data fail\n");
      log_to_file(tmp1, time_stamp);
    }

LABEL_x211A:
    gStart_show_on_lcd = 0;
    if ( show_id )
    {
      pthread_join(show_id, nullptr);
    }

    test_result |= PT1_display_result_on_LCD();
    print_history_result(gPattern_test_counter);
    goto _EXIT;
  }

  power_down(gChain, 0);
  gStart_show_on_lcd = 0;
  if ( show_id )
  {
    pthread_join(show_id, nullptr);
  }

  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "prepare");
  lcd_show(2, "eeprom data");
  lcd_show(3, "fail");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : prepare eeprom data fail\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "prepare eeprom data fail");
  log_to_file(tmp1, time_stamp);
  test_result |= 2048u;

_EXIT:
  gStart_heart_beat = 0;
  gStart_receive = 0;
  if ( pic_heart_beat_id )
  {
    pthread_join(pic_heart_beat_id, nullptr);
  }

  if ( receive_id )
  {
    pthread_join(receive_id, nullptr);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : test_result: %d\n", "Single_Board_PT1_New_Test", test_result);
  snprintf(tmp1, 256u, "test_result: %d", test_result);
  log_to_file(tmp1, time_stamp);
  return test_result;
}
