void __cdecl read_temperature_from_Switch_N_times(uint8_t N)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2050]; // [sp+40h] [bp+38h] BYREF
  uint8_t min_temp; // [sp+842h] [bp+83Ah]
  uint8_t max_temp; // [sp+843h] [bp+83Bh]
  int temp; // [sp+844h] [bp+83Ch]
  int j; // [sp+848h] [bp+840h]
  int chip_temp_index; // [sp+84Ch] [bp+844h]
  int i_0; // [sp+850h] [bp+848h]
  bool result; // [sp+857h] [bp+84Fh]
  int retry; // [sp+858h] [bp+850h]
  int i; // [sp+85Ch] [bp+854h]

  j = 0;
  temp = 0;
  retry = 0;
  result = 1;
  set_chain_reg_connect_left_diode_to_temp(gChain);
  for ( i = 0; i <= 11; ++i )
  {
    retry = 0;
    do
    {
      sleep(retry);
      temp = read_sensor_on_switch(gChain, i);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: index %d read %d retry %d\n", "read_temperature_from_Switch_N_times", i, temp, retry);
      snprintf(tmp1, 2048u, "index %d read %d retry %d", i, temp, retry);
      log_to_file(tmp1, time_stamp);
      ++retry;
    }
    while ( (temp <= 0 || temp > 100) && N > retry );

    if ( temp <= 0 || temp > 99 )
    {
      if ( temp == -10 )
      {
        gHistory_Result[gPattern_test_counter].switch_OK = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s:  switch_OK is false\n", "read_temperature_from_Switch_N_times");
        strcpy(tmp1, " switch_OK is false");
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: index %d read %d switch_sensor_OK\n", "read_temperature_from_Switch_N_times", i, temp);
      snprintf(tmp1, 2048u, "index %d read %d switch_sensor_OK", i, temp);
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i] = temp;
      gHistory_Result[gPattern_test_counter].switch_OK = 1;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s:  index %d %d the real temp read from switch is %d\n",
      "read_temperature_from_Switch_N_times",
      i,
      gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i],
      temp);
    snprintf(
      tmp1,
      2048u,
      " index %d %d the real temp read from switch is %d",
      i,
      gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i],
      temp);
    log_to_file(tmp1, time_stamp);
  }

  max_temp = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 7u);
  min_temp = get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 7u);
  if ( max_temp - min_temp > 10 )
  {
    for ( i_0 = 0; i_0 <= 6; ++i_0 )
    {
      if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i_0] == max_temp
        || gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i_0] == min_temp )
      {
        gHistory_Result[gPattern_test_counter].switch_sensor_OK[i_0] = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: chip temp sensor err index i %d is false max%d min%d\n",
          "read_temperature_from_Switch_N_times",
          i_0,
          max_temp,
          min_temp);
        snprintf(tmp1, 2048u, "chip temp sensor err index i %d is false max%d min%d", i_0, max_temp, min_temp);
        log_to_file(tmp1, time_stamp);
      }
    }
  }

  for ( chip_temp_index = 7; chip_temp_index <= 11; ++chip_temp_index )
  {
    if ( (unsigned int)gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[chip_temp_index] > 100 )
    {
      gHistory_Result[gPattern_test_counter].switch_sensor_OK[chip_temp_index] = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: chip temp sensor err index %d temp %d\n",
        "read_temperature_from_Switch_N_times",
        chip_temp_index,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[chip_temp_index]);
      snprintf(
        tmp1,
        2048u,
        "chip temp sensor err index %d temp %d",
        chip_temp_index,
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[chip_temp_index]);
      log_to_file(tmp1, time_stamp);
    }
  }

  for ( i = 0; i <= 11; ++i )
  {
    result = gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] && result;
  }

  if ( result )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: All SWITCH sensor read out data\n", "read_temperature_from_Switch_N_times");
    strcpy(tmp1, "All SWITCH sensor read out data");
    log_to_file(tmp1, time_stamp);
    gHistory_Result[gPattern_test_counter].switch_sensor_all_OK = 1;
  }
}
