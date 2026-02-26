bool __cdecl prepare_eeprom_data_pt1(bool pass)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  uint32_t i; // [sp+138h] [bp+138h] BYREF
  char buf[259]; // [sp+13Ch] [bp+13Ch] BYREF
  uint8_t tmp; // [sp+23Fh] [bp+23Fh]

  i = 0;
  tmp = 1;
  if ( !eeprom_ctx.pt1_store )
  {
    eeprom_v1_init(&eeprom_ctx, gChain, eeprom_nonce);
    eeprom_ctx.data.format_v1.pt1.pt1_count = 0;
  }

  strncpy(eeprom_ctx.data.format_v1.pt1.factory_job, qr_code.factory_job, 24u);
  strncpy(eeprom_ctx.data.format_v1.pt1.board_sn, sn.board_sn, 18u);
  strncpy(eeprom_ctx.data.format_v1.pt1.chip_die, qr_code.chip_die, 3u);
  strncpy(eeprom_ctx.data.format_v1.pt1.chip_marking, qr_code.chip_marking, 14u);
  strncpy(eeprom_ctx.data.format_v1.pt1.chip_tech, &qr_code.hashboard_ctrl_code[5], 3u);
  if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
  {
    *(multi_ft_value *)&eeprom_ctx.data.raw[59] = qr_code.ft_bin_list.ft_value;
  }
  else
  {
    strncpy(eeprom_ctx.data.format_v1.pt1.ft_version, qr_code.chip_ftversion, 10u);
    eeprom_ctx.data.format_v1.pt1.chip_bin = qr_code.chip_bin[3] - 48;
  }

  tmp = get_sensor_type(&qr_code);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    eeprom_ctx.data.format_v1.pt1.sensor_type = tmp | 0x80;
    strcpy(Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model, qr_code.temp_sensor_type);
  }
  else
  {
    eeprom_ctx.data.format_v1.pt1.sensor_type = 0;
  }

  memset(buf, 0, 256u);
  memcpy(buf, qr_code.hashboard_ctrl_code, 3u);
  _isoc99_sscanf(buf, "%x", &i);
  eeprom_ctx.data.format_v1.pt1.pcb_version = i;
  memset(buf, 0, 256u);
  memcpy(buf, &qr_code.hashboard_ctrl_code[3], 2u);
  _isoc99_sscanf(buf, "%x", &i);
  eeprom_ctx.data.format_v1.pt1.bom_version = i;
  memset(buf, 0, 256u);
  memcpy(buf, &qr_code.hashboard_ctrl_code[5], 2u);
  strncpy(eeprom_ctx.data.format_v1.pt1.chip_tech, buf, 3u);
  strncpy(eeprom_ctx.data.board_name, Local_Config_Information->Hash_Board.Board_Name, 15u);
  *(_WORD *)&eeprom_ctx.data.raw[77] = __PAIR16__(eeprom_ctx.data.format_v1.pt1.pt1_count, pass) + 256;
  eeprom_ctx.data.version = 1;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom version: %d\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.version);
  snprintf(tmp1, 256u, "pt1 eeprom version: %d", eeprom_ctx.data.version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom board_name: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.board_name);
  snprintf(tmp1, 256u, "pt1 eeprom board_name: %s", eeprom_ctx.data.board_name);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom board_sn: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.board_sn);
  snprintf(tmp1, 256u, "pt1 eeprom board_sn: %s", eeprom_ctx.data.format_v1.pt1.board_sn);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom bom_version: %x\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.bom_version);
  snprintf(tmp1, 256u, "pt1 eeprom bom_version: %x", eeprom_ctx.data.format_v1.pt1.bom_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_die: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.chip_die);
  snprintf(tmp1, 256u, "pt1 eeprom chip_die: %s", eeprom_ctx.data.format_v1.pt1.chip_die);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_marking: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.chip_marking);
  snprintf(tmp1, 256u, "pt1 eeprom chip_marking: %s", eeprom_ctx.data.format_v1.pt1.chip_marking);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_tech: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.chip_tech);
  snprintf(tmp1, 256u, "pt1 eeprom chip_tech: %s", eeprom_ctx.data.format_v1.pt1.chip_tech);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom factory_job: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.factory_job);
  snprintf(tmp1, 256u, "pt1 eeprom factory_job: %s", eeprom_ctx.data.format_v1.pt1.factory_job);
  log_to_file(tmp1, time_stamp);
  if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
  {
    log_out_multiple_ft_bin_info(&qr_code.ft_bin_list);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt1 eeprom ft_version: %s\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.ft_version);
    snprintf(tmp1, 256u, "pt1 eeprom ft_version: %s", eeprom_ctx.data.format_v1.pt1.ft_version);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt1 eeprom chip_bin: %d\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.chip_bin);
    snprintf(tmp1, 256u, "pt1 eeprom chip_bin: %d", eeprom_ctx.data.format_v1.pt1.chip_bin);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pcb_version: %x\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.pcb_version);
  snprintf(tmp1, 256u, "pt1 eeprom pcb_version: %x", eeprom_ctx.data.format_v1.pt1.pcb_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pt1_count: %d\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.pt1_count);
  snprintf(tmp1, 256u, "pt1 eeprom pt1_count: %d", eeprom_ctx.data.format_v1.pt1.pt1_count);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pt1_result: %d\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.pt1_result);
  snprintf(tmp1, 256u, "pt1 eeprom pt1_result: %d", eeprom_ctx.data.format_v1.pt1.pt1_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom sensor_type: %d\n", "prepare_eeprom_data_pt1", eeprom_ctx.data.format_v1.pt1.sensor_type);
  snprintf(tmp1, 256u, "pt1 eeprom sensor_type: %d", eeprom_ctx.data.format_v1.pt1.sensor_type);
  log_to_file(tmp1, time_stamp);
  return 1;
}
