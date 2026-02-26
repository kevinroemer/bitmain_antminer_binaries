void __cdecl read_temperature_from_CtrlBoard_N_times(uint8_t N)
{
  int max_value; // r4
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+848h] [bp+838h] BYREF
  uint8_t data[4]; // [sp+84Ch] [bp+83Ch] BYREF
  int32_t ret; // [sp+850h] [bp+840h]
  bool temp; // [sp+855h] [bp+845h]
  uint8_t j; // [sp+856h] [bp+846h]
  uint8_t i; // [sp+857h] [bp+847h]
  _BYTE vars0[16]; // [sp+858h] [bp+848h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Start %s\n", "read_temperature_from_CtrlBoard_N_times", "read_temperature_from_CtrlBoard_N_times");
  snprintf(tmp1, 2048u, "Start %s", "read_temperature_from_CtrlBoard_N_times");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  ret = tsensor_open(gChain, gCtrlBoard_sensor_addr, gCtrlBoard_sensor_num);
  if ( ret >= 0 )
  {
    for ( j = 0; j < (unsigned int)N; ++j )
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        memset(data, 0, 2u);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: gPic_sensor_i2c_addr: %d, gPic_sensor_low_3_bits_addr[%d]: %d, gPic_temperature_reg_addr: %d\n",
          "read_temperature_from_CtrlBoard_N_times",
          gPic_sensor_i2c_addr,
          i,
          gPic_sensor_low_3_bits_addr[i],
          gPic_temperature_reg_addr);
        snprintf(
          tmp1,
          2048u,
          "gPic_sensor_i2c_addr: %d, gPic_sensor_low_3_bits_addr[%d]: %d, gPic_temperature_reg_addr: %d",
          gPic_sensor_i2c_addr,
          i,
          gPic_sensor_low_3_bits_addr[i],
          gPic_temperature_reg_addr);
        log_to_file(tmp1, time_stamp);
        if ( tsensor_read(gChain, vars0[i - 16], gPic_temperature_reg_addr, data, 2u) == 2 )
        {
          if ( data[0] )
          {
            gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 1;
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d\n",
              "read_temperature_from_CtrlBoard_N_times",
              gPattern_test_counter,
              i,
              gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
            snprintf(
              tmp1,
              2048u,
              "gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d",
              gPattern_test_counter,
              i,
              gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
            log_to_file(tmp1, time_stamp);
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: Read CtrlBoard sensor fail,addr: %d\n",
            "read_temperature_from_CtrlBoard_N_times",
            (unsigned __int8)vars0[i - 16]);
          snprintf(tmp1, 2048u, "Read CtrlBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 16]);
          log_to_file(tmp1, time_stamp);
        }

        usleep(50000u);
      }

      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: Read from CtrlBoard ::    Sensor %d:      local: %d\n",
          "read_temperature_from_CtrlBoard_N_times",
          i,
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
        snprintf(
          tmp1,
          2048u,
          "Read from CtrlBoard ::    Sensor %d:      local: %d",
          i,
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i]);
        log_to_file(tmp1, time_stamp);
      }

      max_value = get_max_value(
                    gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                    gCtrlBoard_sensor_num);
      if ( max_value
         - get_min_value(
             gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
             gCtrlBoard_sensor_num) > 10 )
      {
        for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
        {
          gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 0;
        }
      }

      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        temp = gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] && temp;
      }

      if ( temp )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: All CtrlBoard sensor read out data\n", "read_temperature_from_CtrlBoard_N_times");
        strcpy(tmp1, "All CtrlBoard sensor read out data");
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK = 1;
        return;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: %s: chain %d tsensor_open failed\n\n",
      "read_temperature_from_CtrlBoard_N_times",
      "read_temperature_from_CtrlBoard_N_times",
      gChain);
    snprintf(tmp1, 2048u, "%s: chain %d tsensor_open failed\n", "read_temperature_from_CtrlBoard_N_times", gChain);
    log_to_file(tmp1, time_stamp);
  }
}
