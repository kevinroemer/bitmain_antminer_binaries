void __cdecl dump_config(config_ctx *ctx)
{
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  char *table2; // [sp+114h] [bp+10Ch]
  char *table1; // [sp+118h] [bp+110h]
  int i; // [sp+11Ch] [bp+114h]

  table1 = "    ";
  table2 = "        ";
  strcpy(tmp42, "========dump config ==============");
  puts(tmp42);
  strcpy(tmp42, "{");
  puts(tmp42);
  snprintf(tmp42, 256u, "%schain:%d", table1, ctx->chain);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasics:%d", table1, ctx->asics);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sdomains:%d", table1, ctx->domains);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasics_in_domain:%d", table1, ctx->asics_in_domain);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasic_domain_num:%d", table1, ctx->asic_domain_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sbig_core:%d", table1, ctx->big_core);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasic_small_cores:%d", table1, ctx->asic_small_cores);
  puts(tmp42);
  snprintf(tmp42, 256u, "%ssamll_core_num_in_big_core:%d", table1, ctx->samll_core_num_in_big_core);
  puts(tmp42);
  snprintf(tmp42, 256u, "%spatter_num:%d", table1, ctx->patter_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sabnormal_core:%d", table1, ctx->abnormal_core);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sinterval:%d", table1, ctx->interval);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sccdly_sel:%d", table2, ctx->reg.ccdly_sel);
  puts(tmp42);
  snprintf(tmp42, 256u, "%spwth_sell:%d", table2, ctx->reg.pwth_sel);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sswpf_model:%d", table2, ctx->reg.swpf_mode);
  puts(tmp42);
  snprintf(tmp42, 256u, "%spulse_mode:%d", table2, ctx->reg.pulse_mode);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sclk_sel:%d", table2, ctx->reg.clk_sel);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sro_relay_en:%d", table2, ctx->reg.ro_relay_en);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sco_relay_en:%d", table2, ctx->reg.co_relay_en);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sdiode_vdd_mux_sel:%d", table2, ctx->reg.diode_vdd_mux_sel);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sbaudrate:%d", table2, ctx->speed.baudrate);
  puts(tmp42);
  snprintf(tmp42, 256u, "%stimeout:%d", table2, ctx->speed.timeout);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasic_type:%s", table2, ctx->board.asic_type);
  puts(tmp42);
  snprintf(tmp42, 256u, "%swait_temp:%d", table2, ctx->board.wait_temp);
  puts(tmp42);
  snprintf(tmp42, 256u, "%ssenor_name:%s", table2, ctx->board.sensor.senor_name);
  puts(tmp42);
  snprintf(
    tmp42,
    256u,
    "%ssensor_addr:[%d,%d]",
    table2,
    ctx->board.sensor.sensor_addr[0],
    ctx->board.sensor.sensor_addr[1]);
  puts(tmp42);
  snprintf(tmp42, 256u, "%ssensor_num:%d", table2, ctx->board.sensor.sensor_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%stemp_gap:%d", table2, ctx->temp.temp_gap);
  puts(tmp42);
  snprintf(tmp42, 256u, "%swait_cool_time:%d", table2, ctx->temp.wait_cool_time);
  puts(tmp42);
  snprintf(tmp42, 256u, "%scool_board_time:%d", table2, ctx->temp.cool_board_time);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sfan_speed:%d", table2, ctx->fan.fan_speed);
  puts(tmp42);
  snprintf(tmp42, 256u, "%swork_fan_speed:%d", table2, ctx->fan.work_fan_speed);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sinvalid_core_num:%d", table2, ctx->standard.invalid_core_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sleast_nonce_per_core:%d", table2, ctx->standard.least_nonce_per_core);
  puts(tmp42);
  snprintf(tmp42, 256u, "%sasic_nonce_rate:%d", table2, ctx->standard.asic_nonce_rate);
  puts(tmp42);
  snprintf(tmp42, 256u, "%snonce_rate:%d", table2, ctx->standard.nonce_rate);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  snprintf(tmp42, 256u, "%s{", table1);
  puts(tmp42);
  for ( i = 0; i <= 10; ++i )
  {
    snprintf(tmp42, 256u, "%stests[%d]:", table2, i);
    puts(tmp42);
    snprintf(tmp42, 256u, "%slevel:%d", table2, ctx->tests[i].level);
    puts(tmp42);
    snprintf(tmp42, 256u, "%spre_open_core_voltage:%d", table2, ctx->tests[i].pre_open_core_voltage);
    puts(tmp42);
    snprintf(tmp42, 256u, "%sfreq:%d", table2, ctx->tests[i].freq);
    puts(tmp42);
    snprintf(tmp42, 256u, "%svoltage:%d", table2, ctx->tests[i].voltage);
    puts(tmp42);
  }

  snprintf(tmp42, 256u, "%s}", table1);
  puts(tmp42);
  strcpy(tmp42, "}");
  puts(tmp42);
}
