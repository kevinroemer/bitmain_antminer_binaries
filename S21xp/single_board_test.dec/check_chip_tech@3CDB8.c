bool __cdecl check_chip_tech(bool is_pt1)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  char chip_tech[2][3]; // [sp+140h] [bp+138h] BYREF

  if ( is_pt1 )
  {
    goto LABEL_xCE6A;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Local_Config_Information->Hash_Board.Board_Name %s, eeprom_ctx.data.board_name %s\n",
    "check_chip_tech",
    Local_Config_Information->Hash_Board.Board_Name,
    eeprom_ctx.data.board_name);
  snprintf(
    tmp1,
    256u,
    "Local_Config_Information->Hash_Board.Board_Name %s, eeprom_ctx.data.board_name %s",
    Local_Config_Information->Hash_Board.Board_Name,
    eeprom_ctx.data.board_name);
  log_to_file(tmp1, time_stamp);
  if ( strcmp(Local_Config_Information->Hash_Board.Board_Name, eeprom_ctx.data.board_name) )
  {
    return 0;
  }

LABEL_xCE6A:
  *(_DWORD *)&chip_tech[0][0] = 0;
  *(_WORD *)&chip_tech[1][1] = 0;
  if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
  {
    strncpy(chip_tech[0], &qr_code.chip_marking[4], 2u);
    strncpy(chip_tech[1], &qr_code.chip_marking[10], 2u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : check chip tech : chip_tech[0] %s, chip_tech[1] %s\n", "check_chip_tech", chip_tech[0], chip_tech[1]);
    snprintf(tmp1, 256u, "check chip tech : chip_tech[0] %s, chip_tech[1] %s", chip_tech[0], chip_tech[1]);
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    if ( is_pt1 )
    {
      strncpy(chip_tech[0], &qr_code.hashboard_ctrl_code[5], 3u);
    }
    else
    {
      strncpy(chip_tech[0], eeprom_ctx.data.format_v1.pt1.chip_tech, 3u);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : check chip tech : chip_tech[0] %s\n", "check_chip_tech", chip_tech[0]);
    snprintf(tmp1, 256u, "check chip tech : chip_tech[0] %s", chip_tech[0]);
    log_to_file(tmp1, time_stamp);
  }

  if ( strstr(Local_Config_Information->Hash_Board.Board_Name, "70501")
    || strstr(Local_Config_Information->Hash_Board.Board_Name, "70503") )
  {
    if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
    {
      return (strstr(chip_tech[0], "PA")
           || strstr(chip_tech[0], "PB")
           || strstr(chip_tech[0], "PF")
           || strstr(chip_tech[0], "PM"))
          && (strstr(chip_tech[1], "PA")
           || strstr(chip_tech[1], "PB")
           || strstr(chip_tech[0], "PF")
           || strstr(chip_tech[0], "PM"));
    }
    else
    {
      return strstr(chip_tech[0], "PA")
          || strstr(chip_tech[0], "PB")
          || strstr(chip_tech[0], "PF")
          || strstr(chip_tech[0], "PM");
    }
  }

  else if ( strstr(Local_Config_Information->Hash_Board.Board_Name, "70502") )
  {
    if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
    {
      return strstr(chip_tech[0], "PM") && strstr(chip_tech[1], "PM");
    }
    else
    {
      return strstr(chip_tech[0], "PM") != nullptr;
    }
  }
  else
  {
    return 1;
  }
}
