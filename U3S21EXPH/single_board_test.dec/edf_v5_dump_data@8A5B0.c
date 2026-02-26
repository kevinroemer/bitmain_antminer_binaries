void __cdecl edf_v5_dump_data(edf_ctx_p ctx)
{
  int board_info_version; // r3
  int v2; // r3
  int algorithm_and_key_version; // r3
  int v4; // r3
  int chip_bin; // r3
  int v6; // r3
  int pcb_version; // r3
  int v8; // r3
  int bom_version; // r3
  int v10; // r3
  int asic_sensor_type; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int pic_sensor_type; // r3
  int v22; // r3
  int pic_sensor_addr; // r3
  int v24; // r3
  int board_info_crc; // r3
  int v26; // r3
  int voltage; // r3
  int v28; // r3
  int frequency; // r3
  int v30; // r3
  int nonce_rate; // r3
  int v32; // r3
  int pcb_temp_in; // r3
  int v34; // r3
  int pcb_temp_out; // r3
  int v36; // r3
  int test_version; // r3
  int v38; // r3
  int test_standard; // r3
  int v40; // r3
  int param_info_crc; // r3
  int v42; // r3
  int pt1_result; // r3
  int v44; // r3
  int pt1_count; // r3
  int v46; // r3
  int pt2_result; // r3
  int v48; // r3
  int pt2_count; // r3
  int v50; // r3
  int sweep_hashrate; // r3
  int v52; // r3
  int sweep_freq_base; // r3
  int v54; // r3
  int sweep_freq_step; // r3
  int v56; // r3
  int v57; // r3
  int v58; // r3
  int sweep_result; // r3
  int v60; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  char tmpx[128]; // [sp+83Ch] [bp+83Ch] BYREF
  uint8_t level; // [sp+8BFh] [bp+8BFh]
  edf_v5_priv *priv_ctx; // [sp+8C0h] [bp+8C0h]
  int i; // [sp+8C4h] [bp+8C4h]

  priv_ctx = (edf_v5_priv *)ctx->priv;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  board_info_version = priv_ctx->board_info_version;
  sub_4B38C("%s: board_info_version = %d\n");
  v2 = priv_ctx->board_info_version;
  sub_4B58C(tmp1, 2048u, "board_info_version = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  algorithm_and_key_version = priv_ctx->algorithm_and_key_version;
  sub_4B38C("%s: algorithm_and_key_version = 0x%x\n");
  v4 = priv_ctx->algorithm_and_key_version;
  sub_4B58C(tmp1, 2048u, "algorithm_and_key_version = 0x%x");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->board_sn, 18u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: board_sn = %s\n");
  sub_4B58C(tmp1, 2048u, "board_sn = %s");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->chip_die, 3u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_die = %s\n");
  sub_4B58C(tmp1, 2048u, "chip_die = %s");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->chip_marking, 14u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_marking = %s\n");
  sub_4B58C(tmp1, 2048u, "chip_marking = %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  chip_bin = priv_ctx->chip_bin;
  sub_4B38C("%s: chip_bin = %d\n");
  v6 = priv_ctx->chip_bin;
  sub_4B58C(tmp1, 2048u, "chip_bin = %d");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->ft_version, 10u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: ft_version = %s\n");
  sub_4B58C(tmp1, 2048u, "ft_version = %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pcb_version = priv_ctx->pcb_version;
  sub_4B38C("%s: pcb_version = 0x%x\n");
  v8 = priv_ctx->pcb_version;
  sub_4B58C(tmp1, 2048u, "pcb_version = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  bom_version = priv_ctx->bom_version;
  sub_4B38C("%s: bom_version = 0x%x\n");
  v10 = priv_ctx->bom_version;
  sub_4B58C(tmp1, 2048u, "bom_version = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  asic_sensor_type = priv_ctx->asic_sensor_type;
  sub_4B38C("%s: asic_sensor_type = 0x%x\n");
  v12 = priv_ctx->asic_sensor_type;
  sub_4B58C(tmp1, 2048u, "asic_sensor_type = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v13 = priv_ctx->asic_sensor_addr[0];
  sub_4B38C("%s: asic_sensor_addr[0] = 0x%x\n");
  v14 = priv_ctx->asic_sensor_addr[0];
  sub_4B58C(tmp1, 2048u, "asic_sensor_addr[0] = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v15 = priv_ctx->asic_sensor_addr[1];
  sub_4B38C("%s: asic_sensor_addr[1] = 0x%x\n");
  v16 = priv_ctx->asic_sensor_addr[1];
  sub_4B58C(tmp1, 2048u, "asic_sensor_addr[1] = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v17 = priv_ctx->asic_sensor_addr[2];
  sub_4B38C("%s: asic_sensor_addr[2] = 0x%x\n");
  v18 = priv_ctx->asic_sensor_addr[2];
  sub_4B58C(tmp1, 2048u, "asic_sensor_addr[2] = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v19 = priv_ctx->asic_sensor_addr[3];
  sub_4B38C("%s: asic_sensor_addr[3] = 0x%x\n");
  v20 = priv_ctx->asic_sensor_addr[3];
  sub_4B58C(tmp1, 2048u, "asic_sensor_addr[3] = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pic_sensor_type = priv_ctx->pic_sensor_type;
  sub_4B38C("%s: pic_sensor_type = 0x%x\n");
  v22 = priv_ctx->pic_sensor_type;
  sub_4B58C(tmp1, 2048u, "pic_sensor_type = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pic_sensor_addr = priv_ctx->pic_sensor_addr;
  sub_4B38C("%s: pic_sensor_addr = 0x%x\n");
  v24 = priv_ctx->pic_sensor_addr;
  sub_4B58C(tmp1, 2048u, "pic_sensor_addr = 0x%x");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->chip_tech, 3u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_tech = %s\n");
  sub_4B58C(tmp1, 2048u, "chip_tech = %s");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->board_name, 9u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: board_name = %s\n");
  sub_4B58C(tmp1, 2048u, "board_name = %s");
  log_to_file(tmp1, time_stamp);
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->factory_job, 24u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: factory_job = %s\n");
  sub_4B58C(tmp1, 2048u, "factory_job = %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  board_info_crc = priv_ctx->board_info_crc;
  sub_4B38C("%s: board_info_crc = 0x%x\n");
  v26 = priv_ctx->board_info_crc;
  sub_4B58C(tmp1, 2048u, "board_info_crc = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  voltage = priv_ctx->voltage;
  sub_4B38C("%s: voltage = %d\n");
  v28 = priv_ctx->voltage;
  sub_4B58C(tmp1, 2048u, "voltage = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  frequency = priv_ctx->frequency;
  sub_4B38C("%s: frequency = %d\n");
  v30 = priv_ctx->frequency;
  sub_4B58C(tmp1, 2048u, "frequency = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  nonce_rate = priv_ctx->nonce_rate;
  sub_4B38C("%s: nonce_rate = %d\n");
  v32 = priv_ctx->nonce_rate;
  sub_4B58C(tmp1, 2048u, "nonce_rate = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pcb_temp_in = priv_ctx->pcb_temp_in;
  sub_4B38C("%s: pcb_temp_in = %d\n");
  v34 = priv_ctx->pcb_temp_in;
  sub_4B58C(tmp1, 2048u, "pcb_temp_in = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pcb_temp_out = priv_ctx->pcb_temp_out;
  sub_4B38C("%s: pcb_temp_out = %d\n");
  v36 = priv_ctx->pcb_temp_out;
  sub_4B58C(tmp1, 2048u, "pcb_temp_out = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  test_version = priv_ctx->test_version;
  sub_4B38C("%s: test_version = %d\n");
  v38 = priv_ctx->test_version;
  sub_4B58C(tmp1, 2048u, "test_version = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  test_standard = priv_ctx->test_standard;
  sub_4B38C("%s: test_standard = %d\n");
  v40 = priv_ctx->test_standard;
  sub_4B58C(tmp1, 2048u, "test_standard = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  param_info_crc = priv_ctx->param_info_crc;
  sub_4B38C("%s: param_info_crc = 0x%x\n");
  v42 = priv_ctx->param_info_crc;
  sub_4B58C(tmp1, 2048u, "param_info_crc = 0x%x");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pt1_result = priv_ctx->pt1_result;
  sub_4B38C("%s: pt1_result = %d\n");
  v44 = priv_ctx->pt1_result;
  sub_4B58C(tmp1, 2048u, "pt1_result = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pt1_count = priv_ctx->pt1_count;
  sub_4B38C("%s: pt1_count = %d\n");
  v46 = priv_ctx->pt1_count;
  sub_4B58C(tmp1, 2048u, "pt1_count = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pt2_result = priv_ctx->pt2_result;
  sub_4B38C("%s: pt2_result = %d\n");
  v48 = priv_ctx->pt2_result;
  sub_4B58C(tmp1, 2048u, "pt2_result = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pt2_count = priv_ctx->pt2_count;
  sub_4B38C("%s: pt2_count = %d\n");
  v50 = priv_ctx->pt2_count;
  sub_4B58C(tmp1, 2048u, "pt2_count = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sweep_hashrate = priv_ctx->sweep_hashrate;
  sub_4B38C("%s: sweep_hashrate = %d\n");
  v52 = priv_ctx->sweep_hashrate;
  sub_4B58C(tmp1, 2048u, "sweep_hashrate = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sweep_freq_base = priv_ctx->sweep_freq_base;
  sub_4B38C("%s: sweep_freq_base = %d\n");
  v54 = priv_ctx->sweep_freq_base;
  sub_4B58C(tmp1, 2048u, "sweep_freq_base = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sweep_freq_step = priv_ctx->sweep_freq_step;
  sub_4B38C("%s: sweep_freq_step = %d\n");
  v56 = priv_ctx->sweep_freq_step;
  sub_4B58C(tmp1, 2048u, "sweep_freq_step = %d");
  log_to_file(tmp1, time_stamp);
  level = 0;
  memset(tmpx, 0, sizeof(tmpx));
  sub_4B2D8(tmpx, priv_ctx->sweep_level, 128u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: asic freq:\n");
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
      v57 = priv_ctx->sweep_level[i / 2] >> 4;
    }
    else
    {
      LOBYTE(v57) = priv_ctx->sweep_level[i / 2] & 0xF;
    }

    level = v57;
    v58 = (unsigned __int8)v57 * priv_ctx->sweep_freq_step + priv_ctx->sweep_freq_base;
    sub_4B38C("%d ");
  }

  putchar(10);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sweep_result = priv_ctx->sweep_result;
  sub_4B38C("%s: sweep_result = %d\n");
  v60 = priv_ctx->sweep_result;
  sub_4B58C(tmp1, 2048u, "sweep_result = %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: board_name:%s\n\n");
  sub_4B58C(tmp1, 2048u, "board_name:%s\n");
  log_to_file(tmp1, time_stamp);
}
