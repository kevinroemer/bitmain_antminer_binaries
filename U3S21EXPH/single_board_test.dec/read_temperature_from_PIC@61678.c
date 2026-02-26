void *__cdecl read_temperature_from_PIC(void *arg)
{
  int v1; // r3
  uint32_t v2; // r3
  int32_t max_size; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int8_t data[2]; // [sp+844h] [bp+83Ch] BYREF
  uint8_t sleep_counter; // [sp+846h] [bp+83Eh]
  uint8_t i; // [sp+847h] [bp+83Fh]

  i = 0;
  sleep_counter = 0;
  data[0] = 0;
  data[1] = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
  log_to_file(tmp1, time_stamp);
  while ( gStart_read_temp_from_pic )
  {
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      memset(data, 0, sizeof(data));
      if ( pic_read_iic(
             gChain,
             gPic_sensor_i2c_addr + gPic_sensor_low_3_bits_addr[i],
             gPic_temperature_reg_addr,
             (uint8_t *)data,
             2) == 2 )
      {
        if ( data[0] )
        {
          gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] = 1;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i] = data[0];
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Read PIC sensor %d fail\n");
        sub_4B58C(tmp1, 2048u, "Read PIC sensor %d fail");
        log_to_file(tmp1, time_stamp);
      }
    }

    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v1 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i];
      sub_4B38C("%s: Read from Pic ::    Sensor %d:      local: %d\n");
      max_size = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i];
      sub_4B58C(tmp1, 2048u, "Read from Pic ::    Sensor %d:      local: %d");
      log_to_file(tmp1, time_stamp);
    }

    if ( !check_temperature() )
    {
      ++gHistory_Result[gPattern_test_counter].temp_abnormal_count;
    }

    sleep_counter = 0;
    while ( gStart_read_temp_from_pic )
    {
      v2 = sleep_counter++;
      if ( v2 >= gRead_Pic_Temperature_time_interval )
      {
        break;
      }

      sub_4B4C8(1u);
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s stop\n");
  sub_4B58C(tmp1, 2048u, "%s stop");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
