void set_asic_register_stage_2()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF

  set_chain_analog_mux_control(gChain, Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set Diode_Vdd_Mux_Sel = 0x%03x\n",
    "set_asic_register_stage_2",
    Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  snprintf(
    tmp1,
    256u,
    "Set Diode_Vdd_Mux_Sel = 0x%03x",
    Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Set chain inactive\n", "set_asic_register_stage_2");
  strcpy(tmp1, "Set chain inactive");
  log_to_file(tmp1, time_stamp);
  set_chain_inactive(gChain);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Set asic address\n", "set_asic_register_stage_2");
  strcpy(tmp1, "Set asic address");
  log_to_file(tmp1, time_stamp);
  set_chain_asic_address(gChain, gAddress_interval);
  usleep(10000u);
  set_chain_clock_select_control(
    gChain,
    Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set pulse_mode = 0x%02x, clk_sel = 0x%02x\n",
    "set_asic_register_stage_2",
    Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  snprintf(
    tmp1,
    256u,
    "Set pulse_mode = 0x%02x, clk_sel = 0x%02x",
    Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_clock_delay_control(
    gChain,
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x\n",
    "set_asic_register_stage_2",
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  snprintf(
    tmp1,
    256u,
    "Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x",
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_analog_mux_control(gChain, 3u);
  set_chain_adc_control_disable(gChain);
  set_chain_iodriver_clko_ds(gChain, 1u);
  enable_work_send();
  set_uart_relay(gAddress_interval);
  usleep(10000u);
  usleep(1000000u);
}
