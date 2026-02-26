int write_EEPROM_PT1_marker()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2049]; // [sp+34h] [bp+34h] BYREF
  uint8_t marker_back; // [sp+835h] [bp+835h] BYREF
  uint8_t marker; // [sp+836h] [bp+836h] BYREF
  bool ret; // [sp+837h] [bp+837h]

  marker = 90;
  marker_back = 0;
  ret = 1;
  if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    if ( eeprom_write(gChain, gEEPROM_length - 1, &marker, 1u) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Write marker into EEPROM fail\n");
      strcpy(tmp1, "Write marker into EEPROM fail");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }

    else if ( eeprom_read(gChain, gEEPROM_length - 1, &marker_back, 1u) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Read marker from EEPROM fail\n");
      strcpy(tmp1, "Read marker from EEPROM fail");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }

    else if ( marker_back == 90 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: check marker saved in EEPROM success\n");
      strcpy(tmp1, "check marker saved in EEPROM success");
      log_to_file(tmp1, time_stamp);
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: check EEPROM marker fail. read bak is: 0x%02x\n");
      sub_4B58C(tmp1, 2048u, "check EEPROM marker fail. read bak is: 0x%02x");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    gHistory_Result[gPattern_test_counter].eeprom_ok;
    sub_4B38C("%s: gEEPROM_OK is %s, so no need write eeprom PT1 marker\n");
    gHistory_Result[gPattern_test_counter].eeprom_ok;
    sub_4B58C(tmp1, 2048u, "gEEPROM_OK is %s, so no need write eeprom PT1 marker");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
