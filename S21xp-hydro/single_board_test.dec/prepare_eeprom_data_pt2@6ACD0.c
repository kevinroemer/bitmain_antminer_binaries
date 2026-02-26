bool __cdecl prepare_eeprom_data_pt2(
        uint32_t test_loop_index,
        bool pass,
        uint8_t *eeprom_data,
        size_t *len_p,
        size_t *offset_p)
{
  edf_i8_set pcb_temp_in_set; // r4
  eeprom_data_format_t *v6; // r5
  int min_value; // r0
  edf_i8_set pcb_temp_out_set; // r4
  eeprom_data_format_t *v9; // r5
  int max_value; // r0
  const char *v11; // r3
  edf_u8_set test_version_set; // r4
  eeprom_data_format_t *v13; // r5
  uint8_t v14; // r0
  edf_u8_set pt2_count_set; // r4
  eeprom_data_format_t *v16; // r5
  char v17; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+1Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+4Ch] BYREF
  int8_t water_temp[4]; // [sp+84Ch] [bp+84Ch] BYREF
  size_t len; // [sp+950h] [bp+950h]
  uint32_t frequency; // [sp+954h] [bp+954h]
  uint32_t voltage; // [sp+958h] [bp+958h]
  uint32_t level; // [sp+95Ch] [bp+95Ch]
  bool temp; // [sp+963h] [bp+963h]
  uint32_t i; // [sp+964h] [bp+964h]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  temp = 1;
  len = 256;
  if ( !ctx )
  {
    ctx = edf_get_ctx(6);
    if ( !ctx )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: edf_get_ctx ( %d ) failed\n\n", "prepare_eeprom_data_pt2", 6);
      snprintf(tmp1, 2048u, "edf_get_ctx ( %d ) failed\n", 6);
      log_to_file(tmp1, time_stamp);
      return 1;
    }

    ctx->pt2_count_set(ctx, 0);
  }

  if ( !ctx )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: edf ctx should not be NULL\n\n", "prepare_eeprom_data_pt2");
    strcpy(tmp1, "edf ctx should not be NULL\n");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  ctx->voltage_set(ctx, gHistory_Result[test_loop_index].voltage);
  ctx->frequency_set(ctx, gHistory_Result[test_loop_index].frequence);
  ctx->nonce_rate_set(ctx, (unsigned int)(gHistory_Result[test_loop_index].nonce_rate * 10000.0));
  if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
LABEL_xB120:
    test_version_set = ctx->test_version_set;
    v13 = ctx;
    v14 = atoi(Local_Config_Information->Test_Info.Test_Config_Data_Version);
    test_version_set(v13, v14);
    ctx->test_standard_set(ctx, gHistory_Result[test_loop_index].test_standard);
    ctx->pt2_result_set(ctx, pass);
    pt2_count_set = ctx->pt2_count_set;
    v16 = ctx;
    v17 = ctx->pt2_count_get(ctx);
    pt2_count_set(v16, v17 + 1);
    ctx->region_2_encode(ctx, (char *)eeprom_data, len_p, offset_p);
    ctx->dump_data(ctx);
    return 1;
  }

  for ( i = 0; i < gPic_sensor_num; ++i )
  {
    temp = gHistory_Result[test_loop_index].pic_sensor_OK[i] && temp;
  }

  if ( temp )
  {
    *(_WORD *)water_temp = 0;
    water_temp[0] = gHistory_Result[test_loop_index].sensor_local_temperature_from_pic[0];
    water_temp[1] = gHistory_Result[test_loop_index].sensor_local_temperature_from_pic[1];
    pcb_temp_in_set = ctx->pcb_temp_in_set;
    v6 = ctx;
    min_value = get_min_value(water_temp, 2u);
    pcb_temp_in_set(v6, min_value);
    pcb_temp_out_set = ctx->pcb_temp_out_set;
    v9 = ctx;
    max_value = get_max_value(water_temp, 2u);
    pcb_temp_out_set(v9, max_value);
    goto LABEL_xB120;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %d PIC sensors are not all ok. They are: \n", "prepare_eeprom_data_pt2", gPic_sensor_num);
  snprintf(tmp1, 2048u, "%d PIC sensors are not all ok. They are: ", gPic_sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gPic_sensor_num; ++i )
  {
    if ( gHistory_Result[test_loop_index].pic_sensor_OK[i] )
    {
      v11 = "true";
    }
    else
    {
      v11 = "false";
    }

    printf("%s ", v11);
  }

  putchar(10);
  return 1;
}
