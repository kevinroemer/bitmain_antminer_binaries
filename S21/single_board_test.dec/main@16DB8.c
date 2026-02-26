// local variable allocation has failed, the output may be wrong!
int __fastcall main(int argc, const char **argv, const char **envp)
{
  size_t v4; // r0
  size_t v5; // r0
  size_t v6; // r0
  size_t v7; // r0
  size_t v8; // r0
  size_t v9; // r0
  size_t v10; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char response_msg[100]; // [sp+4Ch] [bp+3Ch] BYREF
  char time_stamp_0[100]; // [sp+B0h] [bp+A0h] OVERLAPPED BYREF
  char tmp1[256]; // [sp+114h] [bp+104h] BYREF
  char lcd_data_16[16]; // [sp+214h] [bp+204h] BYREF
  char lcd_data_15[16]; // [sp+224h] [bp+214h] BYREF
  char board_sn_7[20]; // [sp+234h] [bp+224h] BYREF
  char lcd_data_14[16]; // [sp+248h] [bp+238h] BYREF
  char lcd_data_13[16]; // [sp+258h] [bp+248h] BYREF
  char board_sn_6[20]; // [sp+268h] [bp+258h] BYREF
  char lcd_data_12[16]; // [sp+27Ch] [bp+26Ch] BYREF
  char lcd_data_11[16]; // [sp+28Ch] [bp+27Ch] BYREF
  char board_sn_5[20]; // [sp+29Ch] [bp+28Ch] BYREF
  char lcd_data_10[16]; // [sp+2B0h] [bp+2A0h] BYREF
  char lcd_data_9[16]; // [sp+2C0h] [bp+2B0h] BYREF
  char board_sn_4[20]; // [sp+2D0h] [bp+2C0h] BYREF
  char lcd_data_8[16]; // [sp+2E4h] [bp+2D4h] BYREF
  char lcd_data_7[16]; // [sp+2F4h] [bp+2E4h] BYREF
  char board_sn_3[20]; // [sp+304h] [bp+2F4h] BYREF
  char lcd_data_6[16]; // [sp+318h] [bp+308h] BYREF
  char lcd_data_5[16]; // [sp+328h] [bp+318h] BYREF
  char board_sn_2[20]; // [sp+338h] [bp+328h] BYREF
  char lcd_data_4[16]; // [sp+34Ch] [bp+33Ch] BYREF
  char lcd_data_3[16]; // [sp+35Ch] [bp+34Ch] BYREF
  char board_sn_1[20]; // [sp+36Ch] [bp+35Ch] BYREF
  char lcd_data_2[16]; // [sp+380h] [bp+370h] BYREF
  char lcd_data_1[16]; // [sp+390h] [bp+380h] BYREF
  char board_sn_0[20]; // [sp+3A0h] [bp+390h] BYREF
  char lcd_data_0[16]; // [sp+3B4h] [bp+3A4h] BYREF
  char lcd_data[16]; // [sp+3C4h] [bp+3B4h] BYREF
  char board_sn[20]; // [sp+3D4h] [bp+3C4h] BYREF
  uint32_t fpgaval; // [sp+3E8h] [bp+3D8h] BYREF
  sigaction sa; // [sp+3ECh] [bp+3DCh] BYREF
  sigaction handler; // [sp+478h] [bp+468h] BYREF
  bool is_pt1_7; // [sp+507h] [bp+4F7h]
  int _send_result__7; // [sp+508h] [bp+4F8h]
  int error_info_7; // [sp+50Ch] [bp+4FCh]
  int error_no_7; // [sp+510h] [bp+500h]
  int _result__7; // [sp+514h] [bp+504h]
  bool is_pt1_6; // [sp+51Bh] [bp+50Bh]
  int _send_result__6; // [sp+51Ch] [bp+50Ch]
  int error_info_6; // [sp+520h] [bp+510h]
  int error_no_6; // [sp+524h] [bp+514h]
  int _result__6; // [sp+528h] [bp+518h]
  bool is_pt1_5; // [sp+52Fh] [bp+51Fh]
  int _send_result__5; // [sp+530h] [bp+520h]
  int error_info_5; // [sp+534h] [bp+524h]
  int error_no_5; // [sp+538h] [bp+528h]
  int _result__5; // [sp+53Ch] [bp+52Ch]
  bool is_pt1_4; // [sp+543h] [bp+533h]
  int _send_result__4; // [sp+544h] [bp+534h]
  int error_info_4; // [sp+548h] [bp+538h]
  int error_no_4; // [sp+54Ch] [bp+53Ch]
  int _result__4; // [sp+550h] [bp+540h]
  bool is_pt1_3; // [sp+557h] [bp+547h]
  int _send_result__3; // [sp+558h] [bp+548h]
  int error_info_3; // [sp+55Ch] [bp+54Ch]
  int error_no_3; // [sp+560h] [bp+550h]
  int _result__3; // [sp+564h] [bp+554h]
  bool is_pt1_2; // [sp+56Bh] [bp+55Bh]
  int _send_result__2; // [sp+56Ch] [bp+55Ch]
  int error_info_2; // [sp+570h] [bp+560h]
  int error_no_2; // [sp+574h] [bp+564h]
  int _result__2; // [sp+578h] [bp+568h]
  bool is_pt1_1; // [sp+57Fh] [bp+56Fh]
  int _send_result__1; // [sp+580h] [bp+570h]
  int error_info_1; // [sp+584h] [bp+574h]
  int error_no_1; // [sp+588h] [bp+578h]
  int _result__1; // [sp+58Ch] [bp+57Ch]
  bool is_pt1_0; // [sp+593h] [bp+583h]
  int _send_result__0; // [sp+594h] [bp+584h]
  int error_info_0; // [sp+598h] [bp+588h]
  int error_no_0; // [sp+59Ch] [bp+58Ch]
  int _result__0; // [sp+5A0h] [bp+590h]
  bool is_pt1; // [sp+5A7h] [bp+597h]
  int _send_result_; // [sp+5A8h] [bp+598h]
  int error_info; // [sp+5ACh] [bp+59Ch]
  int error_no; // [sp+5B0h] [bp+5A0h]
  int _result_; // [sp+5B4h] [bp+5A4h]
  uint32_t i; // [sp+5B8h] [bp+5A8h]
  bool ret; // [sp+5BFh] [bp+5AFh]

  ret = 0;
  i = 0;
  handler.sa_handler = (__sighandler_t)sighandler;
  handler.sa_flags = 0;
  sigemptyset(&handler.sa_mask);
  sigaction_0(15, &handler, &termhandler);
  sigaction_0(2, &handler, &inthandler);
  sigaction_0(6, &handler, &abrthandler);
  sigaction_0(11, &handler, &crashhandler);
  sigaction_0(4, &handler, &crashhandler);
  sigaction_0(8, &handler, &crashhandler);
  sa.sa_handler = (__sighandler_t)handle_pipe;
  sigemptyset(&sa.sa_mask);
  sa.sa_flags = 0;
  sigaction_0(13, &sa, nullptr);
  if ( access("/mnt/card", 0) )
  {
    system("rm -r /mnt");
    system("ln -s /tmp  /mnt");
  }

  print_time_stamp(time_stamp_0, 48);
  printf("%s ", time_stamp_0);
  printf(
    "%s : build version information::  %s.\n\n",
    "main",
    "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
  snprintf(
    tmp1,
    256u,
    "build version information::  %s.\n",
    "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  printf("%s ", time_stamp_0);
  printf("%s : author information::  %s.\n\n", "main", "author: harlay      email: harlay.liu@bitmain.com");
  snprintf(tmp1, 256u, "author information::  %s.\n", "author: harlay      email: harlay.liu@bitmain.com");
  log_to_file(tmp1, time_stamp_0);
  if ( argc != 2 )
  {
    goto LABEL_x17074;
  }

  g_user_chain = atoi(argv[1]);
  printf("force to use chain %d\n", g_user_chain);
  if ( g_user_chain <= 3 )
  {
    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : user chain ID %d\n", "main", g_user_chain);
    snprintf(tmp1, 256u, "user chain ID %d", g_user_chain);
    log_to_file(tmp1, time_stamp_0);

LABEL_x17074:
    if ( argc > 2 )
    {
      g_user_chain = atoi(argv[1]);
      memset(&g_pt1, 0, sizeof(g_pt1));
      if ( argc > 3 )
      {
        v4 = strlen(argv[3]);
        memcpy(g_pt1.board_sn, argv[3], v4);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input board_sn %s\n", "main", g_pt1.board_sn);
        snprintf(tmp1, 256u, "input board_sn %s", g_pt1.board_sn);
        log_to_file(tmp1, time_stamp_0);
        v5 = strlen(argv[4]);
        memcpy(g_pt1.chip_die, argv[4], v5);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input chip_die %s\n", "main", g_pt1.chip_die);
        snprintf(tmp1, 256u, "input chip_die %s", g_pt1.chip_die);
        log_to_file(tmp1, time_stamp_0);
        v6 = strlen(argv[5]);
        memcpy(g_pt1.chip_marking, argv[5], v6);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input chip_marking %s\n", "main", g_pt1.chip_marking);
        snprintf(tmp1, 256u, "input chip_marking %s", g_pt1.chip_marking);
        log_to_file(tmp1, time_stamp_0);
        v7 = strlen(argv[6]);
        memcpy(g_pt1.chip_ftversion, argv[6], v7);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input chip_ftversion %s\n", "main", g_pt1.chip_ftversion);
        snprintf(tmp1, 256u, "input chip_ftversion %s", g_pt1.chip_ftversion);
        log_to_file(tmp1, time_stamp_0);
        v8 = strlen(argv[7]);
        memcpy(g_pt1.chip_tech, argv[7], v8);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input chip_tech %s\n", "main", g_pt1.chip_tech);
        snprintf(tmp1, 256u, "input chip_tech %s", g_pt1.chip_tech);
        log_to_file(tmp1, time_stamp_0);
        v9 = strlen(argv[8]);
        memcpy(g_pt1.board_name, argv[8], v9);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input board_name %s\n", "main", g_pt1.board_name);
        snprintf(tmp1, 256u, "input board_name %s", g_pt1.board_name);
        log_to_file(tmp1, time_stamp_0);
        v10 = strlen(argv[9]);
        memcpy(&g_pt1, argv[9], v10);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input factory_job %s\n", "main", g_pt1.factory_job);
        snprintf(tmp1, 256u, "input factory_job %s", g_pt1.factory_job);
        log_to_file(tmp1, time_stamp_0);
        g_pt1.chip_bin = atoi(argv[10]);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : input chip_bin %d\n", "main", g_pt1.chip_bin);
        snprintf(tmp1, 256u, "input chip_bin %d", g_pt1.chip_bin);
        log_to_file(tmp1, time_stamp_0);
      }
    }

    start_upload_logs();
    fpgaval = 0;
    fpga_read(0, &fpgaval);
    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : FPGA hardware ver:%x\n", "main", fpgaval);
    snprintf(tmp1, 256u, "FPGA hardware ver:%x", fpgaval);
    log_to_file(tmp1, time_stamp_0);
    if ( !prepare_platform_environment() )
    {
      return 0;
    }

    if ( !prepare_local_config_information() )
    {
      return 0;
    }

    if ( !prepare_pattern() )
    {
      return 0;
    }

    if ( !strncmp(Local_Config_Information->Test_Process, "PT2", 3u)
      || !strncmp(Local_Config_Information->Test_Process, "PT3", 3u)
      || !strncmp(Local_Config_Information->Test_Process, "SWEEP", 5u) )
    {
      if ( !fan_protect_check() )
      {
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : pt2 test,fan speed err,exit.\n", "main");
        strcpy(tmp1, "pt2 test,fan speed err,exit.");
        log_to_file(tmp1, time_stamp_0);
        return 0;
      }

      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : fan speed ok.\n", "main");
      strcpy(tmp1, "fan speed ok.");
      log_to_file(tmp1, time_stamp_0);
    }

    bitmain_power_off();
    lcd_common_show("Read Power Ver", nullptr, nullptr);
    g_apw_power_version = bitmain_power_version();
    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : g_apw_power_version:%d\n", "main", g_apw_power_version);
    snprintf(tmp1, 256u, "g_apw_power_version:%d", g_apw_power_version);
    log_to_file(tmp1, time_stamp_0);
    if ( !g_apw_power_version )
    {
      lcd_common_show("Power version", "err", nullptr);
      bitmain_power_off();
      return 12;
    }

    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : enable power calibration.\n", "main");
    strcpy(tmp1, "enable power calibration.");
    log_to_file(tmp1, time_stamp_0);
    if ( !enable_power_calibration() )
    {
      lcd_common_show("Power is not", "calibrated", nullptr);
      if ( !strcmp(Local_Config_Information->Test_Process, "PT2")
        || !strcmp(Local_Config_Information->Test_Process, "PT3")
        || !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
      {
        bitmain_power_off();
        return 12;
      }
    }

    bitmain_power_off();
    if ( !prepare_test_process() )
    {
      return 0;
    }

    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : prepare_test_process\n", "main");
    strcpy(tmp1, "prepare_test_process");
    log_to_file(tmp1, time_stamp_0);
    save_software_commit_id();
    bitmain_power_off();
    while ( 1 )
    {
      if ( !Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun && !gFind_test_standard )
      {
        gScanCodeGun_data_ready = 3;
        ret = 1;
        if ( (!strcmp(Local_Config_Information->Test_Process, "PT2")
           || !strcmp(Local_Config_Information->Test_Process, "PT3")
           || !strcmp(Local_Config_Information->Test_Process, "SWEEP")
           || !strcmp(Local_Config_Information->Test_Process, "DropLevel"))
          && Local_Config_Information->Test_Info.Factory_Mode )
        {
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf("%s : Customer repair mode, use level stored in eeprom\n", "main");
          strcpy(tmp1, "Customer repair mode, use level stored in eeprom");
          log_to_file(tmp1, time_stamp_0);
        }

        print_local_config_after_parse_MES_system_information();
        gFind_test_standard = 1;
        lcd_common_show("Find test std", "Insert Board", "Press Start Key");
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : found test standard, Press Start Key to Begin Test\n", "main");
        strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
        log_to_file(tmp1, time_stamp_0);
      }

      if ( read_ipreport_key_val() )
      {
        goto LABEL_x1A118;
      }

      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : got user input \n", "main");
      strcpy(tmp1, "got user input ");
      log_to_file(tmp1, time_stamp_0);
      lcd_clear_result();
      lcd_show(0, "Start Test");
      g_droplevel = 0;
      while ( !check_chain() )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "No Hashboard");
        lcd_show(2, "Insert Board 1st");
        lcd_show(3, "Press Start Key");
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : Didn't detect hashboard\n", "main");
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
      if ( !ret )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "eeprom/pic error");
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : can't decode eeprom data, maybe pic lost firmware\n", "main");
        strcpy(tmp1, "can't decode eeprom data, maybe pic lost firmware");
        log_to_file(tmp1, time_stamp_0);
        if ( g_user_chain != 255 )
        {
          lcd_show(2, "try PT1 again");
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf("%s : try do PT1 with scan gun\n", "main");
          strcpy(tmp1, "try do PT1 with scan gun");
          log_to_file(tmp1, time_stamp_0);
          return -1;
        }

        lcd_show(3, "try another board");
        gScanCodeGun_data_ready = 0;
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : try another hash board\n", "main");
        strcpy(tmp1, "try another hash board");
        log_to_file(tmp1, time_stamp_0);
        gCheck_chain_status = 1;
        goto LABEL_x1A118;
      }

      print_local_config_after_parse_MES_system_information();
      gFind_test_standard = 1;
      lcd_common_show("Find test", "standard", "Press Start Key");
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : found test standard, Press Start Key to Begin Test\n", "main");
      strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
      log_to_file(tmp1, time_stamp_0);
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf(
        "%s : build version information::  %s.\n\n",
        "main",
        "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
      snprintf(
        tmp1,
        256u,
        "build version information::  %s.\n",
        "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
      log_to_file(tmp1, time_stamp_0);
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : author information::  %s.\n\n", "main", "author: harlay      email: harlay.liu@bitmain.com");
      snprintf(tmp1, 256u, "author information::  %s.\n", "author: harlay      email: harlay.liu@bitmain.com");
      log_to_file(tmp1, time_stamp_0);
      set_env_temp(65535);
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
          printf("%s ", time_stamp);
          printf("%s : SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn, "PT1", response_msg);
          snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn, "PT1", response_msg);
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn,
                "PT1",
                _result_ == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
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
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn, "PT1", _result_ == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn, "PT1", _result_ == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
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
          printf("%s ", time_stamp);
          printf(
            "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
            "main",
            board_sn_0,
            "PT1new",
            response_msg);
          snprintf(
            tmp1,
            256u,
            "SN:%s %s test is disallowed by MES, response_msg:%s",
            board_sn_0,
            "PT1new",
            response_msg);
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn_0,
                "PT1new",
                _result__0 == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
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
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_0, "PT1new", _result__0 == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_0, "PT1new", _result__0 == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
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
          printf("%s ", time_stamp);
          printf("%s : SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_1, "PT1+", response_msg);
          snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_1, "PT1+", response_msg);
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn_1,
                "PT1+",
                _result__1 == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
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
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_1, "PT1+", _result__1 == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_1, "PT1+", _result__1 == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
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
          printf("%s ", time_stamp);
          printf("%s : SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_2, "PT2", response_msg);
          snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_2, "PT2", response_msg);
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn_2,
                "PT2",
                _result__2 == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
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
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_2, "PT2", _result__2 == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_2, "PT2", _result__2 == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
      }

      else if ( !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
      {
        if ( g_eeprom_version != 4 )
        {
          memset(response_msg, 0, sizeof(response_msg));
          memset(time_stamp_0, 0, sizeof(time_stamp_0));
          memset(board_sn_4, 0, sizeof(board_sn_4));
          strncpy(board_sn_4, sn.board_sn, 20u);
          _result__4 = get_pt2_test_permission(board_sn_4, response_msg);
          if ( _result__4 )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
              "main",
              board_sn_4,
              "SWEEP",
              response_msg);
            snprintf(
              tmp1,
              256u,
              "SN:%s %s test is disallowed by MES, response_msg:%s",
              board_sn_4,
              "SWEEP",
              response_msg);
            log_to_file(tmp1, time_stamp);
            lcd_clear_result();
            lcd_show(0, "mes disallowed");
            memset(lcd_data_10, 0, sizeof(lcd_data_10));
            snprintf(lcd_data_10, 16u, "%s", response_msg);
            lcd_show(1, lcd_data_10);
          }
          else
          {
            _result__4 = Single_Board_Sweep_Test();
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
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                  "main",
                  board_sn_4,
                  "SWEEP",
                  _result__4 == 0,
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
                  "SN:%s  %s result:%d send failed to mes, response_msg:%s",
                  board_sn_4,
                  "SWEEP",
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
              printf("%s ", time_stamp);
              printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_4, "SWEEP", _result__4 == 0);
              snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_4, "SWEEP", _result__4 == 0);
              log_to_file(tmp1, time_stamp);
            }
          }

LABEL_x19F08:
          sweep_exit();
          goto LABEL_x19F2A;
        }

        memset(response_msg, 0, sizeof(response_msg));
        memset(time_stamp_0, 0, sizeof(time_stamp_0));
        memset(board_sn_3, 0, sizeof(board_sn_3));
        strncpy(board_sn_3, sn.board_sn, 20u);
        _result__3 = get_pt2_test_permission(board_sn_3, response_msg);
        if ( _result__3 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_3, "PT2", response_msg);
          snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_3, "PT2", response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "mes disallowed");
          memset(lcd_data_8, 0, sizeof(lcd_data_8));
          snprintf(lcd_data_8, 16u, "%s", response_msg);
          lcd_show(1, lcd_data_8);
        }
        else
        {
          _result__3 = Single_Board_PT2_Test();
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn_3,
                "PT2",
                _result__3 == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
                "SN:%s  %s result:%d send failed to mes, response_msg:%s",
                board_sn_3,
                "PT2",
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
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_3, "PT2", _result__3 == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_3, "PT2", _result__3 == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
      }

      else if ( !strcmp(Local_Config_Information->Test_Process, "PT3") )
      {
        if ( g_eeprom_version != 4 )
        {
          memset(response_msg, 0, sizeof(response_msg));
          memset(time_stamp_0, 0, sizeof(time_stamp_0));
          memset(board_sn_6, 0, sizeof(board_sn_6));
          strncpy(board_sn_6, sn.board_sn, 20u);
          _result__6 = get_pt2_test_permission(board_sn_6, response_msg);
          if ( _result__6 )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
              "main",
              board_sn_6,
              "PT3",
              response_msg);
            snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_6, "PT3", response_msg);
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
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                  "main",
                  board_sn_6,
                  "PT3",
                  _result__6 == 0,
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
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
              printf("%s ", time_stamp);
              printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_6, "PT3", _result__6 == 0);
              snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_6, "PT3", _result__6 == 0);
              log_to_file(tmp1, time_stamp);
            }
          }

          goto LABEL_x19F08;
        }

        memset(response_msg, 0, sizeof(response_msg));
        memset(time_stamp_0, 0, sizeof(time_stamp_0));
        memset(board_sn_5, 0, sizeof(board_sn_5));
        strncpy(board_sn_5, sn.board_sn, 20u);
        _result__5 = get_pt2_test_permission(board_sn_5, response_msg);
        if ( _result__5 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : SN:%s %s test is disallowed by MES, response_msg:%s\n", "main", board_sn_5, "PT2", response_msg);
          snprintf(tmp1, 256u, "SN:%s %s test is disallowed by MES, response_msg:%s", board_sn_5, "PT2", response_msg);
          log_to_file(tmp1, time_stamp);
          lcd_clear_result();
          lcd_show(0, "mes disallowed");
          memset(lcd_data_12, 0, sizeof(lcd_data_12));
          snprintf(lcd_data_12, 16u, "%s", response_msg);
          lcd_show(1, lcd_data_12);
        }
        else
        {
          _result__5 = Single_Board_PT2_Test();
          memset(time_stamp_0, 0, sizeof(time_stamp_0));
          memset(response_msg, 0, sizeof(response_msg));
          error_no_5 = (unsigned __int8)_result__5;
          error_info_5 = (_result__5 & 0xFF00) >> 8;
          _send_result__5 = send_pt2_test_result(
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
              printf("%s ", time_stamp);
              printf(
                "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                "main",
                board_sn_5,
                "PT2",
                _result__5 == 0,
                response_msg);
              snprintf(
                tmp1,
                256u,
                "SN:%s  %s result:%d send failed to mes, response_msg:%s",
                board_sn_5,
                "PT2",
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
                is_pt1_5 = 0;
                save_mes_submit_result(0, time_stamp_0);
              }
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_5, "PT2", _result__5 == 0);
            snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_5, "PT2", _result__5 == 0);
            log_to_file(tmp1, time_stamp);
          }
        }
      }
      else
      {
        if ( !strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
        {
          Single_Board_Reset_Low_Test();
          goto LABEL_x19F2A;
        }

        if ( !strcmp(Local_Config_Information->Test_Process, "DropLevel") )
        {
          start_new_log(
            "DropLevel",
            sn.board_sn,
            Local_Config_Information->Hash_Board.Miner_Type,
            Local_Config_Information->Hash_Board.Board_Name);
          memset(response_msg, 0, sizeof(response_msg));
          memset(time_stamp_0, 0, sizeof(time_stamp_0));
          memset(board_sn_7, 0, sizeof(board_sn_7));
          strncpy(board_sn_7, sn.board_sn, 20u);
          _result__7 = get_pt2_test_permission(board_sn_7, response_msg);
          if ( _result__7 )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
              "main",
              board_sn_7,
              "DropLevel",
              response_msg);
            snprintf(
              tmp1,
              256u,
              "SN:%s %s test is disallowed by MES, response_msg:%s",
              board_sn_7,
              "DropLevel",
              response_msg);
            log_to_file(tmp1, time_stamp);
            lcd_clear_result();
            lcd_show(0, "mes disallowed");
            memset(lcd_data_16, 0, sizeof(lcd_data_16));
            snprintf(lcd_data_16, 16u, "%s", response_msg);
            lcd_show(1, lcd_data_16);
          }
          else
          {
            _result__7 = Single_Board_DropLevel_Test();
            memset(time_stamp_0, 0, sizeof(time_stamp_0));
            memset(response_msg, 0, sizeof(response_msg));
            error_no_7 = (unsigned __int8)_result__7;
            error_info_7 = (_result__7 & 0xFF00) >> 8;
            _send_result__7 = send_pt2_test_result(
                                board_sn_7,
                                _result__7 == 0,
                                (unsigned __int8)_result__7,
                                error_info_7,
                                time_stamp_0,
                                response_msg);
            if ( _send_result__7 )
            {
              if ( _send_result__7 != 4660 )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s  %s result:%d send failed to mes, response_msg:%s\n",
                  "main",
                  board_sn_7,
                  "DropLevel",
                  _result__7 == 0,
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
                  "SN:%s  %s result:%d send failed to mes, response_msg:%s",
                  board_sn_7,
                  "DropLevel",
                  _result__7 == 0,
                  response_msg);
                log_to_file(tmp1, time_stamp);
                lcd_clear_result();
                lcd_show(0, "send mes failed");
                memset(lcd_data_15, 0, sizeof(lcd_data_15));
                snprintf(lcd_data_15, 16u, "%s", response_msg);
                lcd_show(1, lcd_data_15);
                if ( _send_result__7 != 1 && _send_result__7 != -2 )
                {
                  is_pt1_7 = 0;
                  save_mes_submit_result(0, time_stamp_0);
                }
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_7, "DropLevel", _result__7 == 0);
              snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_7, "DropLevel", _result__7 == 0);
              log_to_file(tmp1, time_stamp);
            }
          }

          goto LABEL_x19F08;
        }

        lcd_common_show("Test Process", "error", nullptr);
      }

LABEL_x19F2A:
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf(
        "%s : build version information::  %s.\n\n",
        "main",
        "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
      snprintf(
        tmp1,
        256u,
        "build version information::  %s.\n",
        "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16");
      log_to_file(tmp1, time_stamp_0);
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : author information::  %s.\n\n", "main", "author: harlay      email: harlay.liu@bitmain.com");
      snprintf(tmp1, 256u, "author information::  %s.\n", "author: harlay      email: harlay.liu@bitmain.com");
      log_to_file(tmp1, time_stamp_0);
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : TEST OVER...\n", "main");
      strcpy(tmp1, "TEST OVER...");
      log_to_file(tmp1, time_stamp_0);
      submit_cur_log();
      gCheck_chain_status = 1;
      if ( g_user_chain != 255 )
      {
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : g_user_chain:%d,exit test.\n", "main", g_user_chain);
        snprintf(tmp1, 256u, "g_user_chain:%d,exit test.", g_user_chain);
        log_to_file(tmp1, time_stamp_0);
        sleep(10u);
        return 0;
      }

LABEL_x1A118:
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
  }

  if ( g_user_chain == 112 )
  {
    create_midstate_bin();
  }

  printf("chain ID error, should < 3");
  return -1;
}
