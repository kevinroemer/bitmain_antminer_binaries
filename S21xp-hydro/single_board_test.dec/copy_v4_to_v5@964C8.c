void __cdecl copy_v4_to_v5(eeprom_data_format_t *v4, eeprom_data_format_t *v5)
{
  edf_u8_set enc_algorithm_set; // r4
  uint8_t v3; // r0
  edf_u8_set enc_key_version_set; // r4
  uint8_t r0_1a; // r0
  edf_u8_set chip_bin_set; // r4
  uint8_t v7; // r0
  edf_u16_set pcb_version_set; // r4
  uint16_t v9; // r0
  edf_u16_set bom_version_set; // r4
  uint16_t v11; // r0
  edf_u8_set pt1_result_set; // r4
  uint8_t v13; // r0
  edf_u8_set pt1_count_set; // r4
  uint8_t v15; // r0
  edf_u8_set pt2_result_set; // r4
  uint8_t v17; // r0
  edf_u8_set pt2_count_set; // r4
  uint8_t v19; // r0
  edf_u16_set voltage_set; // r4
  uint16_t v21; // r0
  edf_u16_set frequency_set; // r4
  uint16_t v23; // r0
  edf_u16_set nonce_rate_set; // r4
  uint16_t v25; // r0
  edf_i8_set pcb_temp_in_set; // r4
  int8_t v27; // r0
  edf_i8_set pcb_temp_out_set; // r4
  int8_t v29; // r0
  edf_u8_set test_version_set; // r4
  uint8_t v31; // r0
  edf_u8_set test_standard_set; // r4
  uint8_t v33; // r0
  char board_name[40]; // [sp+8h] [bp+8h] BYREF
  char chip_tech[2]; // [sp+30h] [bp+30h] BYREF
  char chip_ftversion[16]; // [sp+64h] [bp+64h] BYREF
  char chip_marking[16]; // [sp+84h] [bp+84h] BYREF
  char chip_die[16]; // [sp+94h] [bp+94h] BYREF
  char factory_job[32]; // [sp+A4h] [bp+A4h] BYREF
  char board_sn[32]; // [sp+C4h] [bp+C4h] BYREF
  size_t len[2]; // [sp+E4h] [bp+E4h] BYREF

  len[0] = 0;
  enc_algorithm_set = v5->enc_algorithm_set;
  v3 = v4->enc_algorithm_get(v4);
  enc_algorithm_set(v5, v3);
  enc_key_version_set = v5->enc_key_version_set;
  r0_1a = v4->enc_key_version_get(v4);
  enc_key_version_set(v5, r0_1a);
  memset(board_sn, 0, sizeof(board_sn));
  len[0] = 32;
  v4->board_sn_get(v4, board_sn, len);
  v5->board_sn_set(v5, board_sn, len);
  len[0] = 16;
  memset(chip_die, 0, sizeof(chip_die));
  v4->chip_die_get(v4, chip_die, len);
  v5->chip_die_set(v5, chip_die, len);
  len[0] = 16;
  memset(chip_marking, 0, sizeof(chip_marking));
  v4->chip_marking_get(v4, chip_marking, len);
  v5->chip_marking_set(v5, chip_marking, len);
  len[0] = 16;
  memset(chip_ftversion, 0, sizeof(chip_ftversion));
  v4->ft_version_get(v4, chip_ftversion, len);
  v5->ft_version_set(v5, chip_ftversion, len);
  len[0] = 2;
  memset(chip_tech, 0, sizeof(chip_tech));
  v4->chip_tech_get(v4, chip_tech, len);
  v5->chip_tech_set(v5, chip_tech, len);
  chip_bin_set = v5->chip_bin_set;
  v7 = v4->chip_bin_get(v4);
  chip_bin_set(v5, v7);
  v5->asic_sensor_type_set(v5, 0);
  v5->pic_sensor_type_set(v5, 0);
  pcb_version_set = v5->pcb_version_set;
  v9 = v4->pcb_version_get(v4);
  pcb_version_set(v5, v9);
  bom_version_set = v5->bom_version_set;
  v11 = v4->bom_version_get(v4);
  bom_version_set(v5, v11);
  pt1_result_set = v5->pt1_result_set;
  v13 = v4->pt1_result_get(v4);
  pt1_result_set(v5, v13);
  pt1_count_set = v5->pt1_count_set;
  v15 = v4->pt1_count_get(v4);
  pt1_count_set(v5, v15);
  pt2_result_set = v5->pt2_result_set;
  v17 = v4->pt2_result_get(v4);
  pt2_result_set(v5, v17);
  pt2_count_set = v5->pt2_count_set;
  v19 = v4->pt2_count_get(v4);
  pt2_count_set(v5, v19);
  len[0] = 40;
  memset(board_name, 0, sizeof(board_name));
  v4->board_name_get(v4, board_name, len);
  v5->board_name_set(v5, board_name, len);
  len[0] = 32;
  memset(factory_job, 0, sizeof(factory_job));
  v4->factory_job_get(v4, factory_job, len);
  v5->factory_job_set(v5, factory_job, len);
  voltage_set = v5->voltage_set;
  v21 = v4->voltage_get(v4);
  voltage_set(v5, v21);
  frequency_set = v5->frequency_set;
  v23 = v4->frequency_get(v4);
  frequency_set(v5, v23);
  nonce_rate_set = v5->nonce_rate_set;
  v25 = v4->nonce_rate_get(v4);
  nonce_rate_set(v5, v25);
  pcb_temp_in_set = v5->pcb_temp_in_set;
  v27 = v4->pcb_temp_in_get(v4);
  pcb_temp_in_set(v5, v27);
  pcb_temp_out_set = v5->pcb_temp_out_set;
  v29 = v4->pcb_temp_out_get(v4);
  pcb_temp_out_set(v5, v29);
  test_version_set = v5->test_version_set;
  v31 = v4->test_version_get(v4);
  test_version_set(v5, v31);
  test_standard_set = v5->test_standard_set;
  v33 = v4->test_standard_get(v4);
  test_standard_set(v5, v33);
}
