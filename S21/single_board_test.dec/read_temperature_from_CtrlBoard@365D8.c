void *__cdecl read_temperature_from_CtrlBoard(void *arg)
{
  int max_value; // r4
  int min_value; // r0
  int v3; // r4
  int v4; // r0
  int32_t realtime_speed; // r0
  int8_t v6; // r4
  int8_t v7; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  int speed[4]; // [sp+148h] [bp+138h]
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+158h] [bp+148h] BYREF
  int8_t data[4]; // [sp+15Ch] [bp+14Ch] BYREF
  int32_t temp_0; // [sp+160h] [bp+150h]
  int32_t ret; // [sp+164h] [bp+154h]
  int i_0; // [sp+168h] [bp+158h]
  bool temp; // [sp+16Fh] [bp+15Fh]
  int read_fail_cnt; // [sp+170h] [bp+160h]
  uint8_t i; // [sp+177h] [bp+167h]
  _BYTE vars0[16]; // [sp+178h] [bp+168h] BYREF

  i = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "read_temperature_from_CtrlBoard", "read_temperature_from_CtrlBoard");
  snprintf(tmp1, 256u, "Start %s", "read_temperature_from_CtrlBoard");
  log_to_file(tmp1, time_stamp);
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

  while ( gStart_read_temp )
  {
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      memset(data, -1, 2u);
      if ( tsensor_read(gChain, vars0[i - 32], gCtrlBoard_temperature_reg_addr, (uint8_t *)data, 2u) == 2 )
      {
        if ( data[0] == -1 || !data[0] )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d\n",
            "read_temperature_from_CtrlBoard",
            (unsigned __int8)vars0[i - 32],
            data[0],
            data[1]);
          snprintf(
            tmp1,
            256u,
            "Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d",
            (unsigned __int8)vars0[i - 32],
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
          (unsigned __int8)vars0[i - 32]);
        snprintf(tmp1, 256u, "Read CtrlBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 32]);
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
        ++read_fail_cnt;
      }
    }

    temp = 1;
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      temp = gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] && temp;
    }

    gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK = temp;
    if ( gStart_receive && !gHeating && !gCooling )
    {
      temp_0 = get_ctrlboard_temp_max();
      set_pwm_by_temp(temp_0);
    }

    gTemp_first_read_flag = 1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    max_value = get_max_value(
                  gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                  gCtrlBoard_sensor_num);
    min_value = get_min_value(
                  gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                  gCtrlBoard_sensor_num);
    printf("%s : Temp max:%d,min:%d\n", "read_temperature_from_CtrlBoard", max_value, min_value);
    v3 = get_max_value(
           gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
           gCtrlBoard_sensor_num);
    v4 = get_min_value(
           gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
           gCtrlBoard_sensor_num);
    snprintf(tmp1, 256u, "Temp max:%d,min:%d", v3, v4);
    log_to_file(tmp1, time_stamp);
    for ( i_0 = 0; i_0 <= 3; ++i_0 )
    {
      realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i_0);
      *(_DWORD *)&vars0[4 * i_0 - 48] = realtime_speed;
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

    v6 = get_max_value(
           gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
           gCtrlBoard_sensor_num);
    v7 = get_min_value(
           gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
           gCtrlBoard_sensor_num);
    if ( !board_temp_protect_check(v6, v7) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING TEMP OUT OF PROTECT...\n", "read_temperature_from_CtrlBoard");
      strcpy(tmp1, "WARNING TEMP OUT OF PROTECT...");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : WARNING temp[0]:%d,temp[1]:%d\n",
        "read_temperature_from_CtrlBoard",
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[0],
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[1]);
      snprintf(
        tmp1,
        256u,
        "WARNING temp[0]:%d,temp[1]:%d",
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[0],
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[1]);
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
