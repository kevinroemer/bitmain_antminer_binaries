// local variable allocation has failed, the output may be wrong!
int __fastcall main(int argc, const char **argv, const char **envp)
{
  const char *v4; // r3
  const char *v5; // r3
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char response_msg[100]; // [sp+4Ch] [bp+3Ch] BYREF
  char time_stamp_0[128]; // [sp+B0h] [bp+A0h] OVERLAPPED BYREF
  char tmp1[2048]; // [sp+130h] [bp+120h] BYREF
  char lcd_data_14[16]; // [sp+930h] [bp+920h] BYREF
  char lcd_data_13[16]; // [sp+940h] [bp+930h] BYREF
  char board_sn_6[20]; // [sp+950h] [bp+940h] BYREF
  char lcd_data_12[16]; // [sp+964h] [bp+954h] BYREF
  char lcd_data_11[16]; // [sp+974h] [bp+964h] BYREF
  char board_sn_5[20]; // [sp+984h] [bp+974h] BYREF
  char lcd_data_10[16]; // [sp+998h] [bp+988h] BYREF
  char lcd_data_9[16]; // [sp+9A8h] [bp+998h] BYREF
  char board_sn_4[20]; // [sp+9B8h] [bp+9A8h] BYREF
  char lcd_data_8[16]; // [sp+9CCh] [bp+9BCh] BYREF
  char lcd_data_7[16]; // [sp+9DCh] [bp+9CCh] BYREF
  char board_sn_3[20]; // [sp+9ECh] [bp+9DCh] BYREF
  char lcd_data_6[16]; // [sp+A00h] [bp+9F0h] BYREF
  char lcd_data_5[16]; // [sp+A10h] [bp+A00h] BYREF
  char board_sn_2[20]; // [sp+A20h] [bp+A10h] BYREF
  char lcd_data_4[16]; // [sp+A34h] [bp+A24h] BYREF
  char lcd_data_3[16]; // [sp+A44h] [bp+A34h] BYREF
  char board_sn_1[20]; // [sp+A54h] [bp+A44h] BYREF
  char lcd_data_2[16]; // [sp+A68h] [bp+A58h] BYREF
  char lcd_data_1[16]; // [sp+A78h] [bp+A68h] BYREF
  char board_sn_0[20]; // [sp+A88h] [bp+A78h] BYREF
  char lcd_data_0[16]; // [sp+A9Ch] [bp+A8Ch] BYREF
  char lcd_data[16]; // [sp+AACh] [bp+A9Ch] BYREF
  char board_sn[20]; // [sp+ABCh] [bp+AACh] BYREF
  ft_bin_list_t ft_bin_list; // [sp+AD0h] [bp+AC0h] BYREF
  char ft_version[12]; // [sp+AE4h] [bp+AD4h] BYREF
  uint32_t fpgaval; // [sp+AF0h] [bp+AE0h] BYREF
  sigaction handler; // [sp+AF4h] [bp+AE4h] BYREF
  bool is_pt1_6; // [sp+B83h] [bp+B73h]
  int _send_result__6; // [sp+B84h] [bp+B74h]
  int error_info_6; // [sp+B88h] [bp+B78h]
  int error_no_6; // [sp+B8Ch] [bp+B7Ch]
  bool is_pt1_5; // [sp+B93h] [bp+B83h]
  int _send_result__5; // [sp+B94h] [bp+B84h]
  int error_info_5; // [sp+B98h] [bp+B88h]
  int error_no_5; // [sp+B9Ch] [bp+B8Ch]
  bool is_pt1_4; // [sp+BA3h] [bp+B93h]
  int _send_result__4; // [sp+BA4h] [bp+B94h]
  int error_info_4; // [sp+BA8h] [bp+B98h]
  int error_no_4; // [sp+BACh] [bp+B9Ch]
  bool is_pt1_3; // [sp+BB3h] [bp+BA3h]
  int _send_result__3; // [sp+BB4h] [bp+BA4h]
  int error_info_3; // [sp+BB8h] [bp+BA8h]
  int error_no_3; // [sp+BBCh] [bp+BACh]
  bool is_pt1_2; // [sp+BC3h] [bp+BB3h]
  int _send_result__2; // [sp+BC4h] [bp+BB4h]
  int error_info_2; // [sp+BC8h] [bp+BB8h]
  int error_no_2; // [sp+BCCh] [bp+BBCh]
  bool is_pt1_1; // [sp+BD3h] [bp+BC3h]
  int _send_result__1; // [sp+BD4h] [bp+BC4h]
  int error_info_1; // [sp+BD8h] [bp+BC8h]
  int error_no_1; // [sp+BDCh] [bp+BCCh]
  bool is_pt1_0; // [sp+BE3h] [bp+BD3h]
  int _send_result__0; // [sp+BE4h] [bp+BD4h]
  int error_info_0; // [sp+BE8h] [bp+BD8h]
  int error_no_0; // [sp+BECh] [bp+BDCh]
  bool is_pt1; // [sp+BF3h] [bp+BE3h]
  int _send_result_; // [sp+BF4h] [bp+BE4h]
  int error_info; // [sp+BF8h] [bp+BE8h]
  int error_no; // [sp+BFCh] [bp+BECh]
  char *str_new; // [sp+C00h] [bp+BF0h]
  int ft_bin2_col; // [sp+C04h] [bp+BF4h]
  char *ft_bin2; // [sp+C08h] [bp+BF8h]
  int ft_bin1_col; // [sp+C0Ch] [bp+BFCh]
  char *ft_bin1; // [sp+C10h] [bp+C00h]
  int mbxid; // [sp+C14h] [bp+C04h]
  uint32_t i; // [sp+C18h] [bp+C08h]
  bool ret; // [sp+C1Fh] [bp+C0Fh]
  int _result__6; // [sp+C20h] [bp+C10h]
  int _result__5; // [sp+C24h] [bp+C14h]
  int _result__4; // [sp+C28h] [bp+C18h]
  int _result__3; // [sp+C2Ch] [bp+C1Ch]
  int _result__2; // [sp+C30h] [bp+C20h]
  int _result__1; // [sp+C34h] [bp+C24h]
  int _result__0; // [sp+C38h] [bp+C28h]
  int _result_; // [sp+C3Ch] [bp+C2Ch]

  ret = 0;
  i = 0;
  handler.sa_handler = (__sighandler_t)sighandler;
  handler.sa_flags = 0;
  sigemptyset(&handler.sa_mask);
  sub_4B474(15, &handler, &termhandler);
  sub_4B474(2, &handler, &inthandler);
  sub_4B474(6, &handler, &abrthandler);
  handler.sa_handler = (__sighandler_t)sighandler_dump;
  sub_4B474(11, &handler, &segvhandler);
  handler.sa_handler = (__sighandler_t)sighandler_dump;
  sub_4B474(7, &handler, &bushandler);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: build version information::  %s.\n\n");
  sub_4B58C(tmp1, 2048u, "build version information::  %s.\n");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: author information::  %s.\n\n");
  sub_4B58C(tmp1, 2048u, "author information::  %s.\n");
  log_to_file(tmp1, time_stamp_0);
  if ( argc == 2 )
  {
    g_user_chain = sub_4B3A4(argv[1]);
    sub_4B38C("force to use chain %d\n");
    if ( g_user_chain > 3 )
    {
      sub_4B38C("chain ID error, should < 3");
      return -1;
    }

    print_time_stamp(time_stamp_0, 48);
    sub_4B38C((const char *)&off_1D700C);
    sub_4B38C("%s: user chain ID %d\n");
    sub_4B58C(tmp1, 2048u, "user chain ID %d");
    log_to_file(tmp1, time_stamp_0);
  }

  start_upload_logs();
  fpgaval = 0;
  fpga_read(0, &fpgaval);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: FPGA hardware ver:%x\n");
  sub_4B58C(tmp1, 2048u, "FPGA hardware ver:%x");
  log_to_file(tmp1, time_stamp_0);
  if ( !prepare_platform_environment() )
  {
    return 0;
  }

  if ( !save_software_commit_id() )
  {
    return 0;
  }

  if ( !prepare_local_config_information() )
  {
    return 0;
  }

  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: prepare_local_config_information\n");
  strcpy(tmp1, "prepare_local_config_information");
  log_to_file(tmp1, time_stamp_0);
  if ( !prepare_pattern() )
  {
    return 0;
  }

  if ( argc > 2 )
  {
    print_time_stamp(time_stamp_0, 48);
    sub_4B38C((const char *)&off_1D700C);
    v4 = argv[2];
    sub_4B38C("%s: %s\n");
    v5 = argv[2];
    sub_4B58C(tmp1, 2048u, "%s");
    log_to_file(tmp1, time_stamp_0);
    g_user_chain = sub_4B3A4(argv[1]);
    if ( sub_4B3D4(argv[2], "MBX") )
    {
      if ( argc == 8 )
      {
        print_time_stamp(time_stamp_0, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: write ft-bin info.\n");
        strcpy(tmp1, "write ft-bin info.");
        log_to_file(tmp1, time_stamp_0);
        mbxid = sub_4B3A4(argv[3]);
        ft_bin1 = (char *)argv[4];
        ft_bin1_col = sub_4B3A4(argv[5]);
        ft_bin2 = (char *)argv[6];
        ft_bin2_col = sub_4B3A4(argv[7]);
        str_new = "JYZZ20240702001-Z(YZ) 10000BC ED L1Z924BA1B CT7451 MBX %d %s %d %s %d X 0 00077";
        sub_4B58C(time_stamp_0, 128u, "JYZZ20240702001-Z(YZ) 10000BC ED L1Z924BA1B CT7451 MBX %d %s %d %s %d X 0 00077");
        print_time_stamp(response_msg, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: %s\n");
        sub_4B58C(tmp1, 2048u, "%s");
        log_to_file(tmp1, response_msg);
        memset(ft_version, 0, 10u);
        scan_multiple_ft_bin_info(time_stamp_0, &qr_code);
        log_out_multiple_ft_bin_info(&qr_code.ft_bin_list);
        print_time_stamp(response_msg, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: ---------------------------\n");
        strcpy(tmp1, "---------------------------");
        log_to_file(tmp1, response_msg);
        set_multiple_ft_bin_info_to_nv_format(&qr_code.ft_bin_list, ft_version, 10);
        memset(&ft_bin_list, 0, sizeof(ft_bin_list));
        get_multiple_ft_bin_info_from_nv_format(0, ft_version, &ft_bin_list);
        log_out_multiple_ft_bin_info(&ft_bin_list);
        return 0;
      }
    }
  }

  bitmain_power_off();
  lcd_common_show("Read Power Ver", nullptr, nullptr);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: prepare_pattern\n");
  strcpy(tmp1, "prepare_pattern");
  log_to_file(tmp1, time_stamp_0);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Check Power");
  lcd_show(2, "Please wait");
  lcd_show(2, "a few minutes");
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: Check power, please wait a few minutes\n");
  strcpy(tmp1, "Check power, please wait a few minutes");
  log_to_file(tmp1, time_stamp_0);
  g_power_version = power_need_open();
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: g_power_version:%d\n");
  sub_4B58C(tmp1, 2048u, "g_power_version:%d");
  log_to_file(tmp1, time_stamp_0);
  if ( !prepare_test_process() )
  {
    return 0;
  }

  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: prepare_test_process\n");
  strcpy(tmp1, "prepare_test_process");
  log_to_file(tmp1, time_stamp_0);
  while ( 1 )
  {
    while ( !Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun && !gFind_test_standard )
    {
      ret = scan_code_from_hashboard();
      if ( !ret )
      {
        gFind_test_standard = 0;
      }
      else
      {
        if ( !Local_Config_Information->Test_Info.Factory_Mode || prepare_test_standard() )
        {
          print_local_config_after_parse_MES_system_information();
          gFind_test_standard = 1;
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "Find test std");
          lcd_show(2, "Insert Board");
          lcd_show(3, "Press Start Key");
          print_time_stamp(time_stamp_0, 48);
          sub_4B38C((const char *)&off_1D700C);
          sub_4B38C("%s: found test standard, Press Start Key to Begin Test\n");
          strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
          log_to_file(tmp1, time_stamp_0);
          break;
        }

        gScanCodeGun_data_ready = 0;
      }
    }

    print_time_stamp(time_stamp_0, 48);
    sub_4B38C((const char *)&off_1D700C);
    sub_4B38C("%s: got user input \n");
    strcpy(tmp1, "got user input ");
    log_to_file(tmp1, time_stamp_0);
    lcd_clear_result();
    lcd_show(0, "Start Test");
    while ( !check_chain() )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "No Hashboard");
      lcd_show(2, "Insert Board 1st");
      lcd_show(3, "Press Start Key");
      print_time_stamp(time_stamp_0, 48);
      sub_4B38C((const char *)&off_1D700C);
      sub_4B38C("%s: Didn't detect hashboard\n");
      strcpy(tmp1, "Didn't detect hashboard");
      log_to_file(tmp1, time_stamp_0);
      while ( read_ipreport_key_val() )
      {
        ;
      }
    }

    gScanCodeGun_data_ready = 0;
    gFind_test_standard = 0;
    ret = read_board_info_from_eeprom();
    if ( !Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
    {
      goto LABEL_xC87A;
    }

    if ( !ret )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "eeprom/pic error");
      print_time_stamp(time_stamp_0, 48);
      sub_4B38C((const char *)&off_1D700C);
      sub_4B38C("%s: can't decode eeprom data, maybe pic lost firmware\n");
      strcpy(tmp1, "can't decode eeprom data, maybe pic lost firmware");
      log_to_file(tmp1, time_stamp_0);
      if ( g_user_chain != 255 )
      {
        lcd_show(2, "try PT1 again");
        print_time_stamp(time_stamp_0, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: try do PT1 with scan gun\n");
        strcpy(tmp1, "try do PT1 with scan gun");
        log_to_file(tmp1, time_stamp_0);
        return -1;
      }

      lcd_show(3, "try another board");
      gScanCodeGun_data_ready = 0;
      print_time_stamp(time_stamp_0, 48);
      sub_4B38C((const char *)&off_1D700C);
      sub_4B38C("%s: try another hash board\n");
      strcpy(tmp1, "try another hash board");
      log_to_file(tmp1, time_stamp_0);
      gCheck_chain_status = 1;
      goto LABEL_xE76E;
    }

    if ( !Local_Config_Information->Test_Info.Factory_Mode || prepare_test_standard() )
    {
      break;
    }

    gScanCodeGun_data_ready = 0;
  }

  print_local_config_after_parse_MES_system_information();
  gFind_test_standard = 1;
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Find test");
  lcd_show(2, "standard");
  lcd_show(3, "Press Start Key");
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: found test standard, Press Start Key to Begin Test\n");
  strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
  log_to_file(tmp1, time_stamp_0);

LABEL_xC87A:
  if ( sub_4B648(Local_Config_Information->Test_Process, "PT1") )
  {
    if ( sub_4B648(Local_Config_Information->Test_Process, "PT1new") )
    {
      if ( sub_4B648(Local_Config_Information->Test_Process, "PT1+") )
      {
        if ( sub_4B648(Local_Config_Information->Test_Process, "PT2") )
        {
          if ( sub_4B648(Local_Config_Information->Test_Process, "SWEEP") )
          {
            if ( sub_4B648(Local_Config_Information->Test_Process, "PT3") )
            {
              if ( sub_4B648(Local_Config_Information->Test_Process, "PT1&PT3") )
              {
                if ( sub_4B648(Local_Config_Information->Test_Process, "Reset_Low") )
                {
                  lcd_clear_result();
                  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
                  lcd_show(1, "Test Process");
                  lcd_show(2, "error");
                }
                else
                {
                  Single_Board_Reset_Low_Test();
                }
              }
              else
              {
                start_new_log(
                  "PT1",
                  sn.board_sn,
                  Local_Config_Information->Hash_Board.Miner_Type,
                  Local_Config_Information->Hash_Board.Board_Name);
                memset(response_msg, 0, sizeof(response_msg));
                memset(time_stamp_0, 0, 100u);
                memset(board_sn_5, 0, sizeof(board_sn_5));
                strncpy(board_sn_5, sn.board_sn, 20u);
                _result__5 = get_pt1_test_permission(board_sn_5, response_msg);
                if ( _result__5 )
                {
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C((const char *)&off_1D700C);
                  sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
                  sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
                  log_to_file(tmp1, time_stamp);
                  lcd_clear_result();
                  lcd_show(0, "mes disallowed");
                  memset(lcd_data_12, 0, sizeof(lcd_data_12));
                  sub_4B58C(lcd_data_12, 16u, "%s");
                  lcd_show(1, lcd_data_12);
                }
                else
                {
                  _result__5 = Single_Board_PT1_New_Test();
                  memset(time_stamp_0, 0, 100u);
                  memset(response_msg, 0, sizeof(response_msg));
                  error_no_5 = (unsigned __int8)_result__5;
                  error_info_5 = (_result__5 & 0xFF00) >> 8;
                  _send_result__5 = send_pt1_test_result(
                                      board_sn_5,
                                      _result__5 == 0,
                                      (unsigned __int8)_result__5,
                                      error_info_5,
                                      time_stamp_0,
                                      response_msg);
                  if ( _send_result__5 )
                  {
                    if ( _send_result__5 != 4660 )
                    {
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C((const char *)&off_1D700C);
                      sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
                      sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
                      log_to_file(tmp1, time_stamp);
                      lcd_clear_result();
                      lcd_show(0, "send mes failed");
                      memset(lcd_data_11, 0, sizeof(lcd_data_11));
                      sub_4B58C(lcd_data_11, 16u, "%s");
                      lcd_show(1, lcd_data_11);
                      if ( _send_result__5 != 1 && _send_result__5 != -2 )
                      {
                        is_pt1_5 = 1;
                        save_mes_submit_result(1, time_stamp_0);
                      }
                    }
                  }
                  else
                  {
                    print_time_stamp(time_stamp, 48);
                    sub_4B38C((const char *)&off_1D700C);
                    sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
                    sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
                    log_to_file(tmp1, time_stamp);
                  }
                }

                gFind_test_result = _result__5;
                if ( !(_BYTE)_result__5 )
                {
                  start_new_log(
                    "PT3",
                    sn.board_sn,
                    Local_Config_Information->Hash_Board.Miner_Type,
                    Local_Config_Information->Hash_Board.Board_Name);
                  memset(response_msg, 0, sizeof(response_msg));
                  memset(time_stamp_0, 0, 100u);
                  memset(board_sn_6, 0, sizeof(board_sn_6));
                  strncpy(board_sn_6, sn.board_sn, 20u);
                  _result__6 = get_pt2_test_permission(board_sn_6, response_msg);
                  if ( _result__6 )
                  {
                    print_time_stamp(time_stamp, 48);
                    sub_4B38C((const char *)&off_1D700C);
                    sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
                    sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
                    log_to_file(tmp1, time_stamp);
                    lcd_clear_result();
                    lcd_show(0, "mes disallowed");
                    memset(lcd_data_14, 0, sizeof(lcd_data_14));
                    sub_4B58C(lcd_data_14, 16u, "%s");
                    lcd_show(1, lcd_data_14);
                  }
                  else
                  {
                    _result__6 = Single_Board_PT3_Test();
                    memset(time_stamp_0, 0, 100u);
                    memset(response_msg, 0, sizeof(response_msg));
                    error_no_6 = (unsigned __int8)_result__6;
                    error_info_6 = (_result__6 & 0xFF00) >> 8;
                    _send_result__6 = send_pt2_test_result(
                                        board_sn_6,
                                        _result__6 == 0,
                                        (unsigned __int8)_result__6,
                                        error_info_6,
                                        time_stamp_0,
                                        response_msg);
                    if ( _send_result__6 )
                    {
                      if ( _send_result__6 != 4660 )
                      {
                        print_time_stamp(time_stamp, 48);
                        sub_4B38C((const char *)&off_1D700C);
                        sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
                        sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
                        log_to_file(tmp1, time_stamp);
                        lcd_clear_result();
                        lcd_show(0, "send mes failed");
                        memset(lcd_data_13, 0, sizeof(lcd_data_13));
                        sub_4B58C(lcd_data_13, 16u, "%s");
                        lcd_show(1, lcd_data_13);
                        if ( _send_result__6 != 1 && _send_result__6 != -2 )
                        {
                          is_pt1_6 = 0;
                          save_mes_submit_result(0, time_stamp_0);
                        }
                      }
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C((const char *)&off_1D700C);
                      sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
                      sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
                      log_to_file(tmp1, time_stamp);
                    }
                  }

                  gFind_test_result = _result__6;
                  sweep_exit();
                }
              }
            }
            else
            {
              start_new_log(
                "PT3",
                sn.board_sn,
                Local_Config_Information->Hash_Board.Miner_Type,
                Local_Config_Information->Hash_Board.Board_Name);
              memset(response_msg, 0, sizeof(response_msg));
              memset(time_stamp_0, 0, 100u);
              memset(board_sn_4, 0, sizeof(board_sn_4));
              strncpy(board_sn_4, sn.board_sn, 20u);
              _result__4 = get_pt2_test_permission(board_sn_4, response_msg);
              if ( _result__4 )
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C((const char *)&off_1D700C);
                sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
                sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
                log_to_file(tmp1, time_stamp);
                lcd_clear_result();
                lcd_show(0, "mes disallowed");
                memset(lcd_data_10, 0, sizeof(lcd_data_10));
                sub_4B58C(lcd_data_10, 16u, "%s");
                lcd_show(1, lcd_data_10);
              }
              else
              {
                _result__4 = Single_Board_PT3_Test();
                memset(time_stamp_0, 0, 100u);
                memset(response_msg, 0, sizeof(response_msg));
                error_no_4 = (unsigned __int8)_result__4;
                error_info_4 = (_result__4 & 0xFF00) >> 8;
                _send_result__4 = send_pt2_test_result(
                                    board_sn_4,
                                    _result__4 == 0,
                                    (unsigned __int8)_result__4,
                                    error_info_4,
                                    time_stamp_0,
                                    response_msg);
                if ( _send_result__4 )
                {
                  if ( _send_result__4 != 4660 )
                  {
                    print_time_stamp(time_stamp, 48);
                    sub_4B38C((const char *)&off_1D700C);
                    sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
                    sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
                    log_to_file(tmp1, time_stamp);
                    lcd_clear_result();
                    lcd_show(0, "send mes failed");
                    memset(lcd_data_9, 0, sizeof(lcd_data_9));
                    sub_4B58C(lcd_data_9, 16u, "%s");
                    lcd_show(1, lcd_data_9);
                    if ( _send_result__4 != 1 && _send_result__4 != -2 )
                    {
                      is_pt1_4 = 0;
                      save_mes_submit_result(0, time_stamp_0);
                    }
                  }
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C((const char *)&off_1D700C);
                  sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
                  sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
                  log_to_file(tmp1, time_stamp);
                }
              }

              gFind_test_result = _result__4;
              sweep_exit();
            }
          }
          else
          {
            start_new_log(
              "SWEEP",
              sn.board_sn,
              Local_Config_Information->Hash_Board.Miner_Type,
              Local_Config_Information->Hash_Board.Board_Name);
            memset(response_msg, 0, sizeof(response_msg));
            memset(time_stamp_0, 0, 100u);
            memset(board_sn_3, 0, sizeof(board_sn_3));
            strncpy(board_sn_3, sn.board_sn, 20u);
            _result__3 = get_pt2_test_permission(board_sn_3, response_msg);
            if ( _result__3 )
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C((const char *)&off_1D700C);
              sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
              sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
              log_to_file(tmp1, time_stamp);
              lcd_clear_result();
              lcd_show(0, "mes disallowed");
              memset(lcd_data_8, 0, sizeof(lcd_data_8));
              sub_4B58C(lcd_data_8, 16u, "%s");
              lcd_show(1, lcd_data_8);
            }
            else
            {
              _result__3 = Single_Board_Sweep_Test();
              memset(time_stamp_0, 0, 100u);
              memset(response_msg, 0, sizeof(response_msg));
              error_no_3 = (unsigned __int8)_result__3;
              error_info_3 = (_result__3 & 0xFF00) >> 8;
              _send_result__3 = send_pt2_test_result(
                                  board_sn_3,
                                  _result__3 == 0,
                                  (unsigned __int8)_result__3,
                                  error_info_3,
                                  time_stamp_0,
                                  response_msg);
              if ( _send_result__3 )
              {
                if ( _send_result__3 != 4660 )
                {
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C((const char *)&off_1D700C);
                  sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
                  sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
                  log_to_file(tmp1, time_stamp);
                  lcd_clear_result();
                  lcd_show(0, "send mes failed");
                  memset(lcd_data_7, 0, sizeof(lcd_data_7));
                  sub_4B58C(lcd_data_7, 16u, "%s");
                  lcd_show(1, lcd_data_7);
                  if ( _send_result__3 != 1 && _send_result__3 != -2 )
                  {
                    is_pt1_3 = 0;
                    save_mes_submit_result(0, time_stamp_0);
                  }
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C((const char *)&off_1D700C);
                sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
                sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
                log_to_file(tmp1, time_stamp);
              }
            }

            gFind_test_result = _result__3;
            sweep_exit();
          }
        }
        else
        {
          start_new_log(
            "PT2",
            sn.board_sn,
            Local_Config_Information->Hash_Board.Miner_Type,
            Local_Config_Information->Hash_Board.Board_Name);
          memset(response_msg, 0, sizeof(response_msg));
          memset(time_stamp_0, 0, 100u);
          memset(board_sn_2, 0, sizeof(board_sn_2));
          strncpy(board_sn_2, sn.board_sn, 20u);
          _result__2 = get_pt2_test_permission(board_sn_2, response_msg);
          if ( _result__2 )
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C((const char *)&off_1D700C);
            sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
            sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
            log_to_file(tmp1, time_stamp);
            lcd_clear_result();
            lcd_show(0, "mes disallowed");
            memset(lcd_data_6, 0, sizeof(lcd_data_6));
            sub_4B58C(lcd_data_6, 16u, "%s");
            lcd_show(1, lcd_data_6);
          }
          else
          {
            _result__2 = Single_Board_PT2_Test();
            memset(time_stamp_0, 0, 100u);
            memset(response_msg, 0, sizeof(response_msg));
            error_no_2 = (unsigned __int8)_result__2;
            error_info_2 = (_result__2 & 0xFF00) >> 8;
            _send_result__2 = send_pt2_test_result(
                                board_sn_2,
                                _result__2 == 0,
                                (unsigned __int8)_result__2,
                                error_info_2,
                                time_stamp_0,
                                response_msg);
            if ( _send_result__2 )
            {
              if ( _send_result__2 != 4660 )
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C((const char *)&off_1D700C);
                sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
                sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
                log_to_file(tmp1, time_stamp);
                lcd_clear_result();
                lcd_show(0, "send mes failed");
                memset(lcd_data_5, 0, sizeof(lcd_data_5));
                sub_4B58C(lcd_data_5, 16u, "%s");
                lcd_show(1, lcd_data_5);
                if ( _send_result__2 != 1 && _send_result__2 != -2 )
                {
                  is_pt1_2 = 0;
                  save_mes_submit_result(0, time_stamp_0);
                }
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C((const char *)&off_1D700C);
              sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
              sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
              log_to_file(tmp1, time_stamp);
            }
          }

          gFind_test_result = _result__2;
        }
      }
      else
      {
        memset(response_msg, 0, sizeof(response_msg));
        memset(time_stamp_0, 0, 100u);
        memset(board_sn_1, 0, sizeof(board_sn_1));
        strncpy(board_sn_1, sn.board_sn, 20u);
        _result__1 = get_pt1_test_permission(board_sn_1, response_msg);
        if ( _result__1 )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C((const char *)&off_1D700C);
          sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
          sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "mes disallowed");
          memset(lcd_data_4, 0, sizeof(lcd_data_4));
          sub_4B58C(lcd_data_4, 16u, "%s");
          lcd_show(1, lcd_data_4);
        }
        else
        {
          _result__1 = Single_Board_PT1_Plus_Test();
          memset(time_stamp_0, 0, 100u);
          memset(response_msg, 0, sizeof(response_msg));
          error_no_1 = (unsigned __int8)_result__1;
          error_info_1 = (_result__1 & 0xFF00) >> 8;
          _send_result__1 = send_pt1_test_result(
                              board_sn_1,
                              _result__1 == 0,
                              (unsigned __int8)_result__1,
                              error_info_1,
                              time_stamp_0,
                              response_msg);
          if ( _send_result__1 )
          {
            if ( _send_result__1 != 4660 )
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C((const char *)&off_1D700C);
              sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
              sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
              log_to_file(tmp1, time_stamp);
              lcd_clear_result();
              lcd_show(0, "send mes failed");
              memset(lcd_data_3, 0, sizeof(lcd_data_3));
              sub_4B58C(lcd_data_3, 16u, "%s");
              lcd_show(1, lcd_data_3);
              if ( _send_result__1 != 1 && _send_result__1 != -2 )
              {
                is_pt1_1 = 1;
                save_mes_submit_result(1, time_stamp_0);
              }
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C((const char *)&off_1D700C);
            sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
            sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
            log_to_file(tmp1, time_stamp);
          }
        }

        gFind_test_result = _result__1;
      }
    }
    else
    {
      start_new_log(
        "PT1new",
        sn.board_sn,
        Local_Config_Information->Hash_Board.Miner_Type,
        Local_Config_Information->Hash_Board.Board_Name);
      memset(response_msg, 0, sizeof(response_msg));
      memset(time_stamp_0, 0, 100u);
      memset(board_sn_0, 0, sizeof(board_sn_0));
      strncpy(board_sn_0, sn.board_sn, 20u);
      _result__0 = get_pt1_test_permission(board_sn_0, response_msg);
      if ( _result__0 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
        sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
        log_to_file(tmp1, time_stamp);
        lcd_clear_result();
        lcd_show(0, "mes disallowed");
        memset(lcd_data_2, 0, sizeof(lcd_data_2));
        sub_4B58C(lcd_data_2, 16u, "%s");
        lcd_show(1, lcd_data_2);
      }
      else
      {
        _result__0 = Single_Board_PT1_New_Test();
        memset(time_stamp_0, 0, 100u);
        memset(response_msg, 0, sizeof(response_msg));
        error_no_0 = (unsigned __int8)_result__0;
        error_info_0 = (_result__0 & 0xFF00) >> 8;
        _send_result__0 = send_pt1_test_result(
                            board_sn_0,
                            _result__0 == 0,
                            (unsigned __int8)_result__0,
                            error_info_0,
                            time_stamp_0,
                            response_msg);
        if ( _send_result__0 )
        {
          if ( _send_result__0 != 4660 )
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C((const char *)&off_1D700C);
            sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
            sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
            log_to_file(tmp1, time_stamp);
            lcd_clear_result();
            lcd_show(0, "send mes failed");
            memset(lcd_data_1, 0, sizeof(lcd_data_1));
            sub_4B58C(lcd_data_1, 16u, "%s");
            lcd_show(1, lcd_data_1);
            if ( _send_result__0 != 1 && _send_result__0 != -2 )
            {
              is_pt1_0 = 1;
              save_mes_submit_result(1, time_stamp_0);
            }
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C((const char *)&off_1D700C);
          sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
          sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
          log_to_file(tmp1, time_stamp);
        }
      }

      gFind_test_result = _result__0;
    }
  }
  else
  {
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, 100u);
    memset(board_sn, 0, sizeof(board_sn));
    strncpy(board_sn, sn.board_sn, 20u);
    _result_ = get_pt1_test_permission(board_sn, response_msg);
    if ( _result_ )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C((const char *)&off_1D700C);
      sub_4B38C("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n");
      sub_4B58C(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s");
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_0, 0, sizeof(lcd_data_0));
      sub_4B58C(lcd_data_0, 16u, "%s");
      lcd_show(1, lcd_data_0);
    }
    else
    {
      _result_ = Single_Board_PT1_Test();
      memset(time_stamp_0, 0, 100u);
      memset(response_msg, 0, sizeof(response_msg));
      error_no = (unsigned __int8)_result_;
      error_info = (_result_ & 0xFF00) >> 8;
      _send_result_ = send_pt1_test_result(
                        board_sn,
                        _result_ == 0,
                        (unsigned __int8)_result_,
                        error_info,
                        time_stamp_0,
                        response_msg);
      if ( _send_result_ )
      {
        if ( _send_result_ != 4660 )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C((const char *)&off_1D700C);
          sub_4B38C("%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n");
          sub_4B58C(tmp1, 2048u, "SN:%s  %s result:%d send failed to mes, response_msg:%s");
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data, 0, sizeof(lcd_data));
          sub_4B58C(lcd_data, 16u, "%s");
          lcd_show(1, lcd_data);
          if ( _send_result_ != 1 && _send_result_ != -2 )
          {
            is_pt1 = 1;
            save_mes_submit_result(1, time_stamp_0);
          }
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C((const char *)&off_1D700C);
        sub_4B38C("%s: SN:%s %s result:%d send ok to mes\n");
        sub_4B58C(tmp1, 2048u, "SN:%s %s result:%d send ok to mes");
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result_;
  }

  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: build version information::  %s.\n\n");
  sub_4B58C(tmp1, 2048u, "build version information::  %s.\n");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: author information::  %s.\n\n");
  sub_4B58C(tmp1, 2048u, "author information::  %s.\n");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: TEST OVER...\n");
  strcpy(tmp1, "TEST OVER...");
  log_to_file(tmp1, time_stamp_0);
  gCheck_chain_status = 1;
  if ( g_user_chain == 255 )
  {
LABEL_xE76E:
    while ( gCheck_chain_status )
    {
      check_whether_hashboard_plug_in_again();
      if ( gHashBoard_plug_in_again )
      {
        sub_4B4C8(1u);
        display_main_page();
        gCheck_chain_status = 0;
        gHashBoard_plug_in_again = 0;
      }
    }
  }

  return 0;
}
