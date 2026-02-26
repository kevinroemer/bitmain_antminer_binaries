void __cdecl print_history_result(uint32_t test_loop_counter)
{
  uint32_t level; // r3
  uint32_t voltage; // r3
  uint32_t pre_open_core_voltage; // r3
  uint32_t frequence; // r3
  uint32_t valid_nonce_num; // r3
  uint32_t repeat_nonce_number; // r3
  int test_standard; // r3
  double nonce_rate; // [sp+0h] [bp-8h]
  double v9; // [sp+0h] [bp-8h]
  int v10; // [sp+0h] [bp-8h]
  int v11; // [sp+0h] [bp-8h]
  int v12; // [sp+0h] [bp-8h]
  int v13; // [sp+4h] [bp-4h]
  int v14; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t j; // [sp+840h] [bp+838h]
  uint32_t i; // [sp+844h] [bp+83Ch]

  i = 0;
  j = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].asic_ok;
  sub_4B38C("%s: gHistory_Result[%d].asic_ok: %s\n");
  gHistory_Result[test_loop_counter].asic_ok;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].asic_ok: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].nonce_rate_ok;
  sub_4B38C("%s: gHistory_Result[%d].nonce_rate_ok: %s\n");
  gHistory_Result[test_loop_counter].nonce_rate_ok;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].nonce_rate_ok: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].eeprom_ok;
  sub_4B38C("%s: gHistory_Result[%d].eeprom_ok: %s\n");
  gHistory_Result[test_loop_counter].eeprom_ok;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].eeprom_ok: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].pic_sensor_all_OK;
  sub_4B38C("%s: gHistory_Result[%d].pic_sensor_all_OK: %s\n");
  gHistory_Result[test_loop_counter].pic_sensor_all_OK;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].pic_sensor_all_OK: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].asic_sensor_all_OK;
  sub_4B38C("%s: gHistory_Result[%d].asic_sensor_all_OK: %s\n");
  gHistory_Result[test_loop_counter].asic_sensor_all_OK;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].asic_sensor_all_OK: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].ctrlboard_sensor_all_OK;
  sub_4B38C("%s: gHistory_Result[%d].ctrlborad_sensor_all_OK: %s\n");
  gHistory_Result[test_loop_counter].ctrlboard_sensor_all_OK;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].ctrlborad_sensor_all_OK: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].apw_power_ok;
  sub_4B38C("%s: gHistory_Result[%d].apw_power_ok: %s\n");
  gHistory_Result[test_loop_counter].apw_power_ok;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].apw_power_ok: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  gHistory_Result[test_loop_counter].pic_ok;
  sub_4B38C("%s: gHistory_Result[%d].pic_ok: %s\n");
  gHistory_Result[test_loop_counter].pic_ok;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].pic_ok: %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  nonce_rate = gHistory_Result[test_loop_counter].nonce_rate;
  sub_4B38C("%s: gHistory_Result[%d].nonce_rate: %f\n");
  v9 = gHistory_Result[test_loop_counter].nonce_rate;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].nonce_rate: %f");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  level = gHistory_Result[test_loop_counter].level;
  sub_4B38C("%s: gHistory_Result[%d].level: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].level;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].level: %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  voltage = gHistory_Result[test_loop_counter].voltage;
  sub_4B38C("%s: gHistory_Result[%d].voltage: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].voltage;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].voltage: %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pre_open_core_voltage = gHistory_Result[test_loop_counter].pre_open_core_voltage;
  sub_4B38C("%s: gHistory_Result[%d].pre_open_core_voltage: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].pre_open_core_voltage;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].pre_open_core_voltage: %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  frequence = gHistory_Result[test_loop_counter].frequence;
  sub_4B38C("%s: gHistory_Result[%d].frequence: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].frequence;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].frequence: %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  valid_nonce_num = gHistory_Result[test_loop_counter].valid_nonce_num;
  sub_4B38C("%s: gHistory_Result[%d].valid_nonce_num: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].valid_nonce_num;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].valid_nonce_num: %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  repeat_nonce_number = gHistory_Result[test_loop_counter].repeat_nonce_number;
  sub_4B38C("%s: gHistory_Result[%d].repeat_nonce_number: %d\n");
  LODWORD(v9) = gHistory_Result[test_loop_counter].repeat_nonce_number;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].repeat_nonce_number: %d");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; Local_Config_Information->Hash_Board.Asic_Num > i; ++i )
  {
    ;
  }

  for ( i = 0; i <= 255; ++i )
  {
    ;
  }

  for ( i = 0; i <= 3; ++i )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    gHistory_Result[test_loop_counter].pic_sensor_OK[i];
    sub_4B38C("%s: gHistory_Result[%d].pic_sensor_OK[%d]: %s\n");
    gHistory_Result[test_loop_counter].pic_sensor_OK[i];
    sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].pic_sensor_OK[%d]: %s");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 3; ++i )
  {
    ;
  }

  for ( i = 0; i <= 1; ++i )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    gHistory_Result[test_loop_counter].ctrlboard_sensor_OK[i];
    sub_4B38C("%s: gHistory_Result[%d].ctrlboard_sensor_OK[%d]: %s\n");
    gHistory_Result[test_loop_counter].ctrlboard_sensor_OK[i];
    sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].ctrlboard_sensor_OK[%d]: %s");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 3; ++i )
  {
    ;
  }

  for ( i = 0; i <= 3; ++i )
  {
    ;
  }

  for ( i = 0; i <= 3; ++i )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v10 = gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic[i];
    sub_4B38C("%s: gHistory_Result[%d].sensor_local_temperature_from_pic[%d]: %d\n");
    v13 = gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic[i];
    sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].sensor_local_temperature_from_pic[%d]: %d");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 1; ++i )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v11 = gHistory_Result[test_loop_counter].sensor_local_temperature_from_ctrlboard[i];
    sub_4B38C("%s: gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d]: %d\n");
    v14 = gHistory_Result[test_loop_counter].sensor_local_temperature_from_ctrlboard[i];
    sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d]: %d");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  test_standard = gHistory_Result[test_loop_counter].test_standard;
  sub_4B38C("%s: gHistory_Result[%d].test_standard: %d\n");
  v12 = gHistory_Result[test_loop_counter].test_standard;
  sub_4B58C(tmp1, 2048u, "gHistory_Result[%d].test_standard: %d");
  log_to_file(tmp1, time_stamp);
}
