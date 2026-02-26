void set_asic_register_stage_3()
{
  uint32_t Baudrate; // r3
  uint32_t v1; // r3
  uint32_t v2; // r3
  uint32_t v3; // r3
  uint32_t v4; // r3
  uint32_t v5; // r3
  float freq_step; // [sp+0h] [bp-10h]
  float v7; // [sp+8h] [bp-8h]
  char time_stamp[48]; // [sp+14h] [bp+4h] BYREF
  int v9; // [sp+44h] [bp+34h]
  int v10; // [sp+48h] [bp+38h]
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  pll_userdivider_t user_divider; // [sp+84Ch] [bp+83Ch] BYREF
  uint32_t Timeout_0; // [sp+850h] [bp+840h]
  uint32_t Timeout; // [sp+854h] [bp+844h]
  int temp_freq; // [sp+858h] [bp+848h]
  int real_freq; // [sp+85Ch] [bp+84Ch]
  int n; // [sp+860h] [bp+850h]
  int i; // [sp+864h] [bp+854h]

  set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Baudrate = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
  sub_4B38C("%s: Set chain baud as %d\n");
  v1 = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
  sub_4B58C(tmp1, 2048u, "Set chain baud as %d");
  log_to_file(tmp1, time_stamp);
  usleep(5000u);
  memset(&user_divider, 0, sizeof(user_divider));
  set_chain_pllparameter_userdivider(gChain, 0, user_divider);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x\n");
  LODWORD(v7) = user_divider.userdivider3;
  LODWORD(freq_step) = user_divider.userdivider1;
  sub_4B58C(
    tmp1,
    2048u,
    "Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x");
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  real_freq = get_freq_comp(Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence);
  do_core_reset();
  usleep(1000000u);
  if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: use config smooth_voltage\n");
    strcpy(tmp1, "use config smooth_voltage");
    log_to_file(tmp1, time_stamp);
    inc_freq_with_adjust_voltage(
      gChain,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
      50u,
      (unsigned int)(double)real_freq,
      freq_step);
  }
  else
  {
    *(_DWORD *)time_stamp = *(_DWORD *)"'";
    *(_DWORD *)&time_stamp[4] = *(_DWORD *)"*";
    *(_DWORD *)&time_stamp[8] = *(_DWORD *)"-";
    *(_DWORD *)&time_stamp[12] = *(_DWORD *)"0";
    *(_DWORD *)&time_stamp[16] = *(_DWORD *)"1";
    *(_DWORD *)&time_stamp[20] = *(_DWORD *)"2";
    *(_DWORD *)&time_stamp[24] = *(_DWORD *)"3";
    *(_DWORD *)&time_stamp[28] = *(_DWORD *)"4";
    *(_DWORD *)&time_stamp[32] = *(_DWORD *)"5";
    *(_DWORD *)&time_stamp[36] = *(_DWORD *)"6";
    *(_DWORD *)&time_stamp[40] = *(_DWORD *)"7";
    *(_DWORD *)&time_stamp[44] = *(_DWORD *)"8";
    v9 = *(_DWORD *)"9";
    v10 = *(_DWORD *)":";
    *(_DWORD *)tmp1 = *(_DWORD *)"2";
    *(_DWORD *)&tmp1[4] = 150;
    *(_DWORD *)&tmp1[8] = 200;
    *(_DWORD *)&tmp1[12] = 250;
    *(_DWORD *)&tmp1[16] = 270;
    *(_DWORD *)&tmp1[20] = 290;
    *(_DWORD *)&tmp1[24] = 310;
    *(_DWORD *)&tmp1[28] = 330;
    *(_DWORD *)&tmp1[32] = 350;
    *(_DWORD *)&tmp1[36] = 370;
    *(_DWORD *)&tmp1[40] = 390;
    *(_DWORD *)&tmp1[44] = 410;
    *(_DWORD *)&tmp1[48] = 430;
    *(_DWORD *)&tmp1[52] = 450;
    temp_freq = real_freq;
    n = 0;
    for ( i = 0; (unsigned int)i <= 13; ++i )
    {
      if ( *(_DWORD *)&tmp1[4 * i] > temp_freq )
      {
        n = i - 1;
        break;
      }
    }

    for ( i = 0; i < n; ++i )
    {
      inc_freq_delay(*(_DWORD *)&tmp1[4 * i], *(_DWORD *)&tmp1[4 * i + 4], *(_DWORD *)&time_stamp[4 * i]);
    }

    if ( *(_DWORD *)&tmp1[4 * n] != real_freq )
    {
      inc_freq_with_fixed_step_parallel(
        gChain,
        1u,
        0,
        Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
        *(_DWORD *)&tmp1[4 * n],
        real_freq,
        v7);
      sub_4B4C8(5u);
    }

    gStart_read_temp_from_asic = 0;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Set chain frequency as %d\n");
  sub_4B58C(tmp1, 2048u, "Set chain frequency as %d");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    set_chain_ticketmask(gChain, 65535u);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set TM as 0x%08x\n");
    sub_4B58C(tmp1, 2048u, "Set TM as 0x%08x");
    log_to_file(tmp1, time_stamp);
    set_one_chip_ticketmask(gChain, 0, 0);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: enable asic 0 to return nonce to ctrlboard to judge unique nonce\n");
    sub_4B2D8(tmp1, "enable asic 0 to return nonce to ctrlboard to judge unique nonce", 65u);
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
    {
      set_chain_ticketmask(gChain, 65535u);
    }
    else
    {
      set_chain_ticketmask(gChain, 0);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set TM as 0x%08x\n");
    sub_4B58C(tmp1, 2048u, "Set TM as 0x%08x");
    log_to_file(tmp1, time_stamp);
  }

  uart_flush_rx(gChain);
  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    dhash_set_timeout(Local_Config_Information->Test_Info.Test_Speed.Timeout);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v2 = Local_Config_Information->Test_Info.Test_Speed.Timeout;
    sub_4B38C("%s: Set timeout by using config value: %d\n");
    v3 = Local_Config_Information->Test_Info.Test_Speed.Timeout;
    sub_4B58C(tmp1, 2048u, "Set timeout by using config value: %d");
    log_to_file(tmp1, time_stamp);
  }

  else if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    Timeout = Local_Config_Information->Test_Info.Test_Speed.Timeout;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v4 = Local_Config_Information->Test_Info.Test_Speed.Timeout;
    sub_4B38C("%s: Set timeout by using config value: %d\n");
    v5 = Local_Config_Information->Test_Info.Test_Speed.Timeout;
    sub_4B58C(tmp1, 2048u, "Set timeout by using config value: %d");
    log_to_file(tmp1, time_stamp);
    dhash_set_timeout(Timeout);
  }
  else
  {
    Timeout_0 = 131071u / real_freq;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set timeout by using value from freq: %d\n");
    sub_4B58C(tmp1, 2048u, "Set timeout by using value from freq: %d");
    log_to_file(tmp1, time_stamp);
    dhash_set_timeout(Timeout_0);
  }

  set_chain_core_nonce_overflow_control(gChain, 0);
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    set_chain_chip_nonce_offset(gChain, 1, 0);
  }
}
