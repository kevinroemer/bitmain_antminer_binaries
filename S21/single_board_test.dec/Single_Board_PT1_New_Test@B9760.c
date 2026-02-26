int Single_Board_PT1_New_Test()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  pthread_t m_board_protect_id; // [sp+13Ch] [bp+134h] BYREF
  size_t offset; // [sp+140h] [bp+138h] BYREF
  size_t len; // [sp+144h] [bp+13Ch] BYREF
  uint8_t eeprom_data[128]; // [sp+1C8h] [bp+1C0h] BYREF
  uint32_t asic_num_record[2]; // [sp+248h] [bp+240h] BYREF
  bool res; // [sp+253h] [bp+24Bh]
  int32_t thread_ret; // [sp+254h] [bp+24Ch]
  int test_result; // [sp+258h] [bp+250h]
  bool temp; // [sp+25Fh] [bp+257h]

  thread_ret = 123456;
  temp = 0;
  asic_num_record[0] = 0;
  asic_num_record[1] = 0;
  len = 128;
  test_result = 0;
  gPattern_test_counter = 0;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Start %s, gPattern_test_counter = %d\n",
    "Single_Board_PT1_New_Test",
    "Single_Board_PT1_New_Test",
    gPattern_test_counter);
  snprintf(tmp1, 256u, "Start %s, gPattern_test_counter = %d", "Single_Board_PT1_New_Test", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  res = temp_sensor_check();
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : first sensor check res:%d\n", "Single_Board_PT1_New_Test", res);
  snprintf(tmp1, 256u, "first sensor check res:%d", res);
  log_to_file(tmp1, time_stamp);
  if ( !res )
  {
    lcd_common_show("Sensor Check", "Err", nullptr);
    bitmain_power_off();
    return 12;
  }

  if ( (unsigned __int8)init_fpga() != 1 )
  {
    return 12;
  }

  fan_turn_on(BOTH_SIZE);
  pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Set fan speed as %d\n", "Single_Board_PT1_New_Test", Local_Config_Information->Test_Info.Fan.Fan_Speed);
  snprintf(tmp1, 256u, "Set fan speed as %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
  log_to_file(tmp1, time_stamp);
  reset_global_variables();
  if ( !check_chain() )
  {
    pwm_set(gFan, 100u);
    return 12;
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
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
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : chech EEPROM start\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "chech EEPROM start");
  log_to_file(tmp1, time_stamp);
  if ( Check_EEPROM_compat(gEEPROM_length) )
  {
    gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : chech EEPROM success\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "chech EEPROM success");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : check EEPROM fail\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "check EEPROM fail");
  }

  log_to_file(tmp1, time_stamp);
  chain_reset_low(gChain);
  usleep(200000u);
  read_temperature_from_CtrlBoard_N_times(3u);
  if ( !APW_power_on(gHistory_Result[gPattern_test_counter].pre_open_core_voltage - 100) )
  {
    err_exit("power err");
  }

  m_board_protect_id = 0;
  thread_ret = pthread_create(&m_board_protect_id, nullptr, (void *(*)(void *))pt1_board_protect_func, nullptr);
  if ( thread_ret )
  {
    err_exit("thread err");
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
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
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s :  Receive thread  creat fail, Start again\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, " Receive thread  creat fail, Start again");
    log_to_file(tmp1, time_stamp);
    return 12;
  }

  get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
  if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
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
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : First: Find %d ASIC\n", "Single_Board_PT1_New_Test", gAsic_num);
  snprintf(tmp1, 256u, "First: Find %d ASIC", gAsic_num);
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Hash_Board.Asic_Num == gAsic_num )
  {
    asic_num_record[0] = gAsic_num;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Set chain inactive\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set chain inactive");
    log_to_file(tmp1, time_stamp);
    set_chain_inactive(gChain);
    usleep(10000u);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Set asic address\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set asic address");
    log_to_file(tmp1, time_stamp);
    set_chain_asic_address(gChain, gAddress_interval);
    usleep(10000u);
    set_uart_relay(gAddress_interval);
    usleep(10000u);
    set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Set chain baud as %d\n",
      "Single_Board_PT1_New_Test",
      Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    snprintf(tmp1, 256u, "Set chain baud as %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    log_to_file(tmp1, time_stamp);
    usleep(50000u);
    if ( !read_temp_from_asic_once(1) )
    {
      err_exit("asic temp outof range");
    }

    if ( !read_chain_domain_voltage(1) )
    {
      err_exit("asic vol outof range");
    }

    usleep(500000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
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
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : The MIN ASIC number is %d\n", "Single_Board_PT1_New_Test", gAsic_num);
      snprintf(tmp1, 256u, "The MIN ASIC number is %d", gAsic_num);
      log_to_file(tmp1, time_stamp);
      gAsic_num = asic_num_record[0];
      gAsic_num1 = asic_num_record[1];
      print_find_asic_result();
    }
  }

  if ( !read_temp_from_asic_once(1) )
  {
    err_exit("asic temp outof range");
  }

  if ( !read_chain_domain_voltage(1) )
  {
    err_exit("asic vol outof range");
  }

  pthread_cancel(m_board_protect_id);
  pthread_join(m_board_protect_id, nullptr);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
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

  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    goto LABEL_xA80C;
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
    }
    else
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : write PT1 EEPROM marker fail\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "write PT1 EEPROM marker fail");
      log_to_file(tmp1, time_stamp);
    }
  }

  gStart_receive = 0;
  if ( prepare_eeprom_data_pt1(temp, eeprom_data, &len, &offset) )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : do no write eeprom for shmoo/customer repair mode\n\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "do no write eeprom for shmoo/customer repair mode\n");
    log_to_file(tmp1, time_stamp);

LABEL_xA80C:
    gStart_show_on_lcd = 0;
    if ( show_id )
    {
      pthread_join(show_id, nullptr);
    }

    test_result = PT1_display_result_on_LCD();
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
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : prepare eeprom data fail\n", "Single_Board_PT1_New_Test");
  strcpy(tmp1, "prepare eeprom data fail");
  log_to_file(tmp1, time_stamp);
  test_result = 12;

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

  return test_result;
}
