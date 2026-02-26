int __cdecl create_v5(eeprom_data_format_t *v5)
{
  char tmp42[256]; // [sp+Ch] [bp+Ch] BYREF
  char board_name[12]; // [sp+10Ch] [bp+10Ch] BYREF
  char chip_tech[4]; // [sp+118h] [bp+118h] BYREF
  char chip_ftversion[16]; // [sp+14Ch] [bp+14Ch] BYREF
  char chip_marking[16]; // [sp+16Ch] [bp+16Ch] BYREF
  char chip_die[16]; // [sp+17Ch] [bp+17Ch] BYREF
  char factory_job[32]; // [sp+18Ch] [bp+18Ch] BYREF
  char board_sn[32]; // [sp+1ACh] [bp+1ACh] BYREF
  size_t len; // [sp+1CCh] [bp+1CCh] BYREF

  len = 0;
  v5->enc_algorithm_set(v5, 1);
  v5->enc_key_version_set(v5, 1);
  if ( !g_pt1.board_sn[0] )
  {
    return -1;
  }

  memset(board_sn, 0, sizeof(board_sn));
  len = 32;
  snprintf(board_sn, 32u, "%s", g_pt1.board_sn);
  v5->board_sn_set(v5, board_sn, &len);
  snprintf(tmp42, 256u, "board_sn:%s", g_pt1.board_sn);
  puts(tmp42);
  len = 16;
  memset(chip_die, 0, sizeof(chip_die));
  snprintf(chip_die, 16u, "%s", g_pt1.chip_die);
  v5->chip_die_set(v5, chip_die, &len);
  snprintf(tmp42, 256u, "chip_die:%s", g_pt1.chip_die);
  puts(tmp42);
  len = 16;
  memset(chip_marking, 0, sizeof(chip_marking));
  snprintf(chip_marking, 16u, "%s", g_pt1.chip_marking);
  v5->chip_marking_set(v5, chip_marking, &len);
  snprintf(tmp42, 256u, "chip_marking:%s", g_pt1.chip_marking);
  puts(tmp42);
  len = 16;
  memset(chip_ftversion, 0, sizeof(chip_ftversion));
  snprintf(chip_ftversion, 16u, "%s", g_pt1.chip_ftversion);
  v5->ft_version_set(v5, chip_ftversion, &len);
  snprintf(tmp42, 256u, "chip_ftversion:%s", g_pt1.chip_ftversion);
  puts(tmp42);
  len = 3;
  memset(chip_tech, 0, 3u);
  snprintf(chip_tech, 3u, "%s", g_pt1.chip_tech);
  v5->chip_tech_set(v5, chip_tech, &len);
  snprintf(tmp42, 256u, "chip_tech:%s", g_pt1.chip_tech);
  puts(tmp42);
  v5->chip_bin_set(v5, g_pt1.chip_bin);
  snprintf(tmp42, 256u, "create_v5 set chip_bin %d", g_pt1.chip_bin);
  puts(tmp42);
  v5->asic_sensor_type_set(v5, 0);
  v5->pic_sensor_type_set(v5, 0);
  v5->pcb_version_set(v5, 320);
  v5->bom_version_set(v5, 32);
  v5->pt1_result_set(v5, 1);
  v5->pt1_count_set(v5, 1);
  v5->pt2_result_set(v5, 1);
  v5->pt2_count_set(v5, 1);
  len = 9;
  memset(board_name, 0, 9u);
  snprintf(board_name, 9u, "%s", g_pt1.board_name);
  v5->board_name_set(v5, board_name, &len);
  snprintf(tmp42, 256u, "board_name:%s", g_pt1.board_name);
  puts(tmp42);
  len = 32;
  memset(factory_job, 0, sizeof(factory_job));
  snprintf(factory_job, 32u, "%s", g_pt1.factory_job);
  v5->factory_job_set(v5, factory_job, &len);
  snprintf(tmp42, 256u, "factory_job:%s", g_pt1.factory_job);
  puts(tmp42);
  v5->voltage_set(v5, 1290);
  v5->frequency_set(v5, 435);
  v5->nonce_rate_set(v5, 9983);
  v5->pcb_temp_in_set(v5, 42);
  v5->pcb_temp_out_set(v5, 55);
  v5->test_version_set(v5, 1);
  v5->test_standard_set(v5, 1);
  return 0;
}
