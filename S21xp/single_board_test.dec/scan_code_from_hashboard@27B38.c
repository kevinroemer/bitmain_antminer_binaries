int scan_code_from_hashboard()
{
  uint32_t hardware_version; // r0
  uint32_t v1; // r0
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[257]; // [sp+3Ch] [bp+34h] BYREF
  bool qrcode_ok; // [sp+13Dh] [bp+135h] BYREF
  bool sn_ok; // [sp+13Eh] [bp+136h] BYREF
  uint8_t i; // [sp+13Fh] [bp+137h]

  sn_ok = 0;
  qrcode_ok = 0;
  i = 0;
  if ( gScanCodeGun_data_ready == 3 )
  {
    if ( display_12329 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Got Scan code");
      lcd_show(2, "Press");
      lcd_show(3, "Start Key");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : No need scan code, Press Start Key to Begin Test\n", "scan_code_from_hashboard");
      strcpy(tmp1, "No need scan code, Press Start Key to Begin Test");
      log_to_file(tmp1, time_stamp);
      display_12329 = 0;
    }

    return 1;
  }

  reset_fpga(0);
  usleep(150000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  hardware_version = get_hardware_version();
  printf("%s : FPGA version is 0x%08x\n", "scan_code_from_hashboard", hardware_version);
  v1 = get_hardware_version();
  snprintf(tmp1, 256u, "FPGA version is 0x%08x", v1);
  log_to_file(tmp1, time_stamp);
  enable_bypass_mode();
  if ( (unsigned __int8)check_scan_code_gun() == 1 )
  {
    set_bt8d_chain(gCode_gun_chain, 26u);
    flush_scanner_data();
    gScanCodeGun_data_ready = 0;
    lcd_common_show("Scan", "QR Code", nullptr);
    while ( gScanCodeGun_data_ready != 3 )
    {
      sn_ok = 0;
      qrcode_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : wait gScanCodeGun_data_ready\n", "scan_code_from_hashboard");
      strcpy(tmp1, "wait gScanCodeGun_data_ready");
      log_to_file(tmp1, time_stamp);
      if ( !read_ipreport_key_val() )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Please Scan code");
        lcd_show(2, "first");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Please Scan code first\n", "scan_code_from_hashboard");
        strcpy(tmp1, "Please Scan code first");
        log_to_file(tmp1, time_stamp);
      }

      scan_hashboard_info(&sn, &qr_code, &sn_ok, &qrcode_ok, 1000);
      if ( sn_ok )
      {
        gScanCodeGun_data_ready |= 1u;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Got SN code... gScanCodeGun_data_ready = %d\n",
          "scan_code_from_hashboard",
          gScanCodeGun_data_ready);
        snprintf(tmp1, 256u, "Got SN code... gScanCodeGun_data_ready = %d", gScanCodeGun_data_ready);
        log_to_file(tmp1, time_stamp);
      }

      if ( qrcode_ok )
      {
        gScanCodeGun_data_ready |= 2u;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Got QR code... gScanCodeGun_data_ready = %d\n",
          "scan_code_from_hashboard",
          gScanCodeGun_data_ready);
        snprintf(tmp1, 256u, "Got QR code... gScanCodeGun_data_ready = %d", gScanCodeGun_data_ready);
        log_to_file(tmp1, time_stamp);
      }

      if ( gScanCodeGun_data_ready == 1 )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "SN  OK");
        lcd_show(2, "Scan QR code");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Got SN code\n", "scan_code_from_hashboard");
        strcpy(tmp1, "Got SN code");
        log_to_file(tmp1, time_stamp);
      }

      if ( gScanCodeGun_data_ready == 2 )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "QR code OK");
        lcd_show(2, "Scan SN code");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Got QR code\n", "scan_code_from_hashboard");
        strcpy(tmp1, "Got QR code");
        log_to_file(tmp1, time_stamp);
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : SN data::[%s]\n", "scan_code_from_hashboard", sn.board_sn);
    snprintf(tmp1, 256u, "SN data::[%s]", sn.board_sn);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : QR code data::\n", "scan_code_from_hashboard");
    strcpy(tmp1, "QR code data::");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : factory_job::[%s].\n", "scan_code_from_hashboard", qr_code.factory_job);
    snprintf(tmp1, 256u, "factory_job::[%s].", qr_code.factory_job);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : chip_die::[%s].\n", "scan_code_from_hashboard", qr_code.chip_die);
    snprintf(tmp1, 256u, "chip_die::[%s].", qr_code.chip_die);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : chip_marking::[%s].\n", "scan_code_from_hashboard", qr_code.chip_marking);
    snprintf(tmp1, 256u, "chip_marking::[%s].", qr_code.chip_marking);
    log_to_file(tmp1, time_stamp);
    if ( !check_is_multiple_ft_version(qr_code.chip_ftversion) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_bin::[%s].\n", "scan_code_from_hashboard", qr_code.chip_bin);
      snprintf(tmp1, 256u, "chip_bin::[%s].", qr_code.chip_bin);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_ftversion::[%s].\n", "scan_code_from_hashboard", qr_code.chip_ftversion);
      snprintf(tmp1, 256u, "chip_ftversion::[%s].", qr_code.chip_ftversion);
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      log_out_multiple_ft_bin_info(&qr_code.ft_bin_list);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : temp_sensor_type::[%s].\n", "scan_code_from_hashboard", qr_code.temp_sensor_type);
    snprintf(tmp1, 256u, "temp_sensor_type::[%s].", qr_code.temp_sensor_type);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : hashboard_ctrl_code::[%s].\n", "scan_code_from_hashboard", qr_code.hashboard_ctrl_code);
    snprintf(tmp1, 256u, "hashboard_ctrl_code::[%s].", qr_code.hashboard_ctrl_code);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : hashboard_index::[%s].\n", "scan_code_from_hashboard", qr_code.hashboard_index);
    snprintf(tmp1, 256u, "hashboard_index::[%s].", qr_code.hashboard_index);
    log_to_file(tmp1, time_stamp);
    if ( !check_sn_qr_code_legality(&sn, &qr_code) )
    {
      gScanCodeGun_data_ready = 0;
      return 0;
    }

    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Got Scan code");
    lcd_show(2, "wait for find");
    lcd_show(3, "test standard");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : got scan code\n", "scan_code_from_hashboard");
    strcpy(tmp1, "got scan code");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Scan code gun don't plug on J4\n", "scan_code_from_hashboard");
  strcpy(tmp1, "Scan code gun don't plug on J4");
  log_to_file(tmp1, time_stamp);
  lcd_common_show("Scan code gun", "don't plug on", "J4");
  return 0;
}
