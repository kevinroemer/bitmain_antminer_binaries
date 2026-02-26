void __cdecl print_history_result(uint32_t test_loop_counter)
{
  const char *v1; // r3
  const char *v2; // r3
  const char *v3; // r3
  const char *v4; // r3
  const char *v5; // r3
  const char *v6; // r3
  const char *v7; // r3
  const char *v8; // r3
  const char *v9; // r3
  const char *v10; // r3
  const char *v11; // r3
  const char *v12; // r3
  const char *v13; // r3
  const char *v14; // r3
  const char *v15; // r3
  const char *v16; // r3
  const char *v17; // r3
  const char *v18; // r3
  const char *v19; // r3
  const char *v20; // r3
  const char *v21; // r3
  const char *v22; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  uint32_t j; // [sp+140h] [bp+138h]
  uint32_t i; // [sp+144h] [bp+13Ch]

  i = 0;
  j = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].asic_ok )
  {
    v1 = "true";
  }
  else
  {
    v1 = "false";
  }

  printf("%s : gHistory_Result[%d].asic_ok: %s\n", "print_history_result", test_loop_counter, v1);
  if ( gHistory_Result[test_loop_counter].asic_ok )
  {
    v2 = "true";
  }
  else
  {
    v2 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].asic_ok: %s", test_loop_counter, v2);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].nonce_rate_ok )
  {
    v3 = "true";
  }
  else
  {
    v3 = "false";
  }

  printf("%s : gHistory_Result[%d].nonce_rate_ok: %s\n", "print_history_result", test_loop_counter, v3);
  if ( gHistory_Result[test_loop_counter].nonce_rate_ok )
  {
    v4 = "true";
  }
  else
  {
    v4 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].nonce_rate_ok: %s", test_loop_counter, v4);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].eeprom_ok )
  {
    v5 = "true";
  }
  else
  {
    v5 = "false";
  }

  printf("%s : gHistory_Result[%d].eeprom_ok: %s\n", "print_history_result", test_loop_counter, v5);
  if ( gHistory_Result[test_loop_counter].eeprom_ok )
  {
    v6 = "true";
  }
  else
  {
    v6 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].eeprom_ok: %s", test_loop_counter, v6);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].pic_sensor_all_OK )
  {
    v7 = "true";
  }
  else
  {
    v7 = "false";
  }

  printf("%s : gHistory_Result[%d].pic_sensor_all_OK: %s\n", "print_history_result", test_loop_counter, v7);
  if ( gHistory_Result[test_loop_counter].pic_sensor_all_OK )
  {
    v8 = "true";
  }
  else
  {
    v8 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].pic_sensor_all_OK: %s", test_loop_counter, v8);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].asic_sensor_all_OK )
  {
    v9 = "true";
  }
  else
  {
    v9 = "false";
  }

  printf("%s : gHistory_Result[%d].asic_sensor_all_OK: %s\n", "print_history_result", test_loop_counter, v9);
  if ( gHistory_Result[test_loop_counter].asic_sensor_all_OK )
  {
    v10 = "true";
  }
  else
  {
    v10 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].asic_sensor_all_OK: %s", test_loop_counter, v10);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].ctrlboard_sensor_all_OK )
  {
    v11 = "true";
  }
  else
  {
    v11 = "false";
  }

  printf("%s : gHistory_Result[%d].ctrlborad_sensor_all_OK: %s\n", "print_history_result", test_loop_counter, v11);
  if ( gHistory_Result[test_loop_counter].ctrlboard_sensor_all_OK )
  {
    v12 = "true";
  }
  else
  {
    v12 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].ctrlborad_sensor_all_OK: %s", test_loop_counter, v12);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].switch_sensor_all_ok )
  {
    v13 = "true";
  }
  else
  {
    v13 = "false";
  }

  printf("%s : gHistory_Result[%d].switch_sensor_all_ok: %s\n", "print_history_result", test_loop_counter, v13);
  if ( gHistory_Result[test_loop_counter].switch_sensor_all_ok )
  {
    v14 = "true";
  }
  else
  {
    v14 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].switch_sensor_all_ok: %s", test_loop_counter, v14);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].apw_power_ok )
  {
    v15 = "true";
  }
  else
  {
    v15 = "false";
  }

  printf("%s : gHistory_Result[%d].apw_power_ok: %s\n", "print_history_result", test_loop_counter, v15);
  if ( gHistory_Result[test_loop_counter].apw_power_ok )
  {
    v16 = "true";
  }
  else
  {
    v16 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].apw_power_ok: %s", test_loop_counter, v16);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( gHistory_Result[test_loop_counter].pic_ok )
  {
    v17 = "true";
  }
  else
  {
    v17 = "false";
  }

  printf("%s : gHistory_Result[%d].pic_ok: %s\n", "print_history_result", test_loop_counter, v17);
  if ( gHistory_Result[test_loop_counter].pic_ok )
  {
    v18 = "true";
  }
  else
  {
    v18 = "false";
  }

  snprintf(tmp1, 256u, "gHistory_Result[%d].pic_ok: %s", test_loop_counter, v18);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].nonce_rate: %f\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].nonce_rate);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].nonce_rate: %f",
    test_loop_counter,
    gHistory_Result[test_loop_counter].nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].level: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].level);
  snprintf(tmp1, 256u, "gHistory_Result[%d].level: %d", test_loop_counter, gHistory_Result[test_loop_counter].level);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].voltage: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].voltage);
  snprintf(tmp1, 256u, "gHistory_Result[%d].voltage: %d", test_loop_counter, gHistory_Result[test_loop_counter].voltage);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].pre_open_core_voltage: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].pre_open_core_voltage);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].pre_open_core_voltage: %d",
    test_loop_counter,
    gHistory_Result[test_loop_counter].pre_open_core_voltage);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].frequence: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].frequence);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].frequence: %d",
    test_loop_counter,
    gHistory_Result[test_loop_counter].frequence);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].valid_nonce_num: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].valid_nonce_num);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].valid_nonce_num: %d",
    test_loop_counter,
    gHistory_Result[test_loop_counter].valid_nonce_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].repeat_nonce_number: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].repeat_nonce_number);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].repeat_nonce_number: %d",
    test_loop_counter,
    gHistory_Result[test_loop_counter].repeat_nonce_number);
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
    printf("%s ", time_stamp);
    if ( gHistory_Result[test_loop_counter].pic_sensor_OK[i] )
    {
      v19 = "true";
    }
    else
    {
      v19 = "false";
    }

    printf("%s : gHistory_Result[%d].pic_sensor_OK[%d]: %s\n", "print_history_result", test_loop_counter, i, v19);
    if ( gHistory_Result[test_loop_counter].pic_sensor_OK[i] )
    {
      v20 = "true";
    }
    else
    {
      v20 = "false";
    }

    snprintf(tmp1, 256u, "gHistory_Result[%d].pic_sensor_OK[%d]: %s", test_loop_counter, i, v20);
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 255; ++i )
  {
    ;
  }

  for ( i = 0; i <= 1; ++i )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    if ( gHistory_Result[test_loop_counter].ctrlboard_sensor_OK[i] )
    {
      v21 = "true";
    }
    else
    {
      v21 = "false";
    }

    printf("%s : gHistory_Result[%d].ctrlboard_sensor_OK[%d]: %s\n", "print_history_result", test_loop_counter, i, v21);
    if ( gHistory_Result[test_loop_counter].ctrlboard_sensor_OK[i] )
    {
      v22 = "true";
    }
    else
    {
      v22 = "false";
    }

    snprintf(tmp1, 256u, "gHistory_Result[%d].ctrlboard_sensor_OK[%d]: %s", test_loop_counter, i, v22);
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 3; ++i )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : gHistory_Result[%d].sensor_local_temperature_from_pic[%d]: %d\n",
      "print_history_result",
      test_loop_counter,
      i,
      gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic[i]);
    snprintf(
      tmp1,
      256u,
      "gHistory_Result[%d].sensor_local_temperature_from_pic[%d]: %d",
      test_loop_counter,
      i,
      gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic[i]);
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i <= 1; ++i )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d]: %d\n",
      "print_history_result",
      test_loop_counter,
      i,
      gHistory_Result[test_loop_counter].sensor_local_temperature_from_ctrlboard[i]);
    snprintf(
      tmp1,
      256u,
      "gHistory_Result[%d].sensor_local_temperature_from_ctrlboard[%d]: %d",
      test_loop_counter,
      i,
      gHistory_Result[test_loop_counter].sensor_local_temperature_from_ctrlboard[i]);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gHistory_Result[%d].test_standard: %d\n",
    "print_history_result",
    test_loop_counter,
    gHistory_Result[test_loop_counter].test_standard);
  snprintf(
    tmp1,
    256u,
    "gHistory_Result[%d].test_standard: %d",
    test_loop_counter,
    gHistory_Result[test_loop_counter].test_standard);
  log_to_file(tmp1, time_stamp);
}
