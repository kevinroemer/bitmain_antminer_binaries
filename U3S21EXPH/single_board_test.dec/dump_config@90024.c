void __cdecl dump_config(config_ctx *ctx)
{
  int chain; // [sp+0h] [bp-8h]
  int asics; // [sp+0h] [bp-8h]
  int domains; // [sp+0h] [bp-8h]
  int asics_in_domain; // [sp+0h] [bp-8h]
  int asic_domain_num; // [sp+0h] [bp-8h]
  int big_core; // [sp+0h] [bp-8h]
  int asic_small_cores; // [sp+0h] [bp-8h]
  int samll_core_num_in_big_core; // [sp+0h] [bp-8h]
  int patter_num; // [sp+0h] [bp-8h]
  int abnormal_core; // [sp+0h] [bp-8h]
  int interval; // [sp+0h] [bp-8h]
  uint32_t ccdly_sel; // [sp+0h] [bp-8h]
  uint32_t pwth_sel; // [sp+0h] [bp-8h]
  uint32_t swpf_mode; // [sp+0h] [bp-8h]
  uint32_t pulse_mode; // [sp+0h] [bp-8h]
  uint32_t clk_sel; // [sp+0h] [bp-8h]
  uint32_t ro_relay_en; // [sp+0h] [bp-8h]
  uint32_t co_relay_en; // [sp+0h] [bp-8h]
  uint32_t diode_vdd_mux_sel; // [sp+0h] [bp-8h]
  uint32_t baudrate; // [sp+0h] [bp-8h]
  uint32_t timeout; // [sp+0h] [bp-8h]
  uint32_t wait_temp; // [sp+0h] [bp-8h]
  uint32_t v23; // [sp+0h] [bp-8h]
  int sensor_num; // [sp+0h] [bp-8h]
  uint32_t temp_gap; // [sp+0h] [bp-8h]
  uint32_t wait_cool_time; // [sp+0h] [bp-8h]
  uint32_t cool_board_time; // [sp+0h] [bp-8h]
  int fan_speed; // [sp+0h] [bp-8h]
  int work_fan_speed; // [sp+0h] [bp-8h]
  int invalid_core_num; // [sp+0h] [bp-8h]
  int least_nonce_per_core; // [sp+0h] [bp-8h]
  int asic_nonce_rate; // [sp+0h] [bp-8h]
  int nonce_rate; // [sp+0h] [bp-8h]
  int level; // [sp+0h] [bp-8h]
  int pre_open_core_voltage; // [sp+0h] [bp-8h]
  int freq; // [sp+0h] [bp-8h]
  int voltage; // [sp+0h] [bp-8h]
  uint32_t v38; // [sp+4h] [bp-4h]
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  char *table2; // [sp+114h] [bp+10Ch]
  char *table1; // [sp+118h] [bp+110h]
  int i; // [sp+11Ch] [bp+114h]

  table1 = "    ";
  table2 = "        ";
  strcpy(tmp42, "========dump config ==============");
  sub_4B504(tmp42);
  strcpy(tmp42, "{");
  sub_4B504(tmp42);
  chain = ctx->chain;
  sub_4B58C(tmp42, 256u, "%schain:%d");
  sub_4B504(tmp42);
  asics = ctx->asics;
  sub_4B58C(tmp42, 256u, "%sasics:%d");
  sub_4B504(tmp42);
  domains = ctx->domains;
  sub_4B58C(tmp42, 256u, "%sdomains:%d");
  sub_4B504(tmp42);
  asics_in_domain = ctx->asics_in_domain;
  sub_4B58C(tmp42, 256u, "%sasics_in_domain:%d");
  sub_4B504(tmp42);
  asic_domain_num = ctx->asic_domain_num;
  sub_4B58C(tmp42, 256u, "%sasic_domain_num:%d");
  sub_4B504(tmp42);
  big_core = ctx->big_core;
  sub_4B58C(tmp42, 256u, "%sbig_core:%d");
  sub_4B504(tmp42);
  asic_small_cores = ctx->asic_small_cores;
  sub_4B58C(tmp42, 256u, "%sasic_small_cores:%d");
  sub_4B504(tmp42);
  samll_core_num_in_big_core = ctx->samll_core_num_in_big_core;
  sub_4B58C(tmp42, 256u, "%ssamll_core_num_in_big_core:%d");
  sub_4B504(tmp42);
  patter_num = ctx->patter_num;
  sub_4B58C(tmp42, 256u, "%spatter_num:%d");
  sub_4B504(tmp42);
  abnormal_core = ctx->abnormal_core;
  sub_4B58C(tmp42, 256u, "%sabnormal_core:%d");
  sub_4B504(tmp42);
  interval = ctx->interval;
  sub_4B58C(tmp42, 256u, "%sinterval:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  ccdly_sel = ctx->reg.ccdly_sel;
  sub_4B58C(tmp42, 256u, "%sccdly_sel:%d");
  sub_4B504(tmp42);
  pwth_sel = ctx->reg.pwth_sel;
  sub_4B58C(tmp42, 256u, "%spwth_sell:%d");
  sub_4B504(tmp42);
  swpf_mode = ctx->reg.swpf_mode;
  sub_4B58C(tmp42, 256u, "%sswpf_model:%d");
  sub_4B504(tmp42);
  pulse_mode = ctx->reg.pulse_mode;
  sub_4B58C(tmp42, 256u, "%spulse_mode:%d");
  sub_4B504(tmp42);
  clk_sel = ctx->reg.clk_sel;
  sub_4B58C(tmp42, 256u, "%sclk_sel:%d");
  sub_4B504(tmp42);
  ro_relay_en = ctx->reg.ro_relay_en;
  sub_4B58C(tmp42, 256u, "%sro_relay_en:%d");
  sub_4B504(tmp42);
  co_relay_en = ctx->reg.co_relay_en;
  sub_4B58C(tmp42, 256u, "%sco_relay_en:%d");
  sub_4B504(tmp42);
  diode_vdd_mux_sel = ctx->reg.diode_vdd_mux_sel;
  sub_4B58C(tmp42, 256u, "%sdiode_vdd_mux_sel:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  baudrate = ctx->speed.baudrate;
  sub_4B58C(tmp42, 256u, "%sbaudrate:%d");
  sub_4B504(tmp42);
  timeout = ctx->speed.timeout;
  sub_4B58C(tmp42, 256u, "%stimeout:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%sasic_type:%s");
  sub_4B504(tmp42);
  wait_temp = ctx->board.wait_temp;
  sub_4B58C(tmp42, 256u, "%swait_temp:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%ssenor_name:%s");
  sub_4B504(tmp42);
  v38 = ctx->board.sensor.sensor_addr[1];
  v23 = ctx->board.sensor.sensor_addr[0];
  sub_4B58C(tmp42, 256u, "%ssensor_addr:[%d,%d]");
  sub_4B504(tmp42);
  sensor_num = ctx->board.sensor.sensor_num;
  sub_4B58C(tmp42, 256u, "%ssensor_num:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  temp_gap = ctx->temp.temp_gap;
  sub_4B58C(tmp42, 256u, "%stemp_gap:%d");
  sub_4B504(tmp42);
  wait_cool_time = ctx->temp.wait_cool_time;
  sub_4B58C(tmp42, 256u, "%swait_cool_time:%d");
  sub_4B504(tmp42);
  cool_board_time = ctx->temp.cool_board_time;
  sub_4B58C(tmp42, 256u, "%scool_board_time:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  fan_speed = ctx->fan.fan_speed;
  sub_4B58C(tmp42, 256u, "%sfan_speed:%d");
  sub_4B504(tmp42);
  work_fan_speed = ctx->fan.work_fan_speed;
  sub_4B58C(tmp42, 256u, "%swork_fan_speed:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  invalid_core_num = ctx->standard.invalid_core_num;
  sub_4B58C(tmp42, 256u, "%sinvalid_core_num:%d");
  sub_4B504(tmp42);
  least_nonce_per_core = ctx->standard.least_nonce_per_core;
  sub_4B58C(tmp42, 256u, "%sleast_nonce_per_core:%d");
  sub_4B504(tmp42);
  asic_nonce_rate = ctx->standard.asic_nonce_rate;
  sub_4B58C(tmp42, 256u, "%sasic_nonce_rate:%d");
  sub_4B504(tmp42);
  nonce_rate = ctx->standard.nonce_rate;
  sub_4B58C(tmp42, 256u, "%snonce_rate:%d");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "%s{");
  sub_4B504(tmp42);
  for ( i = 0; i <= 10; ++i )
  {
    sub_4B58C(tmp42, 256u, "%stests[%d]:");
    sub_4B504(tmp42);
    level = ctx->tests[i].level;
    sub_4B58C(tmp42, 256u, "%slevel:%d");
    sub_4B504(tmp42);
    pre_open_core_voltage = ctx->tests[i].pre_open_core_voltage;
    sub_4B58C(tmp42, 256u, "%spre_open_core_voltage:%d");
    sub_4B504(tmp42);
    freq = ctx->tests[i].freq;
    sub_4B58C(tmp42, 256u, "%sfreq:%d");
    sub_4B504(tmp42);
    voltage = ctx->tests[i].voltage;
    sub_4B58C(tmp42, 256u, "%svoltage:%d");
    sub_4B504(tmp42);
  }

  sub_4B58C(tmp42, 256u, "%s}");
  sub_4B504(tmp42);
  strcpy(tmp42, "}");
  sub_4B504(tmp42);
}
