void __cdecl read_temperature_from_asic_N_times(uint8_t N)
{
  int v1; // r5
  int max_value; // r4
  int v3; // r4
  int v4; // [sp+0h] [bp-8h]
  int v5; // [sp+0h] [bp-8h]
  int v6; // [sp+0h] [bp-8h]
  int v7; // [sp+4h] [bp-4h]
  int v8; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t asic_addr[4]; // [sp+840h] [bp+838h] BYREF
  uint32_t sensor_addr[4]; // [sp+850h] [bp+848h] BYREF
  uint8_t data[5]; // [sp+860h] [bp+858h]
  bool temp; // [sp+865h] [bp+85Dh]
  uint8_t j; // [sp+866h] [bp+85Eh]
  uint8_t i; // [sp+867h] [bp+85Fh]
  _DWORD vars0[4]; // [sp+868h] [bp+860h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  memset(sensor_addr, 0, sizeof(sensor_addr));
  memset(asic_addr, 0, sizeof(asic_addr));
  temp = 1;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gAsic_sensor_num; ++i )
  {
    set_asic_analog_mux_control(gChain, gAsic_sensor_addr[i], 0);
    usleep(10000u);
    enable_asic_tfs_rfs((unsigned __int8)gChain, gAsic_sensor_addr[i]);
    usleep(10000u);
    if ( sub_4B648(Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model, "TMP451") )
    {
      sub_4B648(Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model, "TMP461");
    }

    set_asic_data_by_iic((unsigned __int8)gChain, gAsic_sensor_addr[i], gAsic_sensor_i2c_addr, 9, 4);
    usleep(50000u);
  }

  for ( j = 0; j < (unsigned int)N; ++j )
  {
    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      get_asic_temp_by_iic((unsigned __int8)gChain, vars0[i - 6], gAsic_sensor_i2c_addr, 0, v4, v7);
      usleep(50000u);
      get_register_value(gAsic_sensor_addr[i] - 1, 8u, 0, Local_Config_Information->Hash_Board.Asic_Type);
      usleep(50000u);
      get_asic_temp_by_iic((unsigned __int8)gChain, vars0[i - 6], gAsic_sensor_i2c_addr, 1, v5, v8);
      usleep(50000u);
      get_register_value(gAsic_sensor_addr[i] - 1, 9u, 0, Local_Config_Information->Hash_Board.Asic_Type);
      usleep(50000u);
    }

    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v1 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic[i];
      v6 = gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic[i];
      sub_4B38C("%s: Read from Asic :: Sensor %d:\t\tlocal: %d,\t remote: %d\n");
      v7 = gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic[i];
      v4 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic[i];
      sub_4B58C(tmp1, 2048u, "Read from Asic :: Sensor %d:\t\tlocal: %d,\t remote: %d");
      log_to_file(tmp1, time_stamp);
    }

    max_value = get_max_value(
                  gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic,
                  gAsic_sensor_num);
    if ( max_value
       - get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic, gAsic_sensor_num) > 10 )
    {
      for ( i = 0; i < gAsic_sensor_num; ++i )
      {
        gHistory_Result[gPattern_test_counter].asic_sensor_OK[i] = 0;
      }
    }

    v3 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic, gAsic_sensor_num);
    if ( v3
       - get_min_value(gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic, gAsic_sensor_num) > 10 )
    {
      for ( i = 0; i < gAsic_sensor_num; ++i )
      {
        gHistory_Result[gPattern_test_counter].asic_sensor_OK[i] = 0;
      }
    }

    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      temp = gHistory_Result[gPattern_test_counter].asic_sensor_OK[i] && temp;
    }

    if ( temp )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: All ASIC sensor read out data\n");
      strcpy(tmp1, "All ASIC sensor read out data");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].asic_sensor_all_OK = 1;
      return;
    }
  }
}
