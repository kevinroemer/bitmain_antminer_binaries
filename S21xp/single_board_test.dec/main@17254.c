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
  char lcd_data_12[16]; // [sp+214h] [bp+204h] BYREF
  char lcd_data_11[16]; // [sp+224h] [bp+214h] BYREF
  char board_sn_5[20]; // [sp+234h] [bp+224h] BYREF
  char lcd_data_10[16]; // [sp+248h] [bp+238h] BYREF
  char lcd_data_9[16]; // [sp+258h] [bp+248h] BYREF
  char board_sn_4[20]; // [sp+268h] [bp+258h] BYREF
  char lcd_data_8[16]; // [sp+27Ch] [bp+26Ch] BYREF
  char lcd_data_7[16]; // [sp+28Ch] [bp+27Ch] BYREF
  char board_sn_3[20]; // [sp+29Ch] [bp+28Ch] BYREF
  char lcd_data_6[16]; // [sp+2B0h] [bp+2A0h] BYREF
  char lcd_data_5[16]; // [sp+2C0h] [bp+2B0h] BYREF
  char board_sn_2[20]; // [sp+2D0h] [bp+2C0h] BYREF
  char lcd_data_4[16]; // [sp+2E4h] [bp+2D4h] BYREF
  char lcd_data_3[16]; // [sp+2F4h] [bp+2E4h] BYREF
  char board_sn_1[20]; // [sp+304h] [bp+2F4h] BYREF
  char lcd_data_2[16]; // [sp+318h] [bp+308h] BYREF
  char lcd_data_1[16]; // [sp+328h] [bp+318h] BYREF
  char board_sn_0[20]; // [sp+338h] [bp+328h] BYREF
  char lcd_data_0[16]; // [sp+34Ch] [bp+33Ch] BYREF
  char lcd_data[16]; // [sp+35Ch] [bp+34Ch] BYREF
  char board_sn[20]; // [sp+36Ch] [bp+35Ch] BYREF
  uint32_t fpgaval; // [sp+380h] [bp+370h] BYREF
  sigaction sa; // [sp+384h] [bp+374h] BYREF
  sigaction handler; // [sp+410h] [bp+400h] BYREF
  bool is_pt1_5; // [sp+49Fh] [bp+48Fh]
  int _send_result__5; // [sp+4A0h] [bp+490h]
  int error_info_5; // [sp+4A4h] [bp+494h]
  int error_no_5; // [sp+4A8h] [bp+498h]
  int _result__5; // [sp+4ACh] [bp+49Ch]
  bool is_pt1_4; // [sp+4B3h] [bp+4A3h]
  int _send_result__4; // [sp+4B4h] [bp+4A4h]
  int error_info_4; // [sp+4B8h] [bp+4A8h]
  int error_no_4; // [sp+4BCh] [bp+4ACh]
  int _result__4; // [sp+4C0h] [bp+4B0h]
  bool is_pt1_3; // [sp+4C7h] [bp+4B7h]
  int _send_result__3; // [sp+4C8h] [bp+4B8h]
  int error_info_3; // [sp+4CCh] [bp+4BCh]
  int error_no_3; // [sp+4D0h] [bp+4C0h]
  int _result__3; // [sp+4D4h] [bp+4C4h]
  bool is_pt1_2; // [sp+4DBh] [bp+4CBh]
  int _send_result__2; // [sp+4DCh] [bp+4CCh]
  int error_info_2; // [sp+4E0h] [bp+4D0h]
  int error_no_2; // [sp+4E4h] [bp+4D4h]
  int _result__2; // [sp+4E8h] [bp+4D8h]
  bool is_pt1_1; // [sp+4EFh] [bp+4DFh]
  int _send_result__1; // [sp+4F0h] [bp+4E0h]
  int error_info_1; // [sp+4F4h] [bp+4E4h]
  int error_no_1; // [sp+4F8h] [bp+4E8h]
  int _result__1; // [sp+4FCh] [bp+4ECh]
  bool is_pt1_0; // [sp+503h] [bp+4F3h]
  int _send_result__0; // [sp+504h] [bp+4F4h]
  int error_info_0; // [sp+508h] [bp+4F8h]
  int error_no_0; // [sp+50Ch] [bp+4FCh]
  int _result__0; // [sp+510h] [bp+500h]
  bool is_pt1; // [sp+517h] [bp+507h]
  int _send_result_; // [sp+518h] [bp+508h]
  int error_info; // [sp+51Ch] [bp+50Ch]
  int error_no; // [sp+520h] [bp+510h]
  int _result_; // [sp+524h] [bp+514h]
  uint32_t i; // [sp+528h] [bp+518h]
  bool ret; // [sp+52Fh] [bp+51Fh]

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
    "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
  snprintf(
    tmp1,
    256u,
    "build version information::  %s.\n",
    "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
  log_to_file(tmp1, time_stamp_0);
  print_time_stamp(time_stamp_0, 48);
  printf("%s ", time_stamp_0);
  printf("%s : author information::  %s.\n\n", "main", "author: harlay      email: harlay.liu@bitmain.com");
  snprintf(tmp1, 256u, "author information::  %s.\n", "author: harlay      email: harlay.liu@bitmain.com");
  log_to_file(tmp1, time_stamp_0);
  if ( argc != 2 )
  {
    goto LABEL_x17510;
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

LABEL_x17510:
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
      return 2048;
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
        return 2048;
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
    start_upload_repaire_data();
    while ( 1 )
    {
      if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun || gFind_test_standard )
      {
        goto LABEL_x17DF2;
      }

      ret = scan_code_from_hashboard();
      if ( !ret )
      {
        gFind_test_standard = 0;
      }

      else if ( (!strcmp(Local_Config_Information->Test_Process, "PT2")
              || !strcmp(Local_Config_Information->Test_Process, "PT3")
              || !strcmp(Local_Config_Information->Test_Process, "SWEEP")
              || !strcmp(Local_Config_Information->Test_Process, "DropLevel"))
             && Local_Config_Information->Test_Info.Factory_Mode
             && !prepare_test_standard() )
      {
        gScanCodeGun_data_ready = 0;
      }
      else
      {
        print_local_config_after_parse_MES_system_information();
        gFind_test_standard = 1;
        lcd_common_show("Find test std", "Insert Board", "Press Start Key");
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : found test standard, Press Start Key to Begin Test\n", "main");
        strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
        log_to_file(tmp1, time_stamp_0);

LABEL_x17DF2:
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, Local_Config_Information->Test_Process);
        lcd_show(2, "Press Key");
        lcd_show(3, "to test");
        while ( read_ipreport_key_val() )
        {
          ;
        }

        if ( read_ipreport_key_val() )
        {
          goto LABEL_x19F9C;
        }

        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : got user input \n", "main");
        strcpy(tmp1, "got user input ");
        log_to_file(tmp1, time_stamp_0);
        lcd_clear_result();
        lcd_show(0, "Start Test");
        lcd_show(1, "Check Chain...");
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
        if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
        {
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
            goto LABEL_x19F9C;
          }

          if ( strcmp(Local_Config_Information->Test_Process, "PT2")
            && strcmp(Local_Config_Information->Test_Process, "PT3")
            && strcmp(Local_Config_Information->Test_Process, "SWEEP")
            && strcmp(Local_Config_Information->Test_Process, "DropLevel")
            || !Local_Config_Information->Test_Info.Factory_Mode
            || prepare_test_standard() )
          {
            print_local_config_after_parse_MES_system_information();
            gFind_test_standard = 1;
            lcd_common_show("Find test", "standard", "Press Start Key");
            print_time_stamp(time_stamp_0, 48);
            printf("%s ", time_stamp_0);
            printf("%s : found test standard, Press Start Key to Begin Test\n", "main");
            strcpy(tmp1, "found test standard, Press Start Key to Begin Test");
            log_to_file(tmp1, time_stamp_0);
            goto LABEL_x182B6;
          }

          gScanCodeGun_data_ready = 0;
        }
        else
        {
LABEL_x182B6:
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf(
            "%s : build version information::  %s.\n\n",
            "main",
            "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
          snprintf(
            tmp1,
            256u,
            "build version information::  %s.\n",
            "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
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
              printf(
                "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                "main",
                board_sn,
                "PT1",
                response_msg);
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
              error_no = (unsigned __int16)_result_;
              error_info = HIWORD(_result_);
              _send_result_ = send_pt1_test_result(
                                board_sn,
                                _result_ == 0,
                                (unsigned __int16)_result_,
                                HIWORD(_result_),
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

              upload_repaire_info_after_test(_result_, "PT1");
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
              error_no_0 = (unsigned __int16)_result__0;
              error_info_0 = HIWORD(_result__0);
              _send_result__0 = send_pt1_test_result(
                                  board_sn_0,
                                  _result__0 == 0,
                                  (unsigned __int16)_result__0,
                                  HIWORD(_result__0),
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

              upload_repaire_info_after_test(_result__0, "PT1new");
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
              printf(
                "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                "main",
                board_sn_1,
                "PT1+",
                response_msg);
              snprintf(
                tmp1,
                256u,
                "SN:%s %s test is disallowed by MES, response_msg:%s",
                board_sn_1,
                "PT1+",
                response_msg);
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
              error_no_1 = (unsigned __int16)_result__1;
              error_info_1 = HIWORD(_result__1);
              _send_result__1 = send_pt1_test_result(
                                  board_sn_1,
                                  _result__1 == 0,
                                  (unsigned __int16)_result__1,
                                  HIWORD(_result__1),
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

              upload_repaire_info_after_test(_result__1, "PT1+");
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
              printf(
                "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                "main",
                board_sn_2,
                "PT2",
                response_msg);
              snprintf(
                tmp1,
                256u,
                "SN:%s %s test is disallowed by MES, response_msg:%s",
                board_sn_2,
                "PT2",
                response_msg);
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
              error_no_2 = (unsigned __int16)_result__2;
              error_info_2 = HIWORD(_result__2);
              _send_result__2 = send_pt2_test_result(
                                  board_sn_2,
                                  _result__2 == 0,
                                  (unsigned __int16)_result__2,
                                  HIWORD(_result__2),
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

              upload_repaire_info_after_test(_result__2, "PT2");
            }
          }
          else
          {
            if ( !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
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
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                  "main",
                  board_sn_3,
                  "SWEEP",
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
                  "SN:%s %s test is disallowed by MES, response_msg:%s",
                  board_sn_3,
                  "SWEEP",
                  response_msg);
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
                error_no_3 = (unsigned __int16)_result__3;
                error_info_3 = HIWORD(_result__3);
                _send_result__3 = send_pt2_test_result(
                                    board_sn_3,
                                    _result__3 == 0,
                                    (unsigned __int16)_result__3,
                                    HIWORD(_result__3),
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
                      "SWEEP",
                      _result__3 == 0,
                      response_msg);
                    snprintf(
                      tmp1,
                      256u,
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
                  printf("%s ", time_stamp);
                  printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_3, "SWEEP", _result__3 == 0);
                  snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_3, "SWEEP", _result__3 == 0);
                  log_to_file(tmp1, time_stamp);
                }

                upload_repaire_info_after_test(_result__3, "SWEEP");
              }

LABEL_x19D8E:
              sweep_exit();
              goto LABEL_x19DAE;
            }

            if ( !strcmp(Local_Config_Information->Test_Process, "PT3") )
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
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                  "main",
                  board_sn_4,
                  "PT3",
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
                  "SN:%s %s test is disallowed by MES, response_msg:%s",
                  board_sn_4,
                  "PT3",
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
                _result__4 = Single_Board_PT3_Test();
                memset(time_stamp_0, 0, sizeof(time_stamp_0));
                memset(response_msg, 0, sizeof(response_msg));
                error_no_4 = (unsigned __int16)_result__4;
                error_info_4 = HIWORD(_result__4);
                _send_result__4 = send_pt2_test_result(
                                    board_sn_4,
                                    _result__4 == 0,
                                    (unsigned __int16)_result__4,
                                    HIWORD(_result__4),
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
                      "PT3",
                      _result__4 == 0,
                      response_msg);
                    snprintf(
                      tmp1,
                      256u,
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
                  printf("%s ", time_stamp);
                  printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_4, "PT3", _result__4 == 0);
                  snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_4, "PT3", _result__4 == 0);
                  log_to_file(tmp1, time_stamp);
                }

                upload_repaire_info_after_test(_result__4, "PT3");
              }

              goto LABEL_x19D8E;
            }

            if ( !strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
            {
              Single_Board_Reset_Low_Test();
              goto LABEL_x19DAE;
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
              memset(board_sn_5, 0, sizeof(board_sn_5));
              strncpy(board_sn_5, sn.board_sn, 20u);
              _result__5 = get_pt2_test_permission(board_sn_5, response_msg);
              if ( _result__5 )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : SN:%s %s test is disallowed by MES, response_msg:%s\n",
                  "main",
                  board_sn_5,
                  "DropLevel",
                  response_msg);
                snprintf(
                  tmp1,
                  256u,
                  "SN:%s %s test is disallowed by MES, response_msg:%s",
                  board_sn_5,
                  "DropLevel",
                  response_msg);
                log_to_file(tmp1, time_stamp);
                lcd_clear_result();
                lcd_show(0, "mes disallowed");
                memset(lcd_data_12, 0, sizeof(lcd_data_12));
                snprintf(lcd_data_12, 16u, "%s", response_msg);
                lcd_show(1, lcd_data_12);
              }
              else
              {
                _result__5 = Single_Board_DropLevel_Test();
                memset(time_stamp_0, 0, sizeof(time_stamp_0));
                memset(response_msg, 0, sizeof(response_msg));
                error_no_5 = (unsigned __int16)_result__5;
                error_info_5 = HIWORD(_result__5);
                _send_result__5 = send_pt2_test_result(
                                    board_sn_5,
                                    _result__5 == 0,
                                    (unsigned __int16)_result__5,
                                    HIWORD(_result__5),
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
                      "DropLevel",
                      _result__5 == 0,
                      response_msg);
                    snprintf(
                      tmp1,
                      256u,
                      "SN:%s  %s result:%d send failed to mes, response_msg:%s",
                      board_sn_5,
                      "DropLevel",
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
                  printf("%s : SN:%s %s result:%d send ok to mes\n", "main", board_sn_5, "DropLevel", _result__5 == 0);
                  snprintf(tmp1, 256u, "SN:%s %s result:%d send ok to mes", board_sn_5, "DropLevel", _result__5 == 0);
                  log_to_file(tmp1, time_stamp);
                }

                upload_repaire_info_after_test(_result__5, "DropLevel");
              }

              goto LABEL_x19D8E;
            }

            lcd_common_show("Test Process", "error", nullptr);
          }

LABEL_x19DAE:
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf(
            "%s : build version information::  %s.\n\n",
            "main",
            "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
          snprintf(
            tmp1,
            256u,
            "build version information::  %s.\n",
            "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05");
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

LABEL_x19F9C:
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
    }
  }

  if ( g_user_chain == 112 )
  {
    create_midstate_bin();
  }

  printf("chain ID error, should < 3");
  return -1;
}
