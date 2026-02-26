bool __cdecl prepare_eeprom_data_pt1(bool pass, uint8_t *eeprom_data, size_t *len_p, size_t *offset_p)
{
  edf_u8_set pt1_count_set; // r4
  eeprom_data_format_t *v5; // r5
  char v6; // r0
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[256]; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+140h] [bp+140h] BYREF
  uint32_t i; // [sp+144h] [bp+144h] BYREF
  char buf[256]; // [sp+148h] [bp+148h] BYREF
  uint32_t frequency; // [sp+248h] [bp+248h]
  uint32_t voltage; // [sp+24Ch] [bp+24Ch]
  uint32_t level; // [sp+250h] [bp+250h]
  uint8_t tmp; // [sp+257h] [bp+257h]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  tmp = 1;
  len = 0;
  if ( !ctx )
  {
    ctx = edf_get_ctx(5);
    if ( !ctx )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : edf_get_ctx ( %d ) failed\n\n", "prepare_eeprom_data_pt1", 5);
      snprintf(tmp1, 256u, "edf_get_ctx ( %d ) failed\n", 5);
      log_to_file(tmp1, time_stamp);
      return 1;
    }

    ctx->pt1_count_set(ctx, 0);
  }

  ctx->enc_algorithm_set(ctx, 1);
  ctx->enc_key_version_set(ctx, 1);
  len = 32;
  ctx->factory_job_set(ctx, (char *)&qr_code, &len);
  len = 32;
  ctx->board_sn_set(ctx, sn.board_sn, &len);
  len = 2;
  ctx->chip_die_set(ctx, qr_code.chip_die, &len);
  len = 13;
  ctx->chip_marking_set(ctx, qr_code.chip_marking, &len);
  len = 9;
  ctx->ft_version_set(ctx, qr_code.chip_ftversion, &len);
  len = 2;
  ctx->chip_tech_set(ctx, (_BYTE *)(&qr_code + 117), &len);
  ctx->chip_bin_set(ctx, qr_code.chip_bin[3] - 48);
  tmp = get_sensor_type(&qr_code);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    ctx->pic_sensor_type_set(ctx, tmp | 0x80);
    strcpy(Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model, qr_code.temp_sensor_type);
    tmp = 0;
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      tmp |= 1 << gPic_sensor_low_3_bits_addr[i];
    }

    ctx->pic_sensor_addr_set(ctx, tmp);
  }
  else
  {
    ctx->pic_sensor_type_set(ctx, 0);
  }

  if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    ctx->asic_sensor_type_set(ctx, 0);
  }

  memset(buf, 0, sizeof(buf));
  memcpy(buf, qr_code.hashboard_ctrl_code, 3u);
  _isoc99_sscanf(buf, "%x", &i);
  ctx->pcb_version_set(ctx, i);
  memset(buf, 0, sizeof(buf));
  memcpy(buf, &qr_code.hashboard_ctrl_code[3], 2u);
  _isoc99_sscanf(buf, "%x", &i);
  ctx->bom_version_set(ctx, i);
  memset(buf, 0, sizeof(buf));
  memcpy(buf, &qr_code.hashboard_ctrl_code[5], 2u);
  len = 2;
  ctx->chip_tech_set(ctx, buf, &len);
  len = strlen(Local_Config_Information->Hash_Board.Board_Name) + 1;
  ctx->board_name_set(ctx, Local_Config_Information->Hash_Board.Board_Name, &len);
  ctx->pt1_result_set(ctx, pass);
  pt1_count_set = ctx->pt1_count_set;
  v5 = ctx;
  v6 = ctx->pt1_count_get(ctx);
  pt1_count_set(v5, v6 + 1);
  ctx->region_1_encode(ctx, (char *)eeprom_data, len_p, offset_p);
  ctx->dump_data(ctx);
  return 1;
}
