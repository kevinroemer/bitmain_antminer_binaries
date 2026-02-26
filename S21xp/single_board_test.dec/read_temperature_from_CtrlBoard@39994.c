void *__cdecl read_temperature_from_CtrlBoard(void *arg)
{
  int32_t ctrlboard_temp_max; // r4
  int32_t ctrlboard_temp_min; // r0
  int32_t v3; // r4
  int32_t v4; // r0
  int32_t realtime_speed; // r0
  int8_t v6; // r4
  int8_t v7; // r0
  int32_t v8; // r4
  int32_t v9; // r0
  int32_t v10; // r4
  int32_t v11; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  int speed[4]; // [sp+148h] [bp+138h]
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+158h] [bp+148h] BYREF
  int8_t data[4]; // [sp+15Ch] [bp+14Ch] BYREF
  int32_t temp_0; // [sp+160h] [bp+150h]
  bool power_on_ctrl; // [sp+168h] [bp+158h]
  uint8_t sensor_dev_addr; // [sp+169h] [bp+159h]
  uint8_t switch_dev_addr; // [sp+16Ah] [bp+15Ah]
  uint8_t sesnor_id; // [sp+16Bh] [bp+15Bh]
  int32_t ret; // [sp+16Ch] [bp+15Ch]
  int i_0; // [sp+170h] [bp+160h]
  bool temp; // [sp+177h] [bp+167h]
  int read_fail_cnt; // [sp+178h] [bp+168h]
  uint8_t i; // [sp+17Fh] [bp+16Fh]
  _BYTE vars0[16]; // [sp+180h] [bp+170h] BYREF

  i = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "read_temperature_from_CtrlBoard", "read_temperature_from_CtrlBoard");
  snprintf(tmp1, 256u, "Start %s", "read_temperature_from_CtrlBoard");
  log_to_file(tmp1, time_stamp);
  if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
    }

    ret = tsensor_open(gChain, gCtrlBoard_sensor_addr, gCtrlBoard_sensor_num);
    if ( ret < 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : %s: chain %d tsensor_open failed\n\n",
        "read_temperature_from_CtrlBoard",
        "read_temperature_from_CtrlBoard",
        gChain);
      snprintf(tmp1, 256u, "%s: chain %d tsensor_open failed\n", "read_temperature_from_CtrlBoard", gChain);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING CAN NOT OPEN TEMP SENSOR ...\n", "read_temperature_from_CtrlBoard");
      strcpy(tmp1, "WARNING CAN NOT OPEN TEMP SENSOR ...");
      log_to_file(tmp1, time_stamp);
      err_exit("sensor err");
    }
  }

  while ( gStart_read_temp )
  {
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      for ( i = 0; i < (unsigned int)Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num; ++i )
      {
        memset(data, 0, 2u);
        sesnor_id = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].channel;
        switch_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr;
        sensor_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].sensor_addr;
        power_on_ctrl = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard;
        if ( !power_on_ctrl && !is_power_on )
        {
          gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] = 1;
        }

        else if ( pca_switch_read(gChain, sesnor_id, switch_dev_addr, sensor_dev_addr, data, &data[1]) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read switch sensor fail,sesnor_id: %d\n", "read_temperature_from_CtrlBoard", sesnor_id);
          snprintf(tmp1, 256u, "Read switch sensor fail,sesnor_id: %d", sesnor_id);
          log_to_file(tmp1, time_stamp);
          ++read_fail_cnt;
        }

        else if ( data[0] && data[0] != -1 )
        {
          gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] = 1;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i] = data[0];
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read switch sensor fail temp 0,sesnor_id: %d\n", "read_temperature_from_CtrlBoard", sesnor_id);
          snprintf(tmp1, 256u, "Read switch sensor fail temp 0,sesnor_id: %d", sesnor_id);
          log_to_file(tmp1, time_stamp);
        }
      }
    }
    else
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        memset(data, -1, 2u);
        if ( tsensor_read(gChain, vars0[i - 40], gCtrlBoard_temperature_reg_addr, (uint8_t *)data, 2u) == 2 )
        {
          if ( data[0] == -1 || !data[0] )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s : Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d\n",
              "read_temperature_from_CtrlBoard",
              (unsigned __int8)vars0[i - 40],
              data[0],
              data[1]);
            snprintf(
              tmp1,
              256u,
              "Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d",
              (unsigned __int8)vars0[i - 40],
              data[0],
              data[1]);
            log_to_file(tmp1, time_stamp);
            gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
            ++read_fail_cnt;
          }
          else
          {
            gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 1;
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : Read CtrlBoard sensor fail,addr: %d\n",
            "read_temperature_from_CtrlBoard",
            (unsigned __int8)vars0[i - 40]);
          snprintf(tmp1, 256u, "Read CtrlBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 40]);
          log_to_file(tmp1, time_stamp);
          gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
          ++read_fail_cnt;
        }
      }
    }

    temp = 1;
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      for ( i = 0; i < (unsigned int)Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num; ++i )
      {
        temp = gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] && temp;
      }
    }
    else
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        temp = gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] && temp;
      }
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      gHistory_Result[gPattern_test_counter].switch_sensor_all_ok = temp;
    }
    else
    {
      gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK = temp;
    }

    if ( gStart_receive && !gHeating && !gCooling )
    {
      temp_0 = get_ctrlboard_temp_max();
      set_pwm_by_temp(temp_0);
    }

    gTemp_first_read_flag = 1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    ctrlboard_temp_max = get_ctrlboard_temp_max();
    ctrlboard_temp_min = get_ctrlboard_temp_min();
    printf("%s : Temp max:%d,min:%d\n", "read_temperature_from_CtrlBoard", ctrlboard_temp_max, ctrlboard_temp_min);
    v3 = get_ctrlboard_temp_max();
    v4 = get_ctrlboard_temp_min();
    snprintf(tmp1, 256u, "Temp max:%d,min:%d", v3, v4);
    log_to_file(tmp1, time_stamp);
    for ( i_0 = 0; i_0 <= 3; ++i_0 )
    {
      realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i_0);
      *(_DWORD *)&vars0[4 * i_0 - 56] = realtime_speed;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fan:[%d][%d][%d][%d]\n", "read_temperature_from_CtrlBoard", speed[0], speed[1], speed[2], speed[3]);
    snprintf(tmp1, 256u, "fan:[%d][%d][%d][%d]", speed[0], speed[1], speed[2], speed[3]);
    log_to_file(tmp1, time_stamp);
    if ( read_fail_cnt > 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING READ TEMP SENSOR ERR...\n", "read_temperature_from_CtrlBoard");
      strcpy(tmp1, "WARNING READ TEMP SENSOR ERR...");
      log_to_file(tmp1, time_stamp);
      err_exit("sensor err");
    }

    v6 = get_ctrlboard_temp_max();
    v7 = get_ctrlboard_temp_min();
    if ( !board_temp_protect_check(v6, v7) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING TEMP OUT OF PROTECT...\n", "read_temperature_from_CtrlBoard");
      strcpy(tmp1, "WARNING TEMP OUT OF PROTECT...");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      v8 = get_ctrlboard_temp_max();
      v9 = get_ctrlboard_temp_min();
      printf("%s : WARNING temp[0]:%d,temp[1]:%d\n", "read_temperature_from_CtrlBoard", v8, v9);
      v10 = get_ctrlboard_temp_max();
      v11 = get_ctrlboard_temp_min();
      snprintf(tmp1, 256u, "WARNING temp[0]:%d,temp[1]:%d", v10, v11);
      log_to_file(tmp1, time_stamp);
      err_exit("temp high");
    }

    get_all_fan_speed();
    sleep(1u);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s stop\n", "read_temperature_from_CtrlBoard", "read_temperature_from_CtrlBoard");
  snprintf(tmp1, 256u, "%s stop", "read_temperature_from_CtrlBoard");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
