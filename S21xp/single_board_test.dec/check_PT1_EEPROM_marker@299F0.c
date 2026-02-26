int check_PT1_EEPROM_marker()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[259]; // [sp+34h] [bp+34h] BYREF
  uint8_t marker_back; // [sp+137h] [bp+137h] BYREF
  int counter; // [sp+138h] [bp+138h]
  int32_t ret; // [sp+13Ch] [bp+13Ch]

  marker_back = 0;
  ret = 0;
  counter = 3;
  while ( counter-- )
  {
    ret = eeprom_read(gChain, gEEPROM_length - 1, &marker_back, 1u);
    if ( !ret && marker_back == 90 )
    {
      break;
    }

    ret = -1;
  }

  if ( ret == -1 )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "This hashboard");
    lcd_show(2, "didn't do PT1");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : PT1 marker is 0x%02x...\n", "check_PT1_EEPROM_marker", marker_back);
    snprintf(tmp1, 256u, "PT1 marker is 0x%02x...", marker_back);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : This board didn't do PT1\n", "check_PT1_EEPROM_marker");
    strcpy(tmp1, "This board didn't do PT1");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : PT1 marker got...\n", "check_PT1_EEPROM_marker");
    strcpy(tmp1, "PT1 marker got...");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
