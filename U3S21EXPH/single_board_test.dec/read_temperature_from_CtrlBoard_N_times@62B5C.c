void __cdecl read_temperature_from_CtrlBoard_N_times(uint8_t N)
{
  int v1; // r3
  int v2; // r3
  int v3; // r3
  int max_value; // r4
  uint32_t len; // [sp+0h] [bp-10h]
  uint32_t lena; // [sp+0h] [bp-10h]
  uint32_t lenb; // [sp+0h] [bp-10h]
  int v8; // [sp+4h] [bp-Ch]
  int v9; // [sp+4h] [bp-Ch]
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
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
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
        sub_4B38C("%s ");
        len = gPic_sensor_low_3_bits_addr[i];
        sub_4B38C("%s: gPic_sensor_i2c_addr: %d, gPic_sensor_low_3_bits_addr[%d]: %d, gPic_temperature_reg_addr: %d\n");
        v8 = gPic_sensor_low_3_bits_addr[i];
        sub_4B58C(
          tmp1,
          2048u,
          "gPic_sensor_i2c_addr: %d, gPic_sensor_low_3_bits_addr[%d]: %d, gPic_temperature_reg_addr: %d");
        log_to_file(tmp1, time_stamp);
        if ( tsensor_read(gChain, vars0[i - 16], gPic_temperature_reg_addr, data, 2u) == 2 )
        {
          if ( data[0] )
          {
            gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 1;
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            lena = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
            sub_4B38C("%s: gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d\n");
            v9 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
            sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d] = %d");
            log_to_file(tmp1, time_stamp);
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          v1 = (unsigned __int8)vars0[i - 16];
          sub_4B38C("%s: Read CtrlBoard sensor fail,addr: %d\n");
          v2 = (unsigned __int8)vars0[i - 16];
          sub_4B58C(tmp1, 2048u, "Read CtrlBoard sensor fail,addr: %d");
          log_to_file(tmp1, time_stamp);
        }

        usleep(50000u);
      }

      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v3 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
        sub_4B38C("%s: Read from CtrlBoard ::    Sensor %d:      local: %d\n");
        lenb = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
        sub_4B58C(tmp1, 2048u, "Read from CtrlBoard ::    Sensor %d:      local: %d");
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
        sub_4B38C("%s ");
        sub_4B38C("%s: All CtrlBoard sensor read out data\n");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: %s: chain %d tsensor_open failed\n\n");
    sub_4B58C(tmp1, 2048u, "%s: chain %d tsensor_open failed\n");
    log_to_file(tmp1, time_stamp);
  }
}
