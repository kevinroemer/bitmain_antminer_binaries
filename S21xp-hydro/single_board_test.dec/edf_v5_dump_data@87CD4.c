void __cdecl edf_v5_dump_data(edf_ctx_p ctx)
{
  int v1; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  char tmpx[131]; // [sp+83Ch] [bp+83Ch] BYREF
  uint8_t level; // [sp+8BFh] [bp+8BFh]
  edf_v5_priv *priv_ctx; // [sp+8C0h] [bp+8C0h]
  int i; // [sp+8C4h] [bp+8C4h]

  priv_ctx = (edf_v5_priv *)ctx->priv;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: board_info_version = %d\n", "edf_v5_dump_data", priv_ctx->board_info_version);
  snprintf(tmp1, 2048u, "board_info_version = %d", priv_ctx->board_info_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: algorithm_and_key_version = 0x%x\n", "edf_v5_dump_data", priv_ctx->algorithm_and_key_version);
  snprintf(tmp1, 2048u, "algorithm_and_key_version = 0x%x", priv_ctx->algorithm_and_key_version);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->board_sn, 18u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: board_sn = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "board_sn = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->chip_die, 3u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: chip_die = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "chip_die = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->chip_marking, 14u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: chip_marking = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "chip_marking = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: chip_bin = %d\n", "edf_v5_dump_data", priv_ctx->chip_bin);
  snprintf(tmp1, 2048u, "chip_bin = %d", priv_ctx->chip_bin);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->ft_version, 10u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: ft_version = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "ft_version = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pcb_version = 0x%x\n", "edf_v5_dump_data", priv_ctx->pcb_version);
  snprintf(tmp1, 2048u, "pcb_version = 0x%x", priv_ctx->pcb_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bom_version = 0x%x\n", "edf_v5_dump_data", priv_ctx->bom_version);
  snprintf(tmp1, 2048u, "bom_version = 0x%x", priv_ctx->bom_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic_sensor_type = 0x%x\n", "edf_v5_dump_data", priv_ctx->asic_sensor_type);
  snprintf(tmp1, 2048u, "asic_sensor_type = 0x%x", priv_ctx->asic_sensor_type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic_sensor_addr[0] = 0x%x\n", "edf_v5_dump_data", priv_ctx->asic_sensor_addr[0]);
  snprintf(tmp1, 2048u, "asic_sensor_addr[0] = 0x%x", priv_ctx->asic_sensor_addr[0]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic_sensor_addr[1] = 0x%x\n", "edf_v5_dump_data", priv_ctx->asic_sensor_addr[1]);
  snprintf(tmp1, 2048u, "asic_sensor_addr[1] = 0x%x", priv_ctx->asic_sensor_addr[1]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic_sensor_addr[2] = 0x%x\n", "edf_v5_dump_data", priv_ctx->asic_sensor_addr[2]);
  snprintf(tmp1, 2048u, "asic_sensor_addr[2] = 0x%x", priv_ctx->asic_sensor_addr[2]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic_sensor_addr[3] = 0x%x\n", "edf_v5_dump_data", priv_ctx->asic_sensor_addr[3]);
  snprintf(tmp1, 2048u, "asic_sensor_addr[3] = 0x%x", priv_ctx->asic_sensor_addr[3]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pic_sensor_type = 0x%x\n", "edf_v5_dump_data", priv_ctx->pic_sensor_type);
  snprintf(tmp1, 2048u, "pic_sensor_type = 0x%x", priv_ctx->pic_sensor_type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pic_sensor_addr = 0x%x\n", "edf_v5_dump_data", priv_ctx->pic_sensor_addr);
  snprintf(tmp1, 2048u, "pic_sensor_addr = 0x%x", priv_ctx->pic_sensor_addr);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->chip_tech, 3u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: chip_tech = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "chip_tech = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->board_name, 9u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: board_name = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "board_name = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->factory_job, 24u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: factory_job = %s\n", "edf_v5_dump_data", tmpx);
  snprintf(tmp1, 2048u, "factory_job = %s", tmpx);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: board_info_crc = 0x%x\n", "edf_v5_dump_data", priv_ctx->board_info_crc);
  snprintf(tmp1, 2048u, "board_info_crc = 0x%x", priv_ctx->board_info_crc);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: voltage = %d\n", "edf_v5_dump_data", priv_ctx->voltage);
  snprintf(tmp1, 2048u, "voltage = %d", priv_ctx->voltage);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: frequency = %d\n", "edf_v5_dump_data", priv_ctx->frequency);
  snprintf(tmp1, 2048u, "frequency = %d", priv_ctx->frequency);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: nonce_rate = %d\n", "edf_v5_dump_data", priv_ctx->nonce_rate);
  snprintf(tmp1, 2048u, "nonce_rate = %d", priv_ctx->nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pcb_temp_in = %d\n", "edf_v5_dump_data", priv_ctx->pcb_temp_in);
  snprintf(tmp1, 2048u, "pcb_temp_in = %d", priv_ctx->pcb_temp_in);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pcb_temp_out = %d\n", "edf_v5_dump_data", priv_ctx->pcb_temp_out);
  snprintf(tmp1, 2048u, "pcb_temp_out = %d", priv_ctx->pcb_temp_out);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: test_version = %d\n", "edf_v5_dump_data", priv_ctx->test_version);
  snprintf(tmp1, 2048u, "test_version = %d", priv_ctx->test_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: test_standard = %d\n", "edf_v5_dump_data", priv_ctx->test_standard);
  snprintf(tmp1, 2048u, "test_standard = %d", priv_ctx->test_standard);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: param_info_crc = 0x%x\n", "edf_v5_dump_data", priv_ctx->param_info_crc);
  snprintf(tmp1, 2048u, "param_info_crc = 0x%x", priv_ctx->param_info_crc);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pt1_result = %d\n", "edf_v5_dump_data", priv_ctx->pt1_result);
  snprintf(tmp1, 2048u, "pt1_result = %d", priv_ctx->pt1_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pt1_count = %d\n", "edf_v5_dump_data", priv_ctx->pt1_count);
  snprintf(tmp1, 2048u, "pt1_count = %d", priv_ctx->pt1_count);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pt2_result = %d\n", "edf_v5_dump_data", priv_ctx->pt2_result);
  snprintf(tmp1, 2048u, "pt2_result = %d", priv_ctx->pt2_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: pt2_count = %d\n", "edf_v5_dump_data", priv_ctx->pt2_count);
  snprintf(tmp1, 2048u, "pt2_count = %d", priv_ctx->pt2_count);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep_hashrate = %d\n", "edf_v5_dump_data", priv_ctx->sweep_hashrate);
  snprintf(tmp1, 2048u, "sweep_hashrate = %d", priv_ctx->sweep_hashrate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep_freq_base = %d\n", "edf_v5_dump_data", priv_ctx->sweep_freq_base);
  snprintf(tmp1, 2048u, "sweep_freq_base = %d", priv_ctx->sweep_freq_base);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep_freq_step = %d\n", "edf_v5_dump_data", priv_ctx->sweep_freq_step);
  snprintf(tmp1, 2048u, "sweep_freq_step = %d", priv_ctx->sweep_freq_step);
  log_to_file(tmp1, time_stamp);
  level = 0;
  memset(tmpx, 0, 128u);
  memcpy(tmpx, priv_ctx->sweep_level, 128u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: asic freq:\n", "edf_v5_dump_data");
  strcpy(tmp1, "asic freq:");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; (unsigned int)i <= 255; ++i )
  {
    if ( !(i % 12) )
    {
      if ( i )
      {
        putchar(10);
      }
    }

    if ( (i & 1) != 0 )
    {
      v1 = priv_ctx->sweep_level[i / 2] >> 4;
    }
    else
    {
      LOBYTE(v1) = priv_ctx->sweep_level[i / 2] & 0xF;
    }

    level = v1;
    printf("%d ", (unsigned __int8)v1 * priv_ctx->sweep_freq_step + priv_ctx->sweep_freq_base);
  }

  putchar(10);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep_result = %d\n", "edf_v5_dump_data", priv_ctx->sweep_result);
  snprintf(tmp1, 2048u, "sweep_result = %d", priv_ctx->sweep_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: board_name:%s\n\n", "edf_v5_dump_data", priv_ctx->board_name);
  snprintf(tmp1, 2048u, "board_name:%s\n", priv_ctx->board_name);
  log_to_file(tmp1, time_stamp);
}
