// local variable allocation has failed, the output may be wrong!
int __fastcall main(int argc, const char **argv, const char **envp)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char response_msg[100]; // [sp+48h] [bp+38h] BYREF
  char time_stamp_0[100]; // [sp+ACh] [bp+9Ch] OVERLAPPED BYREF
  char tmp1[2048]; // [sp+110h] [bp+100h] BYREF
  char lcd_data_14[16]; // [sp+910h] [bp+900h] BYREF
  char lcd_data_13[16]; // [sp+920h] [bp+910h] BYREF
  char board_sn_6[20]; // [sp+930h] [bp+920h] BYREF
  char lcd_data_12[16]; // [sp+944h] [bp+934h] BYREF
  char lcd_data_11[16]; // [sp+954h] [bp+944h] BYREF
  char board_sn_5[20]; // [sp+964h] [bp+954h] BYREF
  char lcd_data_10[16]; // [sp+978h] [bp+968h] BYREF
  char lcd_data_9[16]; // [sp+988h] [bp+978h] BYREF
  char board_sn_4[20]; // [sp+998h] [bp+988h] BYREF
  char lcd_data_8[16]; // [sp+9ACh] [bp+99Ch] BYREF
  char lcd_data_7[16]; // [sp+9BCh] [bp+9ACh] BYREF
  char board_sn_3[20]; // [sp+9CCh] [bp+9BCh] BYREF
  char lcd_data_6[16]; // [sp+9E0h] [bp+9D0h] BYREF
  char lcd_data_5[16]; // [sp+9F0h] [bp+9E0h] BYREF
  char board_sn_2[20]; // [sp+A00h] [bp+9F0h] BYREF
  char lcd_data_4[16]; // [sp+A14h] [bp+A04h] BYREF
  char lcd_data_3[16]; // [sp+A24h] [bp+A14h] BYREF
  char board_sn_1[20]; // [sp+A34h] [bp+A24h] BYREF
  char lcd_data_2[16]; // [sp+A48h] [bp+A38h] BYREF
  char lcd_data_1[16]; // [sp+A58h] [bp+A48h] BYREF
  char board_sn_0[20]; // [sp+A68h] [bp+A58h] BYREF
  char lcd_data_0[16]; // [sp+A7Ch] [bp+A6Ch] BYREF
  char lcd_data[16]; // [sp+A8Ch] [bp+A7Ch] BYREF
  char board_sn[20]; // [sp+A9Ch] [bp+A8Ch] BYREF
  uint32_t fpgaval; // [sp+AB0h] [bp+AA0h] BYREF
  sigaction handler; // [sp+AB4h] [bp+AA4h] BYREF
  bool is_pt1_6; // [sp+B43h] [bp+B33h]
  int _send_result__6; // [sp+B44h] [bp+B34h]
  int error_info_6; // [sp+B48h] [bp+B38h]
  int error_no_6; // [sp+B4Ch] [bp+B3Ch]
  bool is_pt1_5; // [sp+B53h] [bp+B43h]
  int _send_result__5; // [sp+B54h] [bp+B44h]
  int error_info_5; // [sp+B58h] [bp+B48h]
  int error_no_5; // [sp+B5Ch] [bp+B4Ch]
  bool is_pt1_4; // [sp+B63h] [bp+B53h]
  int _send_result__4; // [sp+B64h] [bp+B54h]
  int error_info_4; // [sp+B68h] [bp+B58h]
  int error_no_4; // [sp+B6Ch] [bp+B5Ch]
  bool is_pt1_3; // [sp+B73h] [bp+B63h]
  int _send_result__3; // [sp+B74h] [bp+B64h]
  int error_info_3; // [sp+B78h] [bp+B68h]
  int error_no_3; // [sp+B7Ch] [bp+B6Ch]
  bool is_pt1_2; // [sp+B83h] [bp+B73h]
  int _send_result__2; // [sp+B84h] [bp+B74h]
  int error_info_2; // [sp+B88h] [bp+B78h]
  int error_no_2; // [sp+B8Ch] [bp+B7Ch]
  bool is_pt1_1; // [sp+B93h] [bp+B83h]
  int _send_result__1; // [sp+B94h] [bp+B84h]
  int error_info_1; // [sp+B98h] [bp+B88h]
  int error_no_1; // [sp+B9Ch] [bp+B8Ch]
  bool is_pt1_0; // [sp+BA3h] [bp+B93h]
  int _send_result__0; // [sp+BA4h] [bp+B94h]
  int error_info_0; // [sp+BA8h] [bp+B98h]
  int error_no_0; // [sp+BACh] [bp+B9Ch]
  bool is_pt1; // [sp+BB3h] [bp+BA3h]
  int _send_result_; // [sp+BB4h] [bp+BA4h]
  int error_info; // [sp+BB8h] [bp+BA8h]
  int error_no; // [sp+BBCh] [bp+BACh]
  uint32_t i; // [sp+BC0h] [bp+BB0h]
  bool ret; // [sp+BC7h] [bp+BB7h]
  int _result__6; // [sp+BC8h] [bp+BB8h]
  int _result__5; // [sp+BCCh] [bp+BBCh]
  int _result__4; // [sp+BD0h] [bp+BC0h]
  int _result__3; // [sp+BD4h] [bp+BC4h]
  int _result__2; // [sp+BD8h] [bp+BC8h]
  int _result__1; // [sp+BDCh] [bp+BCCh]
  int _result__0; // [sp+BE0h] [bp+BD0h]
  int _result_; // [sp+BE4h] [bp+BD4h]

  ret = 0;
  i = 0;
  handler.sa_handler = (__sighandler_t)sighandler;
  handler.sa_flags = 0;
  sigemptyset(&handler.sa_mask);
  sigaction_0(15, &handler, &termhandler);
  sigaction_0(2, &handler, &inthandler);
  sigaction_0(6, &handler, &abrthandler);
  handler.sa_handler = (__sighandler_t)sighandler_dump;
  sigaction_0(11, &handler, &segvhandler);
  handler.sa_handler = (__sighandler_t)sighandler_dump;
  sigaction_0(7, &handler, &bushandler);
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf(
    "%s: build version information::  %s.\n\n",
    "main",
    "version: 2cbff4a193ca16eb0aa2363a52d8e76db948458d commit: 2023-08-02 15:03:49 build: 2023-08-02 15:04:56");
  snprintf(
    tmp1,
    2048u,
    "build version information::  %s.\n",
    "version: 2cbff4a193ca16eb0aa2363a52d8e76db948458d commit: 2023-08-02 15:03:49 build: 2023-08-02 15:04:56");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: author information::  %s.\n\n", "main", "author: yinghai.li      email: yinghai.li@bitmaincorp.com");
  snprintf(tmp1, 2048u, "author information::  %s.\n", "author: yinghai.li      email: yinghai.li@bitmaincorp.com");
  log_to_file(tmp1, time_stamp_0);
  if ( argc == 2 )
  {
    g_user_chain = atoi(argv[1]);
    printf("force to use chain %d\n", g_user_chain);
    if ( g_user_chain > 3 )
    {
      printf("chain ID error, should < 3");
      return -1;
    }

    print_time_stamp(time_stamp_0, 48);
    printf((const char *)&off_1D2FBC, time_stamp_0);
    printf("%s: user chain ID %d\n", "main", g_user_chain);
    snprintf(tmp1, 2048u, "user chain ID %d", g_user_chain);
    log_to_file(tmp1, time_stamp_0);
  }

  fpgaval = 0;
  fpga_read(0, &fpgaval);
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: FPGA hardware ver:%x\n", "main", fpgaval);
  snprintf(tmp1, 2048u, "FPGA hardware ver:%x", fpgaval);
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
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: prepare_local_config_information\n", "main");
  strcpy(tmp1, "prepare_local_config_information");
  log_to_file(tmp1, time_stamp_0);
  if ( !prepare_pattern() )
  {
    return 0;
  }

  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: prepare_pattern\n", "main");
  strcpy(tmp1, "prepare_pattern");
  log_to_file(tmp1, time_stamp_0);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Check Power");
  lcd_show(2, "Please wait");
  lcd_show(2, "a few minutes");
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: Check power, please wait a few minutes\n", "main");
  strcpy(tmp1, "Check power, please wait a few minutes");
  log_to_file(tmp1, time_stamp_0);
  g_power_version = power_need_open();
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: g_power_version:%d\n", "main", g_power_version);
  snprintf(tmp1, 2048u, "g_power_version:%d", g_power_version);
  log_to_file(tmp1, time_stamp_0);
  if ( !prepare_test_process() )
  {
    return 0;
  }

  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: prepare_test_process\n", "main");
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
          printf((const char *)&off_1D2FBC, time_stamp_0);
          printf("%s: found test standard, Press Start Key to Begin Test\n", "main");
          strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
          log_to_file(tmp1, time_stamp_0);
          break;
        }

        gScanCodeGun_data_ready = 0;
      }
    }

    print_time_stamp(time_stamp_0, 48);
    printf((const char *)&off_1D2FBC, time_stamp_0);
    printf("%s: got user input \n", "main");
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
      printf((const char *)&off_1D2FBC, time_stamp_0);
      printf("%s: Didn't detect hashboard\n", "main");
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
      goto LABEL_xBF7A;
    }

    if ( !ret )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "eeprom/pic error");
      print_time_stamp(time_stamp_0, 48);
      printf((const char *)&off_1D2FBC, time_stamp_0);
      printf("%s: can't decode eeprom data, maybe pic lost firmware\n", "main");
      strcpy(tmp1, "can't decode eeprom data, maybe pic lost firmware");
      log_to_file(tmp1, time_stamp_0);
      if ( g_user_chain != 255 )
      {
        lcd_show(2, "try PT1 again");
        print_time_stamp(time_stamp_0, 48);
        printf((const char *)&off_1D2FBC, time_stamp_0);
        printf("%s: try do PT1 with scan gun\n", "main");
        strcpy(tmp1, "try do PT1 with scan gun");
        log_to_file(tmp1, time_stamp_0);
        return -1;
      }

      lcd_show(3, "try another board");
      gScanCodeGun_data_ready = 0;
      print_time_stamp(time_stamp_0, 48);
      printf((const char *)&off_1D2FBC, time_stamp_0);
      printf("%s: try another hash board\n", "main");
      strcpy(tmp1, "try another hash board");
      log_to_file(tmp1, time_stamp_0);
      gCheck_chain_status = 1;
      goto LABEL_xDE6E;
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
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: found test standard, Press Start Key to Begin Test\n", "main");
  strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
  log_to_file(tmp1, time_stamp_0);

LABEL_xBF7A:
  if ( !strcmp(Local_Config_Information->Test_Process, "PT1") )
  {
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn, 0, sizeof(board_sn));
    strncpy(board_sn, sn.board_sn, 20u);
    _result_ = get_pt1_test_permission(board_sn, response_msg);
    if ( _result_ )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn, "PT1", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn, "PT1", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_0, 0, sizeof(lcd_data_0));
      snprintf(lcd_data_0, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_0);
    }
    else
    {
      _result_ = Single_Board_PT1_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn,
            "PT1",
            _result_ == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn,
            "PT1",
            _result_ == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data, 0, sizeof(lcd_data));
          snprintf(lcd_data, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn, "PT1", _result_ == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn, "PT1", _result_ == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result_;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1new") )
  {
    start_new_log(
      "PT1new",
      sn.board_sn,
      Local_Config_Information->Hash_Board.Miner_Type,
      Local_Config_Information->Hash_Board.Board_Name);
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_0, 0, sizeof(board_sn_0));
    strncpy(board_sn_0, sn.board_sn, 20u);
    _result__0 = get_pt1_test_permission(board_sn_0, response_msg);
    if ( _result__0 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_0, "PT1new", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_0, "PT1new", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_2, 0, sizeof(lcd_data_2));
      snprintf(lcd_data_2, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_2);
    }
    else
    {
      _result__0 = Single_Board_PT1_New_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_0,
            "PT1new",
            _result__0 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_0,
            "PT1new",
            _result__0 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_1, 0, sizeof(lcd_data_1));
          snprintf(lcd_data_1, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_0, "PT1new", _result__0 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_0, "PT1new", _result__0 == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result__0;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
  {
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_1, 0, sizeof(board_sn_1));
    strncpy(board_sn_1, sn.board_sn, 20u);
    _result__1 = get_pt1_test_permission(board_sn_1, response_msg);
    if ( _result__1 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_1, "PT1+", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_1, "PT1+", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_4, 0, sizeof(lcd_data_4));
      snprintf(lcd_data_4, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_4);
    }
    else
    {
      _result__1 = Single_Board_PT1_Plus_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_1,
            "PT1+",
            _result__1 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_1,
            "PT1+",
            _result__1 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_3, 0, sizeof(lcd_data_3));
          snprintf(lcd_data_3, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_1, "PT1+", _result__1 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_1, "PT1+", _result__1 == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result__1;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT2") )
  {
    start_new_log(
      "PT2",
      sn.board_sn,
      Local_Config_Information->Hash_Board.Miner_Type,
      Local_Config_Information->Hash_Board.Board_Name);
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_2, 0, sizeof(board_sn_2));
    strncpy(board_sn_2, sn.board_sn, 20u);
    _result__2 = get_pt2_test_permission(board_sn_2, response_msg);
    if ( _result__2 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_2, "PT2", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_2, "PT2", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_6, 0, sizeof(lcd_data_6));
      snprintf(lcd_data_6, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_6);
    }
    else
    {
      _result__2 = Single_Board_PT2_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_2,
            "PT2",
            _result__2 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_2,
            "PT2",
            _result__2 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_5, 0, sizeof(lcd_data_5));
          snprintf(lcd_data_5, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_2, "PT2", _result__2 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_2, "PT2", _result__2 == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result__2;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
  {
    start_new_log(
      "SWEEP",
      sn.board_sn,
      Local_Config_Information->Hash_Board.Miner_Type,
      Local_Config_Information->Hash_Board.Board_Name);
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_3, 0, sizeof(board_sn_3));
    strncpy(board_sn_3, sn.board_sn, 20u);
    _result__3 = get_pt2_test_permission(board_sn_3, response_msg);
    if ( _result__3 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_3, "SWEEP", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_3, "SWEEP", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_8, 0, sizeof(lcd_data_8));
      snprintf(lcd_data_8, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_8);
    }
    else
    {
      _result__3 = Single_Board_Sweep_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_3,
            "SWEEP",
            _result__3 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_3,
            "SWEEP",
            _result__3 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_7, 0, sizeof(lcd_data_7));
          snprintf(lcd_data_7, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_3, "SWEEP", _result__3 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_3, "SWEEP", _result__3 == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result__3;
    sweep_exit();
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT3") )
  {
    start_new_log(
      "PT3",
      sn.board_sn,
      Local_Config_Information->Hash_Board.Miner_Type,
      Local_Config_Information->Hash_Board.Board_Name);
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_4, 0, sizeof(board_sn_4));
    strncpy(board_sn_4, sn.board_sn, 20u);
    _result__4 = get_pt2_test_permission(board_sn_4, response_msg);
    if ( _result__4 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_4, "PT3", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_4, "PT3", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_10, 0, sizeof(lcd_data_10));
      snprintf(lcd_data_10, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_10);
    }
    else
    {
      _result__4 = Single_Board_PT3_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_4,
            "PT3",
            _result__4 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_4,
            "PT3",
            _result__4 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_9, 0, sizeof(lcd_data_9));
          snprintf(lcd_data_9, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_4, "PT3", _result__4 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_4, "PT3", _result__4 == 0);
        log_to_file(tmp1, time_stamp);
      }
    }

    gFind_test_result = _result__4;
    sweep_exit();
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1&PT3") )
  {
    start_new_log(
      "PT1",
      sn.board_sn,
      Local_Config_Information->Hash_Board.Miner_Type,
      Local_Config_Information->Hash_Board.Board_Name);
    memset(response_msg, 0, sizeof(response_msg));
    memset(time_stamp_0, 0, sizeof(time_stamp_0));
    memset(board_sn_5, 0, sizeof(board_sn_5));
    strncpy(board_sn_5, sn.board_sn, 20u);
    _result__5 = get_pt1_test_permission(board_sn_5, response_msg);
    if ( _result__5 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1D2FBC, time_stamp);
      printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_5, "PT1new", response_msg);
      snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_5, "PT1new", response_msg);
      log_to_file(tmp1, time_stamp);
      lcd_clear_result();
      lcd_show(0, "mes disallowed");
      memset(lcd_data_12, 0, sizeof(lcd_data_12));
      snprintf(lcd_data_12, 16u, "%s", response_msg);
      lcd_show(1, lcd_data_12);
    }
    else
    {
      _result__5 = Single_Board_PT1_New_Test();
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf(
            "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
            "main",
            board_sn_5,
            "PT1new",
            _result__5 == 0,
            response_msg);
          snprintf(
            tmp1,
            2048u,
            "SN:%s  %s result:%d send failed to mes, response_msg:%s",
            board_sn_5,
            "PT1new",
            _result__5 == 0,
            response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "send mes failed");
          memset(lcd_data_11, 0, sizeof(lcd_data_11));
          snprintf(lcd_data_11, 16u, "%s", response_msg);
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
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_5, "PT1new", _result__5 == 0);
        snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_5, "PT1new", _result__5 == 0);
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
      memset(time_stamp_0, 0, sizeof(time_stamp_0));
      memset(board_sn_6, 0, sizeof(board_sn_6));
      strncpy(board_sn_6, sn.board_sn, 20u);
      _result__6 = get_pt2_test_permission(board_sn_6, response_msg);
      if ( _result__6 )
      {
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1D2FBC, time_stamp);
        printf("%s: SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_6, "PT3", response_msg);
        snprintf(tmp1, 2048u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_6, "PT3", response_msg);
        log_to_file(tmp1, time_stamp);
        lcd_clear_result();
        lcd_show(0, "mes disallowed");
        memset(lcd_data_14, 0, sizeof(lcd_data_14));
        snprintf(lcd_data_14, 16u, "%s", response_msg);
        lcd_show(1, lcd_data_14);
      }
      else
      {
        _result__6 = Single_Board_PT3_Test();
        memset(time_stamp_0, 0, sizeof(time_stamp_0));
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
            printf((const char *)&off_1D2FBC, time_stamp);
            printf(
              "%s: SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
              "main",
              board_sn_6,
              "PT3",
              _result__6 == 0,
              response_msg);
            snprintf(
              tmp1,
              2048u,
              "SN:%s  %s result:%d send failed to mes, response_msg:%s",
              board_sn_6,
              "PT3",
              _result__6 == 0,
              response_msg);
            log_to_file(tmp1, time_stamp);
            lcd_clear_result();
            lcd_show(0, "send mes failed");
            memset(lcd_data_13, 0, sizeof(lcd_data_13));
            snprintf(lcd_data_13, 16u, "%s", response_msg);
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
          printf((const char *)&off_1D2FBC, time_stamp);
          printf("%s: SN:%s %s result:%d send ok to mes\n", "main", board_sn_6, "PT3", _result__6 == 0);
          snprintf(tmp1, 2048u, "SN:%s %s result:%d send ok to mes", board_sn_6, "PT3", _result__6 == 0);
          log_to_file(tmp1, time_stamp);
        }
      }

      gFind_test_result = _result__6;
      sweep_exit();
    }
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
  {
    Single_Board_Reset_Low_Test();
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Test Process");
    lcd_show(2, "error");
  }

  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf(
    "%s: build version information::  %s.\n\n",
    "main",
    "version: 2cbff4a193ca16eb0aa2363a52d8e76db948458d commit: 2023-08-02 15:03:49 build: 2023-08-02 15:04:56");
  snprintf(
    tmp1,
    2048u,
    "build version information::  %s.\n",
    "version: 2cbff4a193ca16eb0aa2363a52d8e76db948458d commit: 2023-08-02 15:03:49 build: 2023-08-02 15:04:56");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: author information::  %s.\n\n", "main", "author: yinghai.li      email: yinghai.li@bitmaincorp.com");
  snprintf(tmp1, 2048u, "author information::  %s.\n", "author: yinghai.li      email: yinghai.li@bitmaincorp.com");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  printf((const char *)&off_1D2FBC, time_stamp_0);
  printf("%s: TEST OVER...\n", "main");
  strcpy(tmp1, "TEST OVER...");
  log_to_file(tmp1, time_stamp_0);
  gCheck_chain_status = 1;
  if ( g_user_chain == 255 )
  {
LABEL_xDE6E:
    while ( gCheck_chain_status )
    {
      check_whether_hashboard_plug_in_again();
      if ( gHashBoard_plug_in_again )
      {
        sleep(1u);
        display_main_page();
        gCheck_chain_status = 0;
        gHashBoard_plug_in_again = 0;
      }
    }
  }

  return 0;
}
