void set_register_stage_2()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF

  set_chain_analog_mux_control(g_rt.config->chain, g_rt.config->reg.diode_vdd_mux_sel);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set Diode_Vdd_Mux_Sel = 0x%03x\n", "set_register_stage_2", g_rt.config->reg.diode_vdd_mux_sel);
  snprintf(tmp1, 256u, "Set Diode_Vdd_Mux_Sel = 0x%03x", g_rt.config->reg.diode_vdd_mux_sel);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set chain inactive\n", "set_register_stage_2");
  strcpy(tmp1, "Set chain inactive");
  log_to_file(tmp1, time_stamp);
  set_chain_inactive(g_rt.config->chain);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set asic address\n", "set_register_stage_2");
  strcpy(tmp1, "Set asic address");
  log_to_file(tmp1, time_stamp);
  set_chain_asic_address(g_rt.config->chain, g_rt.config->interval);
  usleep(10000u);
  set_chain_clock_select_control(g_rt.config->chain, g_rt.config->reg.pulse_mode, g_rt.config->reg.clk_sel);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Set pulse_mode = 0x%02x, clk_sel = 0x%02x\n",
    "set_register_stage_2",
    g_rt.config->reg.pulse_mode,
    g_rt.config->reg.clk_sel);
  snprintf(
    tmp1,
    256u,
    "Set pulse_mode = 0x%02x, clk_sel = 0x%02x",
    g_rt.config->reg.pulse_mode,
    g_rt.config->reg.clk_sel);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_clock_delay_control(
    g_rt.config->chain,
    g_rt.config->reg.pwth_sel,
    g_rt.config->reg.clk_sel,
    g_rt.config->reg.swpf_mode);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x\n",
    "set_register_stage_2",
    g_rt.config->reg.pwth_sel,
    g_rt.config->reg.clk_sel,
    g_rt.config->reg.swpf_mode);
  snprintf(
    tmp1,
    256u,
    "Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x",
    g_rt.config->reg.pwth_sel,
    g_rt.config->reg.clk_sel,
    g_rt.config->reg.swpf_mode);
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
