void set_register_stage_2()
{
  uint32_t diode_vdd_mux_sel; // r3
  int interval; // r3
  int v2; // r3
  uint32_t pulse_mode; // r2
  uint32_t clk_sel; // r3
  uint32_t v5; // r2
  uint32_t pwth_sel; // r2
  uint32_t v7; // r1
  uint32_t v8; // r1
  uint32_t v9; // [sp+0h] [bp-8h]
  uint32_t swpf_mode; // [sp+0h] [bp-8h]
  uint32_t v11; // [sp+0h] [bp-8h]
  uint32_t v12; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF

  set_chain_analog_mux_control(g_rt.config->chain, g_rt.config->reg.diode_vdd_mux_sel);
  diode_vdd_mux_sel = g_rt.config->reg.diode_vdd_mux_sel;
  sub_4B58C(tmp1, 256u, "Set Diode_Vdd_Mux_Sel = 0x%03x");
  sub_4B504(tmp1);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Set chain inactive\n");
  strcpy(tmp1, "Set chain inactive");
  log_to_file(tmp1, time_stamp);
  set_chain_inactive(g_rt.config->chain);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  interval = g_rt.config->interval;
  sub_4B38C("%s: Set asic address,itv:%d\n");
  v2 = g_rt.config->interval;
  sub_4B58C(tmp1, 2048u, "Set asic address,itv:%d");
  log_to_file(tmp1, time_stamp);
  set_chain_asic_address(g_rt.config->chain, g_rt.config->interval);
  usleep(10000u);
  set_chain_clock_select_control(g_rt.config->chain, g_rt.config->reg.pulse_mode, g_rt.config->reg.clk_sel);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pulse_mode = g_rt.config->reg.pulse_mode;
  clk_sel = g_rt.config->reg.clk_sel;
  sub_4B38C("%s: Set pulse_mode = 0x%02x, clk_sel = 0x%02x\n");
  v5 = g_rt.config->reg.pulse_mode;
  v9 = g_rt.config->reg.clk_sel;
  sub_4B58C(tmp1, 2048u, "Set pulse_mode = 0x%02x, clk_sel = 0x%02x");
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_clock_delay_control(
    g_rt.config->chain,
    g_rt.config->reg.pwth_sel,
    g_rt.config->reg.clk_sel,
    g_rt.config->reg.swpf_mode);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  pwth_sel = g_rt.config->reg.pwth_sel;
  v7 = g_rt.config->reg.clk_sel;
  swpf_mode = g_rt.config->reg.swpf_mode;
  sub_4B38C("%s: Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x\n");
  v8 = g_rt.config->reg.pwth_sel;
  v12 = g_rt.config->reg.swpf_mode;
  v11 = g_rt.config->reg.clk_sel;
  sub_4B58C(tmp1, 2048u, "Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x");
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_analog_mux_control(g_rt.config->chain, 3u);
  set_chain_adc_control_disable(g_rt.config->chain);
  set_chain_iodriver_clko_ds(g_rt.config->chain, 1u);
  enable_work_send();
  set_uart_relay(g_rt.config->interval);
  usleep(10000u);
  usleep(1000000u);
}
