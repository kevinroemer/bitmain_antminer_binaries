bool __cdecl read_temperature_from_CtrlBoard_N_times(uint8_t N, int *sensor_id)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+144h] [bp+13Ch]
  int8_t data[5]; // [sp+148h] [bp+140h] BYREF
  bool temp; // [sp+14Dh] [bp+145h]
  uint8_t j; // [sp+14Eh] [bp+146h]
  uint8_t i; // [sp+14Fh] [bp+147h]
  _BYTE vars0[16]; // [sp+150h] [bp+148h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  *(_DWORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "read_temperature_from_CtrlBoard_N_times", "read_temperature_from_CtrlBoard_N_times");
  snprintf(tmp1, 256u, "Start %s", "read_temperature_from_CtrlBoard_N_times");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  for ( j = 0; j < (unsigned int)N; ++j )
  {
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      data[0] = 0;
      data[1] = 0;
      if ( pca_switch_read(gChain, i, 112u, 76u, data, &data[1]) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Read HashBoard sensor fail,addr: %d\n",
          "read_temperature_from_CtrlBoard_N_times",
          (unsigned __int8)vars0[i - 12]);
        snprintf(tmp1, 256u, "Read HashBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 12]);
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read HashBoard sensor %d, %d\n", "read_temperature_from_CtrlBoard_N_times", data[0], data[1]);
        snprintf(tmp1, 256u, "Read HashBoard sensor %d, %d", data[0], data[1]);
        log_to_file(tmp1, time_stamp);
        if ( (unsigned int)data[0] > 49 )
        {
          gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : sensor i:%d  temp error\n", "read_temperature_from_CtrlBoard_N_times", i);
          snprintf(tmp1, 256u, "sensor i:%d  temp error", i);
          log_to_file(tmp1, time_stamp);
          *sensor_id = i;
        }
        else
        {
          gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 1;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d\n",
            "read_temperature_from_CtrlBoard_N_times",
            gPattern_test_counter,
            i,
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
          snprintf(
            tmp1,
            256u,
            "gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d",
            gPattern_test_counter,
            i,
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
          log_to_file(tmp1, time_stamp);
        }
      }

      usleep(50000u);
    }

    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : Read from CtrlBoard ::    Sensor %d:      local: %d\n",
        "read_temperature_from_CtrlBoard_N_times",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
      snprintf(
        tmp1,
        256u,
        "Read from CtrlBoard ::    Sensor %d:      local: %d",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
      log_to_file(tmp1, time_stamp);
    }

    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      temp = gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] && temp;
    }

    if ( temp )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : All CtrlBoard sensor read out data\n", "read_temperature_from_CtrlBoard_N_times");
      strcpy(tmp1, "All CtrlBoard sensor read out data");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK = 1;
      return 1;
    }
  }

  return 0;
}
