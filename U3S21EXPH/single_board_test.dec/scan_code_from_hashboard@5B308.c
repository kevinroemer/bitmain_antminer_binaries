int scan_code_from_hashboard()
{
  char time_stamp[48]; // [sp+10h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+30h] BYREF
  char chip_bin_list[4]; // [sp+840h] [bp+830h] BYREF
  char chip_ftversion_2[16]; // [sp+844h] [bp+834h] BYREF
  char chip_ftversion_1[18]; // [sp+854h] [bp+844h] BYREF
  bool qrcode_ok; // [sp+866h] [bp+856h] BYREF
  bool sn_ok; // [sp+867h] [bp+857h] BYREF
  int chip_mbb_col; // [sp+868h] [bp+858h]
  uint8_t i; // [sp+86Fh] [bp+85Fh]

  sn_ok = 0;
  qrcode_ok = 0;
  i = 0;
  if ( gScanCodeGun_data_ready == 3 )
  {
    if ( display_12788 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Got Scan code");
      lcd_show(2, "Press");
      lcd_show(3, "Start Key");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: No need scan code, Press Start Key to Begin Test\n");
      strcpy(tmp1, "No need scan code, Press Start Key to Begin Test");
      log_to_file(tmp1, time_stamp);
      display_12788 = 0;
    }

    return 1;
  }

  reset_fpga(0);
  usleep((__useconds_t)&stru_249EC.st_value);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_hardware_version();
  sub_4B38C("%s: FPGA version is 0x%08x\n");
  get_hardware_version();
  sub_4B58C(tmp1, 2048u, "FPGA version is 0x%08x");
  log_to_file(tmp1, time_stamp);
  enable_bypass_mode();
  check_scan_code_gun();
  set_bt8d_chain(gCode_gun_chain, 26u);
  flush_scanner_data();
  gScanCodeGun_data_ready = 0;
  while ( gScanCodeGun_data_ready != 3 )
  {
    sn_ok = 0;
    qrcode_ok = 0;
    if ( !read_ipreport_key_val() )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Please Scan code");
      lcd_show(2, "first");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Please Scan code first\n");
      strcpy(tmp1, "Please Scan code first");
      log_to_file(tmp1, time_stamp);
    }

    scan_hashboard_info(&sn, &qr_code, &sn_ok, &qrcode_ok, 1000);
    if ( sn_ok )
    {
      gScanCodeGun_data_ready |= 1u;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Got SN code... gScanCodeGun_data_ready = %d\n");
      sub_4B58C(tmp1, 2048u, "Got SN code... gScanCodeGun_data_ready = %d");
      log_to_file(tmp1, time_stamp);
    }

    if ( qrcode_ok )
    {
      gScanCodeGun_data_ready |= 2u;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Got QR code... gScanCodeGun_data_ready = %d\n");
      sub_4B58C(tmp1, 2048u, "Got QR code... gScanCodeGun_data_ready = %d");
      log_to_file(tmp1, time_stamp);
    }

    if ( gScanCodeGun_data_ready == 1 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "SN  OK");
      lcd_show(2, "Scan QR code");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Got SN code\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Got QR code\n");
      strcpy(tmp1, "Got QR code");
      log_to_file(tmp1, time_stamp);
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: SN data::[%s]\n");
  sub_4B58C(tmp1, 2048u, "SN data::[%s]");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: QR code data::\n");
  strcpy(tmp1, "QR code data::");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: factory_job::[%s].\n");
  sub_4B58C(tmp1, 2048u, "factory_job::[%s].");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_die::[%s].\n");
  sub_4B58C(tmp1, 2048u, "chip_die::[%s].");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_marking::[%s].\n");
  sub_4B58C(tmp1, 2048u, "chip_marking::[%s].");
  log_to_file(tmp1, time_stamp);
  chip_mbb_col = 0;
  if ( qr_code.chip_ftversion[5] == 77 )
  {
    multiple_ft_bin_info_decompress(
      qr_code.chip_ftversion,
      chip_ftversion_1,
      chip_ftversion_2,
      qr_code.chip_bin,
      chip_bin_list,
      (int *)chip_mbb_col);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: MBB chip_ftversion:FT1[%s],BIN%c,FT2[%s],BIN%c,COL[%d]\n");
    sub_4B58C(tmp1, 2048u, "MBB chip_ftversion:FT1[%s],BIN%c,FT2[%s],BIN%c,COL[%d]");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: chip_ftversion::[%s].\n");
    sub_4B58C(tmp1, 2048u, "chip_ftversion::[%s].");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: chip_bin::[%s].\n");
    sub_4B58C(tmp1, 2048u, "chip_bin::[%s].");
  }

  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: temp_sensor_type::[%s].\n");
  sub_4B58C(tmp1, 2048u, "temp_sensor_type::[%s].");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: hashboard_ctrl_code::[%s].\n");
  sub_4B58C(tmp1, 2048u, "hashboard_ctrl_code::[%s].");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: hashboard_index::[%s].\n");
  sub_4B58C(tmp1, 2048u, "hashboard_index::[%s].");
  log_to_file(tmp1, time_stamp);
  if ( check_sn_qr_code_legality(&sn, &qr_code) )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Got Scan code");
    lcd_show(2, "wait for find");
    lcd_show(3, "test standard");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: got scan code\n");
    strcpy(tmp1, "got scan code");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  gScanCodeGun_data_ready = 0;
  return 0;
}
