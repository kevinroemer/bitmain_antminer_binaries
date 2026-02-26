void __cdecl read_temperature_from_PIC_N_times(uint8_t N)
{
  int max_value; // r4
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint8_t data[5]; // [sp+840h] [bp+838h] BYREF
  bool temp; // [sp+845h] [bp+83Dh]
  uint8_t j; // [sp+846h] [bp+83Eh]
  uint8_t i; // [sp+847h] [bp+83Fh]

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Start %s\n", "read_temperature_from_PIC_N_times", "read_temperature_from_PIC_N_times");
  snprintf(tmp1, 2048u, "Start %s", "read_temperature_from_PIC_N_times");
  log_to_file(tmp1, time_stamp);
  for ( j = 0; j < (unsigned int)N; ++j )
  {
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      memset(data, 0, 2u);
      if ( pic_read_iic(
             gChain,
             gPic_sensor_i2c_addr + gPic_sensor_low_3_bits_addr[i],
             gPic_temperature_reg_addr,
             data,
             2) == 2 )
      {
        if ( data[0] )
        {
          gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] = 1;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i] = data[0];
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: gHistory_Result[%d].sensor_local_temperature_from_pic[%d] = %d\n",
            "read_temperature_from_PIC_N_times",
            gPattern_test_counter,
            i,
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i]);
          snprintf(
            tmp1,
            2048u,
            "gHistory_Result[%d].sensor_local_temperature_from_pic[%d] = %d",
            gPattern_test_counter,
            i,
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i]);
          log_to_file(tmp1, time_stamp);
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Read PIC sensor %d fail\n", "read_temperature_from_PIC_N_times", i);
        snprintf(tmp1, 2048u, "Read PIC sensor %d fail", i);
        log_to_file(tmp1, time_stamp);
      }

      usleep(50000u);
    }

    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: Read from Pic ::    Sensor %d:      local: %d\n",
        "read_temperature_from_PIC_N_times",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i]);
      snprintf(
        tmp1,
        2048u,
        "Read from Pic ::    Sensor %d:      local: %d",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i]);
      log_to_file(tmp1, time_stamp);
    }

    if ( !check_temperature() )
    {
      ++gHistory_Result[gPattern_test_counter].temp_abnormal_count;
    }

    max_value = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num);
    if ( max_value
       - get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num) > 10 )
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] = 0;
      }
    }

    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      temp = gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] && temp;
    }

    if ( temp )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: All PIC sensor read out data\n", "read_temperature_from_PIC_N_times");
      strcpy(tmp1, "All PIC sensor read out data");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      return;
    }
  }
}
