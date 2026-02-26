void __cdecl read_temperature_from_asic_N_times(uint8_t N)
{
  int max_value; // r4
  int v2; // r4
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
  printf("%s ", time_stamp);
  printf("%s: Start %s\n", "read_temperature_from_asic_N_times", "read_temperature_from_asic_N_times");
  snprintf(tmp1, 2048u, "Start %s", "read_temperature_from_asic_N_times");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gAsic_sensor_num; ++i )
  {
    set_asic_analog_mux_control(gChain, gAsic_sensor_addr[i], 0);
    usleep(10000u);
    enable_asic_tfs_rfs((unsigned __int8)gChain, gAsic_sensor_addr[i]);
    usleep(10000u);
    if ( strcmp(Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model, "TMP451") )
    {
      strcmp(Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model, "TMP461");
    }

    set_asic_data_by_iic((unsigned __int8)gChain, gAsic_sensor_addr[i], gAsic_sensor_i2c_addr, 9, 4);
    usleep(50000u);
  }

  for ( j = 0; j < (unsigned int)N; ++j )
  {
    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      get_asic_temp_by_iic((unsigned __int8)gChain, vars0[i - 6], gAsic_sensor_i2c_addr, 0);
      usleep(50000u);
      get_register_value(gAsic_sensor_addr[i] - 1, 8u, 0, Local_Config_Information->Hash_Board.Asic_Type);
      usleep(50000u);
      get_asic_temp_by_iic((unsigned __int8)gChain, vars0[i - 6], gAsic_sensor_i2c_addr, 1);
      usleep(50000u);
      get_register_value(gAsic_sensor_addr[i] - 1, 9u, 0, Local_Config_Information->Hash_Board.Asic_Type);
      usleep(50000u);
    }

    for ( i = 0; i < gAsic_sensor_num; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: Read from Asic :: Sensor %d:\t\tlocal: %d,\t remote: %d\n",
        "read_temperature_from_asic_N_times",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic[i],
        gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic[i]);
      snprintf(
        tmp1,
        2048u,
        "Read from Asic :: Sensor %d:\t\tlocal: %d,\t remote: %d",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_asic[i],
        gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic[i]);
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

    v2 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_remote_temperature_from_asic, gAsic_sensor_num);
    if ( v2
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
      printf("%s ", time_stamp);
      printf("%s: All ASIC sensor read out data\n", "read_temperature_from_asic_N_times");
      strcpy(tmp1, "All ASIC sensor read out data");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].asic_sensor_all_OK = 1;
      return;
    }
  }
}
