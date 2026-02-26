int write_EEPROM_PT1_marker()
{
  const char *v0; // r3
  const char *v1; // r3
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[257]; // [sp+34h] [bp+34h] BYREF
  uint8_t marker_back; // [sp+135h] [bp+135h] BYREF
  uint8_t marker; // [sp+136h] [bp+136h] BYREF
  bool ret; // [sp+137h] [bp+137h]

  marker = 90;
  marker_back = 0;
  ret = 1;
  if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    if ( eeprom_write(gChain, gEEPROM_length - 1, &marker, 1u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write marker into EEPROM fail\n", "write_EEPROM_PT1_marker");
      strcpy(tmp1, "Write marker into EEPROM fail");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }

    else if ( eeprom_read(gChain, gEEPROM_length - 1, &marker_back, 1u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Read marker from EEPROM fail\n", "write_EEPROM_PT1_marker");
      strcpy(tmp1, "Read marker from EEPROM fail");
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }

    else if ( marker_back == 90 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : check marker saved in EEPROM success\n", "write_EEPROM_PT1_marker");
      strcpy(tmp1, "check marker saved in EEPROM success");
      log_to_file(tmp1, time_stamp);
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : check EEPROM marker fail. read bak is: 0x%02x\n", "write_EEPROM_PT1_marker", marker_back);
      snprintf(tmp1, 256u, "check EEPROM marker fail. read bak is: 0x%02x", marker_back);
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      v0 = "true";
    }
    else
    {
      v0 = "false";
    }

    printf("%s : gEEPROM_OK is %s, so no need write eeprom PT1 marker\n", "write_EEPROM_PT1_marker", v0);
    if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      v1 = "true";
    }
    else
    {
      v1 = "false";
    }

    snprintf(tmp1, 256u, "gEEPROM_OK is %s, so no need write eeprom PT1 marker", v1);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
