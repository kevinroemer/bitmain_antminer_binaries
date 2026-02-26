bool __cdecl Check_EEPROM(uint32_t EEPROM_length)
{
  char v3; // [sp+10h] [bp-600h] BYREF
  char v4; // [sp+210h] [bp-400h] BYREF
  char v5; // [sp+410h] [bp-200h] BYREF
  _DWORD v6[11]; // [sp+600h] [bp-10h] BYREF
  uint32_t EEPROM_lengtha; // [sp+62Ch] [bp+1Ch]
  char time_stamp[48]; // [sp+630h] [bp+20h] BYREF
  char tmp1[259]; // [sp+660h] [bp+50h] BYREF
  uint8_t marker; // [sp+763h] [bp+153h]
  uint8_t (*p_backup_buf)[]; // [sp+764h] [bp+154h]
  int v12; // [sp+768h] [bp+158h]
  uint8_t (*p_read_buf)[]; // [sp+76Ch] [bp+15Ch]
  int v14; // [sp+770h] [bp+160h]
  uint8_t (*p_write_buf)[]; // [sp+774h] [bp+164h]
  int v16; // [sp+778h] [bp+168h]
  int32_t ret; // [sp+77Ch] [bp+16Ch]
  uint32_t buf_length; // [sp+780h] [bp+170h]
  uint32_t i; // [sp+784h] [bp+174h]

  EEPROM_lengtha = EEPROM_length;
  v6[10] = v6;
  i = 0;
  buf_length = 512;
  ret = 0;
  v16 = 511;
  v6[9] = 0;
  v6[8] = 4096;
  v6[7] = 0;
  v6[6] = 4096;
  p_write_buf = (uint8_t (*)[])&v5;
  v14 = 511;
  v6[5] = 0;
  v6[4] = 4096;
  p_read_buf = (uint8_t (*)[])&v4;
  v12 = 511;
  p_backup_buf = (uint8_t (*)[])&v3;
  marker = 0;
  gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
  if ( eeprom_open(gChain) < 0 )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "EEPROM init fail");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : EEPROM init fail!!!\n", "Check_EEPROM");
    strcpy(tmp1, "EEPROM init fail!!!");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  for ( i = 0; i < EEPROM_lengtha; ++i )
  {
    *((_BYTE *)p_write_buf + i) = i;
    *((_BYTE *)p_read_buf + i) = -1;
  }

  if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Check EEPROM with clear data\n", "Check_EEPROM");
    strcpy(tmp1, "Check EEPROM with clear data");
    log_to_file(tmp1, time_stamp);
    if ( eeprom_write(gChain, 0, (uint8_t *)p_write_buf, EEPROM_lengtha) )
    {
      goto LABEL_xA1CE;
    }

    if ( eeprom_read(gChain, 0, (uint8_t *)p_read_buf, EEPROM_lengtha) )
    {
LABEL_xA24C:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Read EEPROM fail\n", "Check_EEPROM");
      strcpy(tmp1, "Read EEPROM fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    for ( i = 0; i < EEPROM_lengtha; ++i )
    {
      if ( *((unsigned __int8 *)p_write_buf + i) != *((unsigned __int8 *)p_read_buf + i) )
      {
        goto LABEL_x9F3A;
      }
    }

    for ( i = 0; i < EEPROM_lengtha; ++i )
    {
      *((_BYTE *)p_write_buf + i) = -1;
    }

    if ( !eeprom_write(gChain, 0, (uint8_t *)p_write_buf, EEPROM_lengtha) )
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
      return 1;
    }

LABEL_xA1CE:
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Write EEPROM fail\n", "Check_EEPROM");
    strcpy(tmp1, "Write EEPROM fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Check EEPROM without clear data\n", "Check_EEPROM");
  strcpy(tmp1, "Check EEPROM without clear data");
  log_to_file(tmp1, time_stamp);
  if ( eeprom_read(gChain, 0, (uint8_t *)p_backup_buf, EEPROM_lengtha) )
  {
    goto LABEL_xA24C;
  }

  if ( eeprom_write(gChain, 0, (uint8_t *)p_write_buf, EEPROM_lengtha) )
  {
    goto LABEL_xA1CE;
  }

  if ( eeprom_read(gChain, 0, (uint8_t *)p_read_buf, EEPROM_lengtha) )
  {
    goto LABEL_xA24C;
  }

  for ( i = 0; i < EEPROM_lengtha; ++i )
  {
    if ( *((unsigned __int8 *)p_write_buf + i) != *((unsigned __int8 *)p_read_buf + i) )
    {
LABEL_x9F3A:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : EEPROM check fail! write_buf[%d] = 0x%02x, read_buf[%d] = 0x%02x\n",
        "Check_EEPROM",
        i,
        *((unsigned __int8 *)p_write_buf + i),
        i,
        *((unsigned __int8 *)p_read_buf + i));
      snprintf(
        tmp1,
        256u,
        "EEPROM check fail! write_buf[%d] = 0x%02x, read_buf[%d] = 0x%02x",
        i,
        *((unsigned __int8 *)p_write_buf + i),
        i,
        *((unsigned __int8 *)p_read_buf + i));
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  if ( eeprom_write(gChain, 0, (uint8_t *)p_backup_buf, EEPROM_lengtha) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Backup write EEPROM fail\n", "Check_EEPROM");
    strcpy(tmp1, "Backup write EEPROM fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
    return 1;
  }
}
