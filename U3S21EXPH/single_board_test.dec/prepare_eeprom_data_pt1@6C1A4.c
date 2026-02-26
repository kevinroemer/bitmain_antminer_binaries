bool __cdecl prepare_eeprom_data_pt1(bool pass, uint8_t *eeprom_data, size_t *len_p, size_t *offset_p)
{
  size_t v4; // r0
  edf_u8_set pt1_count_set; // r4
  eeprom_data_format_t *v6; // r5
  char v7; // r0
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+840h] [bp+840h] BYREF
  uint32_t i; // [sp+844h] [bp+844h] BYREF
  char buf[259]; // [sp+848h] [bp+848h] BYREF
  uint8_t tmp; // [sp+94Bh] [bp+94Bh]
  uint32_t frequency; // [sp+94Ch] [bp+94Ch]
  uint32_t voltage; // [sp+950h] [bp+950h]
  uint32_t level; // [sp+954h] [bp+954h]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  tmp = 1;
  len = 0;
  if ( !ctx )
  {
    sub_4B38C("prepare_eeprom_data_pt1 %d  \n");
    ctx = edf_get_ctx(6);
    if ( !ctx )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: edf_get_ctx ( %d ) failed\n\n");
      sub_4B58C(tmp1, 2048u, "edf_get_ctx ( %d ) failed\n");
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
  if ( qr_code.chip_ftversion[5] == 77 )
  {
    ctx->chip_bin_set(ctx, qr_code.chip_bin[4] + 10 * (qr_code.chip_bin[3] - 48) - 48);
  }
  else
  {
    ctx->chip_bin_set(ctx, qr_code.chip_bin[3] - 48);
  }

  len = 5;
  ctx->sensor_offset_set(ctx, gSensor_Offset, &len);
  tmp = get_sensor_type(&qr_code);
  memset(buf, 0, 256u);
  sub_4B2D8(buf, qr_code.hashboard_ctrl_code, 3u);
  _isoc99_sscanf(buf, "%x", &i);
  ctx->pcb_version_set(ctx, i);
  memset(buf, 0, 256u);
  sub_4B2D8(buf, &qr_code.hashboard_ctrl_code[3], 2u);
  _isoc99_sscanf(buf, "%x", &i);
  ctx->bom_version_set(ctx, i);
  memset(buf, 0, 256u);
  sub_4B2D8(buf, &qr_code.hashboard_ctrl_code[5], 2u);
  len = 2;
  ctx->chip_tech_set(ctx, buf, &len);
  memset(buf, 0, 256u);
  for ( i = 0; ; ++i )
  {
    v4 = sub_4B2A4(Local_Config_Information->Hash_Board.Board_Name);
    if ( v4 <= i || Local_Config_Information->Hash_Board.Board_Name[i] == 45 )
    {
      break;
    }
  }

  sub_4B2D8(buf, Local_Config_Information->Hash_Board.Board_Name, i);
  len = sub_4B2A4(buf) + 1;
  ctx->board_name_set(ctx, buf, &len);
  ctx->pt1_result_set(ctx, pass);
  pt1_count_set = ctx->pt1_count_set;
  v6 = ctx;
  v7 = ctx->pt1_count_get(ctx);
  pt1_count_set(v6, v7 + 1);
  ctx->region_1_encode(ctx, (char *)eeprom_data, len_p, offset_p);
  ctx->dump_data(ctx);
  return 1;
}
