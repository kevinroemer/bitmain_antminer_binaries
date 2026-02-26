int prepare_test_standard()
{
  Hash_Board *p_Hash_Board; // r4
  char *Board_Name; // r5
  char *Asic_Type; // r6
  uint32_t bin; // r0
  char time_stamp[48]; // [sp+14h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+34h] BYREF
  char chip_technology[4]; // [sp+844h] [bp+834h] BYREF
  char bom_version[4]; // [sp+848h] [bp+838h] BYREF
  char hw_version[8]; // [sp+84Ch] [bp+83Ch] BYREF

  *(_DWORD *)hw_version = 0;
  *(_DWORD *)bom_version = 0;
  *(_DWORD *)chip_technology = 0;
  substr(qr_code.hashboard_ctrl_code, 0, 3u, hw_version);
  substr(qr_code.hashboard_ctrl_code, 3u, 2u, bom_version);
  substr(qr_code.hashboard_ctrl_code, 5u, 2u, chip_technology);
  p_Hash_Board = &Local_Config_Information->Hash_Board;
  Board_Name = Local_Config_Information->Hash_Board.Board_Name;
  Asic_Type = Local_Config_Information->Hash_Board.Asic_Type;
  bin = get_chip_bin(&qr_code);
  if ( !find_test_standard_position(
          p_Hash_Board->Miner_Type,
          Board_Name,
          Asic_Type,
          hw_version,
          bom_version,
          chip_technology,
          qr_code.chip_ftversion,
          bin) )
  {
    gFind_test_standard = 0;
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Can't find");
    lcd_show(2, "test standard");
    lcd_show(3, "please re-scan");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Can't find test standard\n", "prepare_test_standard");
    strcpy(tmp1, "Can't find test standard");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    gFind_test_standard = 1;
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Find test");
    lcd_show(2, "standard");
    lcd_show(3, "Press Start Key");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: find test standard, Press Start Key to Begin Test\n", "prepare_test_standard");
    strcpy(tmp1, "find test standard, Press Start Key to Begin Test");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
