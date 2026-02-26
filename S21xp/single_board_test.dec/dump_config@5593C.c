void __cdecl dump_config(config_ctx *ctx)
{
  char time_stamp[48]; // [sp+20h] [bp+8h] BYREF
  char tmp1[256]; // [sp+50h] [bp+38h] BYREF
  char *table2; // [sp+150h] [bp+138h]
  char *table1; // [sp+154h] [bp+13Ch]
  int i_0; // [sp+158h] [bp+140h]
  int i; // [sp+15Ch] [bp+144h]

  table1 = "    ";
  table2 = "        ";
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ========dump config ==============\n", "dump_config");
  strcpy(tmp1, "========dump config ==============");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : {\n", "dump_config");
  strcpy(tmp1, "{");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %schain:%d\n", "dump_config", table1, ctx->chain);
  snprintf(tmp1, 256u, "%schain:%d", table1, ctx->chain);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasics:%d\n", "dump_config", table1, ctx->asics);
  snprintf(tmp1, 256u, "%sasics:%d", table1, ctx->asics);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sdomains:%d\n", "dump_config", table1, ctx->domains);
  snprintf(tmp1, 256u, "%sdomains:%d", table1, ctx->domains);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasics_in_domain:%d\n", "dump_config", table1, ctx->asics_in_domain);
  snprintf(tmp1, 256u, "%sasics_in_domain:%d", table1, ctx->asics_in_domain);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasic_domain_num:%d\n", "dump_config", table1, ctx->asic_domain_num);
  snprintf(tmp1, 256u, "%sasic_domain_num:%d", table1, ctx->asic_domain_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sbig_core:%d\n", "dump_config", table1, ctx->big_core);
  snprintf(tmp1, 256u, "%sbig_core:%d", table1, ctx->big_core);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasic_small_cores:%d\n", "dump_config", table1, ctx->asic_small_cores);
  snprintf(tmp1, 256u, "%sasic_small_cores:%d", table1, ctx->asic_small_cores);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %ssamll_core_num_in_big_core:%d\n", "dump_config", table1, ctx->samll_core_num_in_big_core);
  snprintf(tmp1, 256u, "%ssamll_core_num_in_big_core:%d", table1, ctx->samll_core_num_in_big_core);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %spatter_num:%d\n", "dump_config", table1, ctx->patter_num);
  snprintf(tmp1, 256u, "%spatter_num:%d", table1, ctx->patter_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sabnormal_core:%d\n", "dump_config", table1, ctx->abnormal_core);
  snprintf(tmp1, 256u, "%sabnormal_core:%d", table1, ctx->abnormal_core);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sinterval:%d\n", "dump_config", table1, ctx->interval);
  snprintf(tmp1, 256u, "%sinterval:%d", table1, ctx->interval);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sccdly_sel:%d\n", "dump_config", table2, ctx->reg.ccdly_sel);
  snprintf(tmp1, 256u, "%sccdly_sel:%d", table2, ctx->reg.ccdly_sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %spwth_sell:%d\n", "dump_config", table2, ctx->reg.pwth_sel);
  snprintf(tmp1, 256u, "%spwth_sell:%d", table2, ctx->reg.pwth_sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sswpf_model:%d\n", "dump_config", table2, ctx->reg.swpf_mode);
  snprintf(tmp1, 256u, "%sswpf_model:%d", table2, ctx->reg.swpf_mode);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %spulse_mode:%d\n", "dump_config", table2, ctx->reg.pulse_mode);
  snprintf(tmp1, 256u, "%spulse_mode:%d", table2, ctx->reg.pulse_mode);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sclk_sel:%d\n", "dump_config", table2, ctx->reg.clk_sel);
  snprintf(tmp1, 256u, "%sclk_sel:%d", table2, ctx->reg.clk_sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sro_relay_en:%d\n", "dump_config", table2, ctx->reg.ro_relay_en);
  snprintf(tmp1, 256u, "%sro_relay_en:%d", table2, ctx->reg.ro_relay_en);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sco_relay_en:%d\n", "dump_config", table2, ctx->reg.co_relay_en);
  snprintf(tmp1, 256u, "%sco_relay_en:%d", table2, ctx->reg.co_relay_en);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sdiode_vdd_mux_sel:%d\n", "dump_config", table2, ctx->reg.diode_vdd_mux_sel);
  snprintf(tmp1, 256u, "%sdiode_vdd_mux_sel:%d", table2, ctx->reg.diode_vdd_mux_sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sbaudrate:%d\n", "dump_config", table2, ctx->speed.baudrate);
  snprintf(tmp1, 256u, "%sbaudrate:%d", table2, ctx->speed.baudrate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %stimeout:%d\n", "dump_config", table2, ctx->speed.timeout);
  snprintf(tmp1, 256u, "%stimeout:%d", table2, ctx->speed.timeout);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasic_type:%s\n", "dump_config", table2, ctx->board.asic_type);
  snprintf(tmp1, 256u, "%sasic_type:%s", table2, ctx->board.asic_type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %swait_temp:%d\n", "dump_config", table2, ctx->board.wait_temp);
  snprintf(tmp1, 256u, "%swait_temp:%d", table2, ctx->board.wait_temp);
  log_to_file(tmp1, time_stamp);
  if ( ctx->board.switch_sensor.read_from_switch )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %ssenor_name:%s\n", "dump_config", table2, ctx->board.sensor.senor_name);
    snprintf(tmp1, 256u, "%ssenor_name:%s", table2, ctx->board.sensor.senor_name);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %sswitch addr:0x%x\n", "dump_config", table2, ctx->board.switch_sensor.switch_addr);
    snprintf(tmp1, 256u, "%sswitch addr:0x%x", table2, ctx->board.switch_sensor.switch_addr);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %ssenor_num:%d\n", "dump_config", table2, ctx->board.switch_sensor.switch_sensor_num);
    snprintf(tmp1, 256u, "%ssenor_num:%d", table2, ctx->board.switch_sensor.switch_sensor_num);
    log_to_file(tmp1, time_stamp);
    for ( i = 0; ctx->board.switch_sensor.switch_sensor_num > i; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : %ssenor_id_%d,supply_by_ctrl:%d,sensor_addr:0x%x,bind_asic:%d,channel_id:%d\n",
        "dump_config",
        table2,
        i,
        ctx->board.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard,
        ctx->board.switch_sensor.switch_sensor_info[i].sensor_addr,
        ctx->board.switch_sensor.switch_sensor_info[i].bind_asic,
        ctx->board.switch_sensor.switch_sensor_info[i].channel_id);
      snprintf(
        tmp1,
        256u,
        "%ssenor_id_%d,supply_by_ctrl:%d,sensor_addr:0x%x,bind_asic:%d,channel_id:%d",
        table2,
        i,
        ctx->board.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard,
        ctx->board.switch_sensor.switch_sensor_info[i].sensor_addr,
        ctx->board.switch_sensor.switch_sensor_info[i].bind_asic,
        ctx->board.switch_sensor.switch_sensor_info[i].channel_id);
      log_to_file(tmp1, time_stamp);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %ssenor_name:%s\n", "dump_config", table2, ctx->board.sensor.senor_name);
  snprintf(tmp1, 256u, "%ssenor_name:%s", table2, ctx->board.sensor.senor_name);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : %ssensor_addr:[%d,%d]\n",
    "dump_config",
    table2,
    ctx->board.sensor.sensor_addr[0],
    ctx->board.sensor.sensor_addr[1]);
  snprintf(
    tmp1,
    256u,
    "%ssensor_addr:[%d,%d]",
    table2,
    ctx->board.sensor.sensor_addr[0],
    ctx->board.sensor.sensor_addr[1]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %ssensor_num:%d\n", "dump_config", table2, ctx->board.sensor.sensor_num);
  snprintf(tmp1, 256u, "%ssensor_num:%d", table2, ctx->board.sensor.sensor_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %stemp_gap:%d\n", "dump_config", table2, ctx->temp.temp_gap);
  snprintf(tmp1, 256u, "%stemp_gap:%d", table2, ctx->temp.temp_gap);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %swait_cool_time:%d\n", "dump_config", table2, ctx->temp.wait_cool_time);
  snprintf(tmp1, 256u, "%swait_cool_time:%d", table2, ctx->temp.wait_cool_time);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %scool_board_time:%d\n", "dump_config", table2, ctx->temp.cool_board_time);
  snprintf(tmp1, 256u, "%scool_board_time:%d", table2, ctx->temp.cool_board_time);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sfan_speed:%d\n", "dump_config", table2, ctx->fan.fan_speed);
  snprintf(tmp1, 256u, "%sfan_speed:%d", table2, ctx->fan.fan_speed);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %swork_fan_speed:%d\n", "dump_config", table2, ctx->fan.work_fan_speed);
  snprintf(tmp1, 256u, "%swork_fan_speed:%d", table2, ctx->fan.work_fan_speed);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sinvalid_core_num:%d\n", "dump_config", table2, ctx->standard.invalid_core_num);
  snprintf(tmp1, 256u, "%sinvalid_core_num:%d", table2, ctx->standard.invalid_core_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sleast_nonce_per_core:%d\n", "dump_config", table2, ctx->standard.least_nonce_per_core);
  snprintf(tmp1, 256u, "%sleast_nonce_per_core:%d", table2, ctx->standard.least_nonce_per_core);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %sasic_nonce_rate:%d\n", "dump_config", table2, ctx->standard.asic_nonce_rate);
  snprintf(tmp1, 256u, "%sasic_nonce_rate:%d", table2, ctx->standard.asic_nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %snonce_rate:%d\n", "dump_config", table2, ctx->standard.nonce_rate);
  snprintf(tmp1, 256u, "%snonce_rate:%d", table2, ctx->standard.nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s{\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s{", table1);
  log_to_file(tmp1, time_stamp);
  for ( i_0 = 0; i_0 <= 10; ++i_0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %stests[%d]:\n", "dump_config", table2, i_0);
    snprintf(tmp1, 256u, "%stests[%d]:", table2, i_0);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %slevel:%d\n", "dump_config", table2, ctx->tests[i_0].level);
    snprintf(tmp1, 256u, "%slevel:%d", table2, ctx->tests[i_0].level);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %spre_open_core_voltage:%d\n", "dump_config", table2, ctx->tests[i_0].pre_open_core_voltage);
    snprintf(tmp1, 256u, "%spre_open_core_voltage:%d", table2, ctx->tests[i_0].pre_open_core_voltage);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %sfreq:%d\n", "dump_config", table2, ctx->tests[i_0].freq);
    snprintf(tmp1, 256u, "%sfreq:%d", table2, ctx->tests[i_0].freq);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %svoltage:%d\n", "dump_config", table2, ctx->tests[i_0].voltage);
    snprintf(tmp1, 256u, "%svoltage:%d", table2, ctx->tests[i_0].voltage);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s}\n", "dump_config", table1);
  snprintf(tmp1, 256u, "%s}", table1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : }\n", "dump_config");
  strcpy(tmp1, "}");
  log_to_file(tmp1, time_stamp);
}
