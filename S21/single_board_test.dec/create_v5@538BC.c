int __cdecl create_v5(eeprom_data_format_t *v5)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  char board_name[12]; // [sp+13Ch] [bp+13Ch] BYREF
  char chip_tech[4]; // [sp+148h] [bp+148h] BYREF
  char chip_ftversion[16]; // [sp+17Ch] [bp+17Ch] BYREF
  char chip_marking[16]; // [sp+19Ch] [bp+19Ch] BYREF
  char chip_die[16]; // [sp+1ACh] [bp+1ACh] BYREF
  char factory_job[32]; // [sp+1BCh] [bp+1BCh] BYREF
  char board_sn[32]; // [sp+1DCh] [bp+1DCh] BYREF
  size_t len; // [sp+1FCh] [bp+1FCh] BYREF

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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : board_sn:%s\n", "create_v5", g_pt1.board_sn);
  snprintf(tmp1, 256u, "board_sn:%s", g_pt1.board_sn);
  log_to_file(tmp1, time_stamp);
  len = 16;
  memset(chip_die, 0, sizeof(chip_die));
  snprintf(chip_die, 16u, "%s", g_pt1.chip_die);
  v5->chip_die_set(v5, chip_die, &len);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : chip_die:%s\n", "create_v5", g_pt1.chip_die);
  snprintf(tmp1, 256u, "chip_die:%s", g_pt1.chip_die);
  log_to_file(tmp1, time_stamp);
  len = 16;
  memset(chip_marking, 0, sizeof(chip_marking));
  snprintf(chip_marking, 16u, "%s", g_pt1.chip_marking);
  v5->chip_marking_set(v5, chip_marking, &len);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : chip_marking:%s\n", "create_v5", g_pt1.chip_marking);
  snprintf(tmp1, 256u, "chip_marking:%s", g_pt1.chip_marking);
  log_to_file(tmp1, time_stamp);
  len = 16;
  memset(chip_ftversion, 0, sizeof(chip_ftversion));
  snprintf(chip_ftversion, 16u, "%s", g_pt1.chip_ftversion);
  v5->ft_version_set(v5, chip_ftversion, &len);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : chip_ftversion:%s\n", "create_v5", g_pt1.chip_ftversion);
  snprintf(tmp1, 256u, "chip_ftversion:%s", g_pt1.chip_ftversion);
  log_to_file(tmp1, time_stamp);
  len = 3;
  memset(chip_tech, 0, 3u);
  snprintf(chip_tech, 3u, "%s", g_pt1.chip_tech);
  v5->chip_tech_set(v5, chip_tech, &len);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : chip_tech:%s\n", "create_v5", g_pt1.chip_tech);
  snprintf(tmp1, 256u, "chip_tech:%s", g_pt1.chip_tech);
  log_to_file(tmp1, time_stamp);
  v5->chip_bin_set(v5, g_pt1.chip_bin);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : create_v5 set chip_bin %d\n", "create_v5", g_pt1.chip_bin);
  snprintf(tmp1, 256u, "create_v5 set chip_bin %d", g_pt1.chip_bin);
  log_to_file(tmp1, time_stamp);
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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : board_name:%s\n", "create_v5", g_pt1.board_name);
  snprintf(tmp1, 256u, "board_name:%s", g_pt1.board_name);
  log_to_file(tmp1, time_stamp);
  len = 32;
  memset(factory_job, 0, sizeof(factory_job));
  snprintf(factory_job, 32u, "%s", g_pt1.factory_job);
  v5->factory_job_set(v5, factory_job, &len);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : factory_job:%s\n", "create_v5", g_pt1.factory_job);
  snprintf(tmp1, 256u, "factory_job:%s", g_pt1.factory_job);
  log_to_file(tmp1, time_stamp);
  v5->voltage_set(v5, 1290);
  v5->frequency_set(v5, 435);
  v5->nonce_rate_set(v5, 9983);
  v5->pcb_temp_in_set(v5, 42);
  v5->pcb_temp_out_set(v5, 55);
  v5->test_version_set(v5, 1);
  v5->test_standard_set(v5, 1);
  return 0;
}
