// local variable allocation has failed, the output may be wrong!
int Single_Board_PT2_Software_Pattern_Test()
{
  int min_value; // r4
  int32_t ctrlboard_temp_max; // r0
  int v3; // r4
  int32_t v4; // r0
  int32_t v5; // r0
  int32_t v6; // r0
  int v7; // r4
  int32_t v8; // r0
  int v9; // r4
  int32_t v10; // r0
  int32_t v11; // r0
  int32_t v12; // r0
  int32_t v13; // r0
  int32_t v14; // r0
  int32_t v15; // r0
  int32_t v16; // r0
  int32_t v17; // r0
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  char err_str2[16]; // [sp+138h] [bp+130h] BYREF
  char err_str1[16]; // [sp+148h] [bp+140h] BYREF
  char lcd_data[19]; // [sp+158h] [bp+150h] BYREF
  uint8_t history_result_index; // [sp+16Bh] [bp+163h] BYREF
  int step; // [sp+174h] [bp+16Ch]
  uint32_t target_vol; // [sp+178h] [bp+170h]
  int first_find_asics; // [sp+17Ch] [bp+174h]
  _BYTE res[5]; // [sp+183h] [bp+17Bh] OVERLAPPED
  int32_t i; // [sp+188h] [bp+180h]
  int32_t thread_ret; // [sp+18Ch] [bp+184h]
  int temp_fix; // [sp+190h] [bp+188h]
  int i_0; // [sp+194h] [bp+18Ch]
  int second_find_asics; // [sp+198h] [bp+190h]
  bool set_vol_ret; // [sp+19Fh] [bp+197h]
  int heat_time; // [sp+1A0h] [bp+198h]
  int cool_time; // [sp+1A4h] [bp+19Ch]
  int bad_asic_index; // [sp+1A8h] [bp+1A0h]
  int32_t env_temp; // [sp+1ACh] [bp+1A4h]

  thread_ret = 123456;
  i = 0;
  res[4] = 0;
  history_result_index = 0;
  env_temp = get_env_temp();
  gPattern_test_counter = 0;
  bad_asic_index = -1;
  lcd_common_show("Check sensor", "waiting...", nullptr);
  bitmain_power_off();
  *(_DWORD *)res = (unsigned __int8)temp_sensor_check();
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : first sensor check res:%d\n", "Single_Board_PT2_Software_Pattern_Test", res[0]);
  snprintf(tmp1, 256u, "first sensor check res:%d", res[0]);
  log_to_file(tmp1, time_stamp);
  if ( res[0] != 1 )
  {
    lcd_common_show("Sensor Check", "Err", nullptr);
    save_exit();
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Freq_Flex:%d\n", "Single_Board_PT2_Software_Pattern_Test", Local_Config_Information->Test_Info.Freq_Flex);
  snprintf(tmp1, 256u, "Freq_Flex:%d", Local_Config_Information->Test_Info.Freq_Flex);
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    init_spuer_pattern();
  }

  power_down(gChain, 0);
  while ( 1 )
  {
    if ( gPattern_test_counter >= gTest_loop )
    {
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Start %s, gPattern_test_counter = %d\n",
      "Single_Board_PT2_Software_Pattern_Test",
      "Single_Board_PT2_Software_Pattern_Test",
      gPattern_test_counter);
    snprintf(
      tmp1,
      256u,
      "Start %s, gPattern_test_counter = %d",
      "Single_Board_PT2_Software_Pattern_Test",
      gPattern_test_counter);
    log_to_file(tmp1, time_stamp);
    bad_asic_index = -1;
    if ( (unsigned __int8)init_fpga() != 1 )
    {
      return 12;
    }

    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
    lcd_common_show("Context init", "waiting...", nullptr);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Set fan speed as %d\n",
      "Single_Board_PT2_Software_Pattern_Test",
      Local_Config_Information->Test_Info.Fan.Fan_Speed);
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
    printf("%s : Set Chain %d baud: %d\n", "Single_Board_PT2_Software_Pattern_Test", gChain, 26);
    snprintf(tmp1, 256u, "Set Chain %d baud: %d", gChain, 26);
    log_to_file(tmp1, time_stamp);
    set_bt8d_chain(gChain, 26u);
    reset_register_cache_value_to_default(gChain);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : test reset_register_cache_value_to_default end\n", "Single_Board_PT2_Software_Pattern_Test");
    strcpy(tmp1, "test reset_register_cache_value_to_default end");
    log_to_file(tmp1, time_stamp);
    chain_reset_low(gChain);
    sleep(1u);
    gStart_show_on_lcd = 1;
    thread_ret = pthread_create(&show_id, nullptr, (void *(*)(void *))PT2_show_status_func, nullptr);
    if ( thread_ret )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : start thread PT2_show_status_func failed %d\n", "Single_Board_PT2_Software_Pattern_Test", thread_ret);
      snprintf(tmp1, 256u, "start thread PT2_show_status_func failed %d", thread_ret);
      log_to_file(tmp1, time_stamp);
      save_exit();
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : test pthread_create  PT2_show_status_func end, counter:%d\n",
      "Single_Board_PT2_Software_Pattern_Test",
      gPattern_test_counter);
    snprintf(tmp1, 256u, "test pthread_create  PT2_show_status_func end, counter:%d", gPattern_test_counter);
    log_to_file(tmp1, time_stamp);
    gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
    gStart_read_temp = 1;
    thread_ret = pthread_create(
                   &read_temp_from_pic_id,
                   nullptr,
                   (void *(*)(void *))read_temperature_from_CtrlBoard,
                   nullptr);
    if ( thread_ret )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Receive thread creat fail, Start again\n", "Single_Board_PT2_Software_Pattern_Test");
      strcpy(tmp1, "Receive thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      save_exit();
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : wait for reading temp from ctrl board.\n", "Single_Board_PT2_Software_Pattern_Test");
    strcpy(tmp1, "wait for reading temp from ctrl board.");
    log_to_file(tmp1, time_stamp);
    while ( !gTemp_first_read_flag )
    {
      sleep(1u);
    }

    get_all_fan_speed();
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    min_value = get_min_value(
                  gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                  gCtrlBoard_sensor_num);
    ctrlboard_temp_max = get_ctrlboard_temp_max();
    printf(
      "%s : env temp,min temp:%d,max temp:%d\n",
      "Single_Board_PT2_Software_Pattern_Test",
      min_value,
      ctrlboard_temp_max);
    v3 = get_min_value(
           gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
           gCtrlBoard_sensor_num);
    v4 = get_ctrlboard_temp_max();
    snprintf(tmp1, 256u, "env temp,min temp:%d,max temp:%d", v3, v4);
    log_to_file(tmp1, time_stamp);
    gCooling = 1;
    cool_time = 0;
    pwm_set(gFan, 100u);
    while ( get_ctrlboard_temp_max() > 56 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      v5 = get_ctrlboard_temp_max();
      printf("%s : wait temp down,max:%d,target:%d\n", "Single_Board_PT2_Software_Pattern_Test", v5, 56);
      v6 = get_ctrlboard_temp_max();
      snprintf(tmp1, 256u, "wait temp down,max:%d,target:%d", v6, 56);
      log_to_file(tmp1, time_stamp);
      sleep(1u);
      if ( ++cool_time > 300 )
      {
        lcd_common_show("Cooldown", "Hashboard", "Failed");
        return 12;
      }
    }

    if ( env_temp == 65535 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      v7 = get_min_value(
             gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
             gCtrlBoard_sensor_num);
      v8 = get_ctrlboard_temp_max();
      printf("%s : cur env,min temp:%d,max temp:%d\n", "Single_Board_PT2_Software_Pattern_Test", v7, v8);
      v9 = get_min_value(
             gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
             gCtrlBoard_sensor_num);
      v10 = get_ctrlboard_temp_max();
      snprintf(tmp1, 256u, "cur env,min temp:%d,max temp:%d", v9, v10);
      log_to_file(tmp1, time_stamp);
      pwm_set(gFan, 100u);
      if ( !wait_for_cool_down_x(Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time) )
      {
        power_down(gChain, 1);
        clear_all_thread();
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "cool fail");
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf("%s : Can't cool down hashboard fail\n", "Single_Board_PT2_Software_Pattern_Test");
        strcpy(tmp1, "Can't cool down hashboard fail");
        log_to_file(tmp1, time_stamp);
        return 12;
      }

      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        env_temp = get_min_value(
                     gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic,
                     gPic_sensor_num);
      }

      else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
      {
        env_temp = get_min_value(
                     gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                     gCtrlBoard_sensor_num);
      }

      set_env_temp(env_temp);
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : ENV TEMP %d\n", "Single_Board_PT2_Software_Pattern_Test", env_temp);
    snprintf(tmp1, 256u, "ENV TEMP %d", env_temp);
    log_to_file(tmp1, time_stamp);
    gCooling = 0;
    if ( env_temp > 40 )
    {
      power_down(gChain, 1);
      clear_all_thread();
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "temperature high");
      memset(lcd_data, 0, 16u);
      sprintf(lcd_data, "Now %d C", env_temp);
      lcd_show(2, lcd_data);
      lcd_show(3, "cool ENV");
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : ENV temperature too high\n", "Single_Board_PT2_Software_Pattern_Test");
      strcpy(tmp1, "ENV temperature too high");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    gVol_comp = get_vol_comp(env_temp);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : gVol_comp:%d,env_temp:%d\n", "Single_Board_PT2_Software_Pattern_Test", gVol_comp, env_temp);
    snprintf(tmp1, 256u, "gVol_comp:%d,env_temp:%d", gVol_comp, env_temp);
    log_to_file(tmp1, time_stamp);
    pwm_set(gFan, 100u);
    lcd_common_show("Power on", "waiting...", nullptr);
    chain_reset_low(gChain);
    usleep(300000u);
    if ( !APW_power_on(gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      err_exit("power err");
    }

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
    usleep(5000u);
    set_asic_register_stage_1();
    set_chain_ticketmask(gChain, 65535u);
    uart_flush_rx(gChain);
    usleep(50000u);
    gStart_receive = 1;
    thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
    {
      power_down(gChain, 0);
      clear_all_thread();
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf(
        "%s :  Receive thread  creat fail, Start again,ret:%d\n",
        "Single_Board_PT2_Software_Pattern_Test",
        thread_ret);
      snprintf(tmp1, 256u, " Receive thread  creat fail, Start again,ret:%d", thread_ret);
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    get_all_fan_speed();
    first_find_asics = 0;
    usleep(200000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    first_find_asics = gAsic_num;
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num || gFind_dummy_data )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
      {
        print_find_asic_result();
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf(
          "%s : total %d asics,only find %d\n",
          "Single_Board_PT2_Software_Pattern_Test",
          Local_Config_Information->Hash_Board.Asic_Num,
          gAsic_num);
        snprintf(tmp1, 256u, "total %d asics,only find %d", Local_Config_Information->Hash_Board.Asic_Num, gAsic_num);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf("%s : gFind_dummy_data:%d\n", "Single_Board_PT2_Software_Pattern_Test", gFind_dummy_data);
        snprintf(tmp1, 256u, "gFind_dummy_data:%d", gFind_dummy_data);
        log_to_file(tmp1, time_stamp);
        power_down(gChain, 1);
        clear_all_thread();
        if ( Local_Config_Information->Hash_Board.Asic_Num >= gAsic_num )
        {
          memset(lcd_data, 0, 16u);
          sprintf(lcd_data, "%2d", first_find_asics);
          lcd_common_show("Only find", lcd_data, "ASIC");
          print_time_stamp(time_stamp, 48);
          printf((const char *)&off_1F9BC0, time_stamp);
          printf("%s : First Only find %d ASIC\n", "Single_Board_PT2_Software_Pattern_Test", first_find_asics);
          snprintf(tmp1, 256u, "First Only find %d ASIC", first_find_asics);
        }
        else
        {
          lcd_common_show("get too much", "error asic", "address");
          print_time_stamp(time_stamp, 48);
          printf((const char *)&off_1F9BC0, time_stamp);
          printf(
            "%s : asic num outof %d !!!\n",
            "Single_Board_PT2_Software_Pattern_Test",
            Local_Config_Information->Hash_Board.Asic_Num);
          snprintf(tmp1, 256u, "asic num outof %d !!!", Local_Config_Information->Hash_Board.Asic_Num);
        }

        log_to_file(tmp1, time_stamp);
        if ( first_find_asics )
        {
          return (first_find_asics << 8) | 3;
        }
        else
        {
          return 2;
        }
      }
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : First: find %d ASIC\n\n", "Single_Board_PT2_Software_Pattern_Test", first_find_asics);
    snprintf(tmp1, 256u, "First: find %d ASIC\n", first_find_asics);
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_2();
    do_core_reset();
    usleep(1000000u);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : gAddress_interval:%d\n", "Single_Board_PT2_Software_Pattern_Test", gAddress_interval);
    snprintf(tmp1, 256u, "gAddress_interval:%d", gAddress_interval);
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_3();
    usleep(1000000u);
    usleep(200000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : find asic after set freq,asics:%d\n", "Single_Board_PT2_Software_Pattern_Test", gAsic_num);
    snprintf(tmp1, 256u, "find asic after set freq,asics:%d", gAsic_num);
    log_to_file(tmp1, time_stamp);
    gHeating = 1;
    heat_time = 0;
    pwm_set(gFan, 50u);
    while ( get_ctrlboard_temp_max() <= 50 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      v11 = get_ctrlboard_temp_max();
      printf("%s : wait temp,max:%d,target:%d\n", "Single_Board_PT2_Software_Pattern_Test", v11, 56);
      v12 = get_ctrlboard_temp_max();
      snprintf(tmp1, 256u, "wait temp,max:%d,target:%d", v12, 56);
      log_to_file(tmp1, time_stamp);
      sleep(1u);
      get_all_fan_speed();
      if ( ++heat_time > 300 )
      {
        if ( get_ctrlboard_temp_max() <= 51 )
        {
          gStart_read_temp_from_pic = 0;
          gStart_heart_beat = 0;
          gStart_read_temp = 0;
          gStart_show_on_lcd = 0;
          clear_all_thread();
          power_down(gChain, 1);
          v13 = get_ctrlboard_temp_max();
          snprintf(err_str1, 16u, "Max %d", v13);
          snprintf(err_str2, 16u, "Need %d ~ %d", 52, 56);
          lcd_common_show("Heating Board", err_str1, err_str2);
          return 12;
        }

        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        v14 = get_ctrlboard_temp_max();
        printf("%s : warning test max temp:%d,target:%d\n", "Single_Board_PT2_Software_Pattern_Test", v14, 56);
        v15 = get_ctrlboard_temp_max();
        snprintf(tmp1, 256u, "warning test max temp:%d,target:%d", v15, 56);
        log_to_file(tmp1, time_stamp);
        break;
      }
    }

    gHeating = 0;
    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : set work fan speed %d\n",
      "Single_Board_PT2_Software_Pattern_Test",
      Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
    snprintf(tmp1, 256u, "set work fan speed %d", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
    log_to_file(tmp1, time_stamp);
    lcd_common_show("Set Voltage", "waiting", nullptr);
    target_vol = gVol_comp + gHistory_Result[gPattern_test_counter].voltage;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Target vol after compensate:%d\n", "Single_Board_PT2_Software_Pattern_Test", target_vol);
    snprintf(tmp1, 256u, "Target vol after compensate:%d", target_vol);
    log_to_file(tmp1, time_stamp);
    set_vol_ret = 0;
    if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
    {
      step = (gHistory_Result[gPattern_test_counter].pre_open_core_voltage - target_vol)
           / Local_Config_Information->Hash_Board.Voltage_Adjust_Step;
      set_vol_ret = set_pattern_test_voltage_by_step(
                      gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
                      target_vol,
                      step);
    }
    else
    {
      set_vol_ret = set_pattern_test_voltage_by_step(
                      gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
                      target_vol,
                      5u);
    }

    if ( !set_vol_ret )
    {
      err_exit("power err");
    }

    second_find_asics = 0;
    get_all_fan_speed();
    usleep(200000u);
    for ( i_0 = 0; i_0 <= 2; ++i_0 )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      second_find_asics = gAsic_num;
      if ( Local_Config_Information->Hash_Board.Asic_Num == gAsic_num && !gFind_dummy_data )
      {
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf("%s : find asic succ,index:%d,asics:%d\n", "Single_Board_PT2_Software_Pattern_Test", i_0, gAsic_num);
        snprintf(tmp1, 256u, "find asic succ,index:%d,asics:%d", i_0, gAsic_num);
        log_to_file(tmp1, time_stamp);
        break;
      }

      usleep(100000u);
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : find asic err,index:%d,asics:%d\n", "Single_Board_PT2_Software_Pattern_Test", i_0, gAsic_num);
      snprintf(tmp1, 256u, "find asic err,index:%d,asics:%d", i_0, gAsic_num);
      log_to_file(tmp1, time_stamp);
    }

    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num || gFind_dummy_data )
    {
      break;
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Second: find %d ASIC\n\n", "Single_Board_PT2_Software_Pattern_Test", second_find_asics);
    snprintf(tmp1, 256u, "Second: find %d ASIC\n", second_find_asics);
    log_to_file(tmp1, time_stamp);
    set_chain_core_nonce_overflow_control(gChain, 0);
    set_chain_rosc_pad_disable(gChain);
    usleep(200000u);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : wait temp into target.\n", "Single_Board_PT2_Software_Pattern_Test");
    strcpy(tmp1, "wait temp into target.");
    log_to_file(tmp1, time_stamp);
    temp_fix = 60;
    while ( temp_fix && get_ctrlboard_temp_max() != 56 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      v16 = get_ctrlboard_temp_max();
      printf("%s : wait temp come to %d,now:%d,time:%d\n", "Single_Board_PT2_Software_Pattern_Test", 56, v16, temp_fix);
      v17 = get_ctrlboard_temp_max();
      snprintf(tmp1, 256u, "wait temp come to %d,now:%d,time:%d", 56, v17, temp_fix);
      log_to_file(tmp1, time_stamp);
      --temp_fix;
      get_all_fan_speed();
      sleep(1u);
    }

    if ( !read_temp_from_asic_once(1) )
    {
      err_exit("asic temp outof range");
    }

    if ( !read_chain_domain_voltage(1) )
    {
      err_exit("asic vol outof range");
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Nonce test start.\n", "Single_Board_PT2_Software_Pattern_Test");
    strcpy(tmp1, "Nonce test start.");
    log_to_file(tmp1, time_stamp);
    gNoncing = 1;
    thread_ret = pthread_create(
                   &send_id,
                   nullptr,
                   (void *(*)(void *))software_pattern_16_midstate_send_function,
                   nullptr);
    if ( thread_ret )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Send thread creat fail, Start again\n", "Single_Board_PT2_Software_Pattern_Test");
      strcpy(tmp1, "Send thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      save_exit();
    }

    if ( send_id )
    {
      pthread_join(send_id, nullptr);
    }

    if ( read_temp_from_asic_id )
    {
      pthread_join(read_temp_from_asic_id, nullptr);
    }

    if ( receive_id )
    {
      pthread_join(receive_id, nullptr);
    }

    send_id = 0;
    receive_id = 0;
    read_temp_from_asic_id = 0;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : send/receive pattern over.\n", "Single_Board_PT2_Software_Pattern_Test");
    strcpy(tmp1, "send/receive pattern over.");
    log_to_file(tmp1, time_stamp);
    sleep(1u);
    power_down(gChain, 1);
    clear_all_thread();
    if ( !gFind_dummy_data )
    {
      get_result();
    }

    putchar(10);
    if ( gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].nonce_rate_ok )
    {
      putchar(10);
      puts("<<--Log Anchor Start-->><<--Log Anchor ok-->>");
      printf("%d\n", gHistory_Result[gPattern_test_counter].level);
      printf("%d\n", gHistory_Result[gPattern_test_counter].voltage);
      printf("%d\n", gHistory_Result[gPattern_test_counter].frequence);
      puts("<<--Log Anchor End-->>");
    }

    else if ( gPattern_test_counter >= gTest_loop - 1 )
    {
      putchar(10);
      puts("<<--Log Anchor Start-->><<--Log Anchor Err-->>");
      printf("%d\n", 255);
      puts("<<--Log Anchor End-->>");
    }

    if ( !gHistory_Result[gPattern_test_counter].test_standard )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf(
        "%s : All base PT2 test done. STRICT_STANDARD: gPattern_test_counter: %d\n\n",
        "Single_Board_PT2_Software_Pattern_Test",
        gPattern_test_counter);
      snprintf(
        tmp1,
        256u,
        "All base PT2 test done. STRICT_STANDARD: gPattern_test_counter: %d\n",
        gPattern_test_counter);
      log_to_file(tmp1, time_stamp);
      return do_PT2_summary_work(gPattern_test_counter);
    }

    if ( gPattern_test_counter >= gTest_loop - 1 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf(
        "%s : All base PT2 test done. Last test loop: gPattern_test_counter: %d\n\n",
        "Single_Board_PT2_Software_Pattern_Test",
        gPattern_test_counter);
      snprintf(tmp1, 256u, "All base PT2 test done. Last test loop: gPattern_test_counter: %d\n", gPattern_test_counter);
      log_to_file(tmp1, time_stamp);
      find_submit_history_result_index(&history_result_index);
      return do_PT2_summary_work(history_result_index);
    }

    ++gPattern_test_counter;
    puts("prepare next test...\n\n");
    pwm_set(gFan, 100u);
  }

  bad_asic_index = -1;
  if ( Local_Config_Information->Test_Info.Find_Stupid_Asic )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : second find asic:%d,start find_bad_ri_asic\n",
      "Single_Board_PT2_Software_Pattern_Test",
      second_find_asics);
    snprintf(tmp1, 256u, "second find asic:%d,start find_bad_ri_asic", second_find_asics);
    log_to_file(tmp1, time_stamp);
    bad_asic_index = find_bad_ri_asic();
  }

  gStart_receive = 0;
  power_down(gChain, 1);
  clear_all_thread();
  if ( bad_asic_index == -1 )
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num >= gAsic_num )
    {
      memset(lcd_data, 0, 16u);
      sprintf(lcd_data, "%2d", second_find_asics);
      lcd_common_show("Only find", lcd_data, "ASIC");
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Second Only find %d ASIC\n", "Single_Board_PT2_Software_Pattern_Test", second_find_asics);
      snprintf(tmp1, 256u, "Second Only find %d ASIC", second_find_asics);
    }
    else
    {
      lcd_common_show("get too much", "error asic", "address");
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf(
        "%s : ERROR:error asic num outof %d !!!\n",
        "Single_Board_PT2_Software_Pattern_Test",
        Local_Config_Information->Hash_Board.Asic_Num);
      snprintf(tmp1, 256u, "ERROR:error asic num outof %d !!!", Local_Config_Information->Hash_Board.Asic_Num);
    }

    log_to_file(tmp1, time_stamp);
  }
  else
  {
    memset(lcd_data, 0, 16u);
    sprintf(lcd_data, "%2d", bad_asic_index);
    lcd_common_show("Bad asic", "index(from 0)", lcd_data);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Bad asic index(from 0) %d\n", "Single_Board_PT2_Software_Pattern_Test", bad_asic_index);
    snprintf(tmp1, 256u, "Bad asic index(from 0) %d", bad_asic_index);
    log_to_file(tmp1, time_stamp);
  }

  if ( second_find_asics )
  {
    return (second_find_asics << 8) | 3;
  }
  else
  {
    return 2;
  }
}
