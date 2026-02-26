void *__cdecl read_temperature_from_CtrlBoard(void *arg)
{
  int max_value; // r4
  int min_value; // r0
  int v3; // r4
  int v4; // r0
  int32_t realtime_speed; // r0
  int8_t v6; // r4
  int8_t v7; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  int speed[4]; // [sp+14Ch] [bp+13Ch]
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+15Ch] [bp+14Ch]
  int8_t data[4]; // [sp+160h] [bp+150h] BYREF
  int32_t temp_0; // [sp+164h] [bp+154h]
  int i_0; // [sp+168h] [bp+158h]
  bool temp; // [sp+16Fh] [bp+15Fh]
  int read_fail_cnt; // [sp+170h] [bp+160h]
  uint8_t i; // [sp+177h] [bp+167h]
  _BYTE vars0[16]; // [sp+178h] [bp+168h] BYREF

  i = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  *(_DWORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "read_temperature_from_CtrlBoard", "read_temperature_from_CtrlBoard");
  snprintf(tmp1, 256u, "Start %s", "read_temperature_from_CtrlBoard");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  while ( gStart_read_temp )
  {
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      memset(data, -1, 2u);
      if ( pca_switch_read(gChain, i, 112u, 76u, data, &data[1]) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read switch sensor fail,addr: %d\n", "read_temperature_from_CtrlBoard", 224);
        snprintf(tmp1, 256u, "Read switch sensor fail,addr: %d", 224);
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
        ++read_fail_cnt;
      }

      else if ( data[0] == -1 || !data[0] )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d\n",
          "read_temperature_from_CtrlBoard",
          (unsigned __int8)vars0[i - 28],
          data[0],
          data[1]);
        snprintf(
          tmp1,
          256u,
          "Read CtrlBoard sensor fail,addr: %d,data[0]:%d,data[1]:%d",
          (unsigned __int8)vars0[i - 28],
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
      *(_DWORD *)&vars0[4 * i_0 - 44] = realtime_speed;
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
