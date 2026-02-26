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
  edf_i8_set v12; // r4
  eeprom_data_format_t *v13; // r5
  int v14; // r0
  edf_i8_set v15; // r4
  eeprom_data_format_t *v16; // r5
  int v17; // r0
  const char *v18; // r3
  edf_u8_set test_version_set; // r4
  eeprom_data_format_t *v20; // r5
  uint8_t v21; // r0
  edf_u8_set pt2_count_set; // r4
  eeprom_data_format_t *v23; // r5
  char v24; // r0
  char time_stamp[48]; // [sp+18h] [bp+18h] BYREF
  char tmp1[256]; // [sp+48h] [bp+48h] BYREF
  size_t len; // [sp+248h] [bp+248h]
  uint32_t frequency; // [sp+24Ch] [bp+24Ch]
  uint32_t voltage; // [sp+250h] [bp+250h]
  uint32_t level; // [sp+254h] [bp+254h]
  bool temp; // [sp+25Bh] [bp+25Bh]
  uint32_t i; // [sp+25Ch] [bp+25Ch]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  temp = 1;
  len = 256;
  if ( ctx )
  {
LABEL_x2A70:
    if ( !ctx )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : edf ctx should not be NULL\n\n", "prepare_eeprom_data_pt2");
      strcpy(tmp1, "edf ctx should not be NULL\n");
      log_to_file(tmp1, time_stamp);
      return 1;
    }

    ctx->voltage_set(ctx, gHistory_Result[test_loop_index].voltage);
    ctx->frequency_set(ctx, gHistory_Result[test_loop_index].frequence);
    ctx->nonce_rate_set(ctx, (unsigned int)(gHistory_Result[test_loop_index].nonce_rate * 10000.0));
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        temp = gHistory_Result[test_loop_index].pic_sensor_OK[i] && temp;
      }

      if ( !temp )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : %d PIC sensors are not all ok. They are: \n", "prepare_eeprom_data_pt2", gPic_sensor_num);
        snprintf(tmp1, 256u, "%d PIC sensors are not all ok. They are: ", gPic_sensor_num);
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

        goto LABEL_x2DBA;
      }

      pcb_temp_in_set = ctx->pcb_temp_in_set;
      v6 = ctx;
      min_value = get_min_value(gHistory_Result[test_loop_index].sensor_local_temperature_from_pic, gPic_sensor_num);
      pcb_temp_in_set(v6, min_value);
      pcb_temp_out_set = ctx->pcb_temp_out_set;
      v9 = ctx;
      max_value = get_max_value(gHistory_Result[test_loop_index].sensor_local_temperature_from_pic, gPic_sensor_num);
      pcb_temp_out_set(v9, max_value);
    }

    if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
LABEL_x2FE8:
      test_version_set = ctx->test_version_set;
      v20 = ctx;
      v21 = atoi(Local_Config_Information->Test_Info.Test_Config_Data_Version);
      test_version_set(v20, v21);
      ctx->test_standard_set(ctx, gHistory_Result[test_loop_index].test_standard);
      ctx->pt2_result_set(ctx, pass);
      pt2_count_set = ctx->pt2_count_set;
      v23 = ctx;
      v24 = ctx->pt2_count_get(ctx);
      pt2_count_set(v23, v24 + 1);
      ctx->region_2_encode(ctx, (char *)eeprom_data, len_p, offset_p);
      ctx->dump_data(ctx);
      return 1;
    }

    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      temp = gHistory_Result[test_loop_index].ctrlboard_sensor_OK[i] && temp;
    }

    if ( temp )
    {
      v12 = ctx->pcb_temp_in_set;
      v13 = ctx;
      v14 = get_min_value(
              gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard,
              gCtrlBoard_sensor_num);
      v12(v13, v14);
      v15 = ctx->pcb_temp_out_set;
      v16 = ctx;
      v17 = get_max_value(
              gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard,
              gCtrlBoard_sensor_num);
      v15(v16, v17);
      goto LABEL_x2FE8;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %d PIC sensors are not all ok. They are: \n", "prepare_eeprom_data_pt2", gCtrlBoard_sensor_num);
    snprintf(tmp1, 256u, "%d PIC sensors are not all ok. They are: ", gCtrlBoard_sensor_num);
    log_to_file(tmp1, time_stamp);
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      if ( gHistory_Result[test_loop_index].ctrlboard_sensor_OK[i] )
      {
        v18 = "true";
      }
      else
      {
        v18 = "false";
      }

      printf("%s ", v18);
    }

LABEL_x2DBA:
    putchar(10);
    return 1;
  }

  ctx = edf_get_ctx(5);
  if ( ctx || (ctx = edf_get_ctx(4)) != nullptr )
  {
    ctx->pt2_count_set(ctx, 0);
    goto LABEL_x2A70;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : edf_get_ctx ( %d ) failed\n\n", "prepare_eeprom_data_pt2", 4);
  snprintf(tmp1, 256u, "edf_get_ctx ( %d ) failed\n", 4);
  log_to_file(tmp1, time_stamp);
  return 1;
}
