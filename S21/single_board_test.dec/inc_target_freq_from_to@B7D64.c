void __cdecl inc_target_freq_from_to(uint32_t from_freq, uint32_t to_freq)
{
  float freq_step; // [sp+0h] [bp-10h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  pll_userdivider_t user_divider; // [sp+14Ch] [bp+13Ch] BYREF

  usleep(5000u);
  memset(&user_divider, 0, sizeof(user_divider));
  set_chain_pllparameter_userdivider(gChain, 0, user_divider);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x\n",
    "inc_target_freq_from_to",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  snprintf(
    tmp1,
    256u,
    "Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : use config smooth_voltage\n", "inc_target_freq_from_to");
    strcpy(tmp1, "use config smooth_voltage");
    log_to_file(tmp1, time_stamp);
    inc_freq_with_adjust_voltage(
      gChain,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
      from_freq,
      to_freq,
      freq_step);
  }
  else
  {
    inc_freq_with_fixed_step_parallel(
      gChain,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
      from_freq,
      to_freq,
      freq_step);
  }

  set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set chain baud as %d\n",
    "inc_target_freq_from_to",
    Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  snprintf(tmp1, 256u, "Set chain baud as %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  log_to_file(tmp1, time_stamp);
}
