bool __cdecl Check_EEPROM(uint32_t EEPROM_length)
{
  int v2; // r1
  int v4; // [sp+0h] [bp-610h]
  int v5; // [sp+4h] [bp-60Ch]
  int v6; // [sp+8h] [bp-608h]
  char v7; // [sp+10h] [bp-600h] BYREF
  char v8; // [sp+210h] [bp-400h] BYREF
  char v9; // [sp+410h] [bp-200h] BYREF
  _DWORD v10[11]; // [sp+600h] [bp-10h] BYREF
  uint32_t EEPROM_lengtha; // [sp+62Ch] [bp+1Ch]
  char time_stamp[48]; // [sp+630h] [bp+20h] BYREF
  char tmp1[2051]; // [sp+660h] [bp+50h] BYREF
  uint8_t marker; // [sp+E63h] [bp+853h]
  uint8_t (*p_backup_buf)[]; // [sp+E64h] [bp+854h]
  int v16; // [sp+E68h] [bp+858h]
  uint8_t (*p_read_buf)[]; // [sp+E6Ch] [bp+85Ch]
  int v18; // [sp+E70h] [bp+860h]
  uint8_t (*p_write_buf)[]; // [sp+E74h] [bp+864h]
  int v20; // [sp+E78h] [bp+868h]
  int32_t ret; // [sp+E7Ch] [bp+86Ch]
  uint32_t buf_length; // [sp+E80h] [bp+870h]
  uint32_t i; // [sp+E84h] [bp+874h]

  EEPROM_lengtha = EEPROM_length;
  v10[10] = v10;
  i = 0;
  buf_length = 512;
  ret = 0;
  v20 = 511;
  v10[9] = 0;
  v10[8] = 4096;
  v10[7] = 0;
  v10[6] = 4096;
  p_write_buf = (uint8_t (*)[])&v9;
  v18 = 511;
  v10[5] = 0;
  v10[4] = 4096;
  p_read_buf = (uint8_t (*)[])&v8;
  v16 = 511;
  p_backup_buf = (uint8_t (*)[])&v7;
  marker = 0;
  gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
  if ( eeprom_open(gChain) < 0 )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "EEPROM init fail");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: EEPROM init fail!!!\n");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: Check EEPROM with clear data\n");
    strcpy(tmp1, "Check EEPROM with clear data");
    log_to_file(tmp1, time_stamp);
    if ( eeprom_write(gChain, 0, (uint8_t *)p_write_buf, EEPROM_lengtha) )
    {
      goto LABEL_xDA34;
    }

    if ( eeprom_read(gChain, 0, (uint8_t *)p_read_buf, EEPROM_lengtha) )
    {
LABEL_xDAB2:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Read EEPROM fail\n");
      strcpy(tmp1, "Read EEPROM fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    for ( i = 0; i < EEPROM_lengtha; ++i )
    {
      if ( *((unsigned __int8 *)p_write_buf + i) != *((unsigned __int8 *)p_read_buf + i) )
      {
        goto LABEL_xD79E;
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

LABEL_xDA34:
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Write EEPROM fail\n");
    strcpy(tmp1, "Write EEPROM fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Check EEPROM without clear data\n");
  strcpy(tmp1, "Check EEPROM without clear data");
  log_to_file(tmp1, time_stamp);
  if ( eeprom_read(gChain, 0, (uint8_t *)p_backup_buf, EEPROM_lengtha) )
  {
    goto LABEL_xDAB2;
  }

  if ( eeprom_write(gChain, 0, (uint8_t *)p_write_buf, EEPROM_lengtha) )
  {
    goto LABEL_xDA34;
  }

  if ( eeprom_read(gChain, 0, (uint8_t *)p_read_buf, EEPROM_lengtha) )
  {
    goto LABEL_xDAB2;
  }

  for ( i = 0; i < EEPROM_lengtha; ++i )
  {
    if ( *((unsigned __int8 *)p_write_buf + i) != *((unsigned __int8 *)p_read_buf + i) )
    {
LABEL_xD79E:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v2 = *((unsigned __int8 *)p_write_buf + i);
      v5 = *((unsigned __int8 *)p_read_buf + i);
      sub_4B38C("%s: EEPROM check fail! write_buf[%d] = 0x%02x, read_buf[%d] = 0x%02x\n");
      v6 = *((unsigned __int8 *)p_read_buf + i);
      v4 = *((unsigned __int8 *)p_write_buf + i);
      sub_4B58C(tmp1, 2048u, "EEPROM check fail! write_buf[%d] = 0x%02x, read_buf[%d] = 0x%02x");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  if ( eeprom_write(gChain, 0, (uint8_t *)p_backup_buf, EEPROM_lengtha) )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Backup write EEPROM fail\n");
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
