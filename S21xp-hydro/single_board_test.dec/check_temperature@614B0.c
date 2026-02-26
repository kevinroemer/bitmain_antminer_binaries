bool check_temperature()
{
  int v0; // r1
  int v1; // r3
  int v2; // r1
  int v3; // r3
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  int8_t min_temp_water; // [sp+83Ch] [bp+834h]
  int8_t max_temp_board; // [sp+83Dh] [bp+835h]
  int8_t temp; // [sp+83Eh] [bp+836h]
  bool res; // [sp+83Fh] [bp+837h]

  res = 1;
  temp = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num);
  if ( temp > 65 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: max temperature = %d over 65\n", "check_temperature", temp);
    snprintf(tmp1, 2048u, "max temperature = %d over 65", temp);
    log_to_file(tmp1, time_stamp);
    res = 0;
  }

  max_temp_board = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[2];
  min_temp_water = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[1];
  if ( max_temp_board - min_temp_water > 19 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: max_temp_board(%d) - min_temp_water(%d) = %d over 20\n",
      "check_temperature",
      max_temp_board,
      min_temp_water,
      max_temp_board - min_temp_water);
    snprintf(
      tmp1,
      2048u,
      "max_temp_board(%d) - min_temp_water(%d) = %d over 20",
      max_temp_board,
      min_temp_water,
      max_temp_board - min_temp_water);
    log_to_file(tmp1, time_stamp);
    res = 0;
  }

  max_temp_board = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[3];
  min_temp_water = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[0];
  if ( max_temp_board - min_temp_water > 19 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: max_temp_board(%d) - min_temp_water(%d) = %d over 20\n",
      "check_temperature",
      max_temp_board,
      min_temp_water,
      max_temp_board - min_temp_water);
    snprintf(
      tmp1,
      2048u,
      "max_temp_board(%d) - min_temp_water(%d) = %d over 20",
      max_temp_board,
      min_temp_water,
      max_temp_board - min_temp_water);
    log_to_file(tmp1, time_stamp);
    res = 0;
  }

  v0 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[2];
  v1 = v0 - gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[3];
  if ( v1 < 0 )
  {
    LOBYTE(v1) = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[3] - v0;
  }

  temp = v1;
  if ( (char)v1 > 12 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: board temperature difference = %d over 11\n", "check_temperature", temp);
    snprintf(tmp1, 2048u, "board temperature difference = %d over 11", temp);
    log_to_file(tmp1, time_stamp);
    res = 0;
  }

  v2 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[0];
  v3 = v2 - gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[1];
  if ( v3 < 0 )
  {
    LOBYTE(v3) = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[1] - v2;
  }

  temp = v3;
  if ( (char)v3 > 11 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: water inlet/outlet temperature difference = %d over 11\n", "check_temperature", temp);
    snprintf(tmp1, 2048u, "water inlet/outlet temperature difference = %d over 11", temp);
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  return res;
}
