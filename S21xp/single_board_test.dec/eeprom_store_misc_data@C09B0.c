int eeprom_store_misc_data()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  eeprom_v1 eeprom_tmp; // [sp+134h] [bp+134h] BYREF
  int sensor_id; // [sp+2B4h] [bp+2B4h]

  if ( !eeprom_ctx.sweep_store )
  {
    eeprom_v1_init(&eeprom_ctx, gChain, eeprom_nonce);
  }

  if ( eeprom_ctx.board_name_retrieve(&eeprom_ctx)
    || eeprom_ctx.version_retrieve(&eeprom_ctx)
    || eeprom_ctx.sweep_retrieve(&eeprom_ctx) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %s version_retrieve failed\n", "eeprom_store_misc_data", "eeprom_store_misc_data");
    snprintf(tmp1, 256u, "%s version_retrieve failed", "eeprom_store_misc_data");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    for ( sensor_id = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > sensor_id; ++sensor_id )
    {
      eeprom_ctx.data.format_v1.sweep.temp_offset[sensor_id] = sensor_id + 90;
    }

    memcpy(&eeprom_tmp.data, &eeprom_ctx.data, sizeof(eeprom_tmp.data));
    if ( eeprom_ctx.sweep_store(&eeprom_ctx) )
    {
      goto LABEL_xC62;
    }

    if ( eeprom_ctx.sweep_retrieve(&eeprom_ctx) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : sweep retrieve EEPROM fail\n\n", "eeprom_store_misc_data");
      strcpy(tmp1, "sweep retrieve EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
      return 1;
    }

    if ( memcmp(&eeprom_ctx.data.raw[96], &eeprom_tmp.data.raw[96], 143u) )
    {
LABEL_xC62:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : sweep write EEPROM fail\n\n", "eeprom_store_misc_data");
      strcpy(tmp1, "sweep write EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
      return 1;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep write EEPROM success\n\n", "eeprom_store_misc_data");
    strcpy(tmp1, "sweep write EEPROM success\n");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
