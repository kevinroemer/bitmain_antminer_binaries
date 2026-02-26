void __cdecl read_temperature_from_Switch_N_times(uint8_t N)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  uint8_t data[2]; // [sp+144h] [bp+13Ch]
  int8_t asic_temp; // [sp+146h] [bp+13Eh] BYREF
  int8_t pcb_temp; // [sp+147h] [bp+13Fh] BYREF
  uint8_t sensor_dev_addr; // [sp+14Ch] [bp+144h]
  uint8_t switch_dev_addr; // [sp+14Dh] [bp+145h]
  uint8_t sesnor_id; // [sp+14Eh] [bp+146h]
  bool temp; // [sp+14Fh] [bp+147h]
  int j; // [sp+150h] [bp+148h]
  int i; // [sp+154h] [bp+14Ch]

  i = 0;
  pcb_temp = 0;
  asic_temp = 0;
  temp = 1;
  data[0] = 0;
  data[1] = 0;
  for ( j = 0; N > j; ++j )
  {
    for ( i = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > i; ++i )
    {
      pcb_temp = 0;
      asic_temp = 0;
      sesnor_id = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].channel;
      switch_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr;
      sensor_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].sensor_addr;
      if ( pca_switch_read(gChain, sesnor_id, switch_dev_addr, sensor_dev_addr, &pcb_temp, &asic_temp) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read switch sensor fail,sesnor_id: %d\n", "read_temperature_from_Switch_N_times", sesnor_id);
        snprintf(tmp1, 256u, "Read switch sensor fail,sesnor_id: %d", sesnor_id);
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        if ( pcb_temp )
        {
          gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] = 1;
          gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i] = pcb_temp;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : Read from switch ::    Sensor %d:      remote: %d\n",
            "read_temperature_from_Switch_N_times",
            i,
            asic_temp);
          snprintf(tmp1, 256u, "Read from switch ::    Sensor %d:      remote: %d", i, asic_temp);
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : Read switch sensor fail temp 0,sesnor_id: %d\n",
            "read_temperature_from_Switch_N_times",
            sesnor_id);
          snprintf(tmp1, 256u, "Read switch sensor fail temp 0,sesnor_id: %d", sesnor_id);
        }

        log_to_file(tmp1, time_stamp);
      }
    }

    for ( i = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > i; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : Read from switch ::    Sensor %d:      local: %d\n",
        "read_temperature_from_Switch_N_times",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i]);
      snprintf(
        tmp1,
        256u,
        "Read from switch ::    Sensor %d:      local: %d",
        i,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i]);
      log_to_file(tmp1, time_stamp);
    }

    for ( i = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > i; ++i )
    {
      temp = gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] && temp;
    }

    if ( temp )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : All switch sensor read out data\n", "read_temperature_from_Switch_N_times");
      strcpy(tmp1, "All switch sensor read out data");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].switch_sensor_all_ok = 1;
      return;
    }
  }
}
