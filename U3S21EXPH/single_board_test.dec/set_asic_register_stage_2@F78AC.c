void set_asic_register_stage_2()
{
  uint32_t Diode_Vdd_Mux_Sel; // r3
  uint32_t v1; // r3
  uint32_t Pulse_Mode; // r2
  uint32_t Clk_Sel; // r3
  uint32_t v4; // r2
  uint32_t Pwth_Sel; // r2
  uint32_t CCdly_Sel; // r1
  uint32_t v7; // r1
  uint32_t v8; // [sp+0h] [bp-8h]
  uint32_t Swpf_Mode; // [sp+0h] [bp-8h]
  uint32_t v10; // [sp+0h] [bp-8h]
  uint32_t v11; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF

  set_chain_analog_mux_control(gChain, Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Diode_Vdd_Mux_Sel = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
  sub_4B38C("%s: Set Diode_Vdd_Mux_Sel = 0x%03x\n");
  v1 = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
  sub_4B58C(tmp1, 2048u, "Set Diode_Vdd_Mux_Sel = 0x%03x");
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Set chain inactive\n");
  strcpy(tmp1, "Set chain inactive");
  log_to_file(tmp1, time_stamp);
  set_chain_inactive(gChain);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Set asic address\n");
  strcpy(tmp1, "Set asic address");
  log_to_file(tmp1, time_stamp);
  set_chain_asic_address(gChain, gAddress_interval);
  usleep(10000u);
  set_chain_clock_select_control(
    gChain,
    Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Pulse_Mode = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
  Clk_Sel = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
  sub_4B38C("%s: Set pulse_mode = 0x%02x, clk_sel = 0x%02x\n");
  v4 = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
  v8 = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
  sub_4B58C(tmp1, 2048u, "Set pulse_mode = 0x%02x, clk_sel = 0x%02x");
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  set_chain_clock_delay_control(
    gChain,
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Pwth_Sel = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  CCdly_Sel = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  Swpf_Mode = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
  sub_4B38C("%s: Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x\n");
  v7 = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  v11 = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
  v10 = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  sub_4B58C(tmp1, 2048u, "Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x");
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
