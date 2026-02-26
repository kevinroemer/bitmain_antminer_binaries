int read_board_info_from_eeprom()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  uint32_t len; // [sp+138h] [bp+130h] BYREF
  uint8_t eeprom_data[256]; // [sp+13Ch] [bp+134h] BYREF
  char data[40]; // [sp+23Ch] [bp+234h] BYREF
  int tmp; // [sp+264h] [bp+25Ch]
  int i; // [sp+268h] [bp+260h]
  char *errmsg; // [sp+26Ch] [bp+264h]

  memset(eeprom_data, 0, sizeof(eeprom_data));
  eeprom_data[0] = -1;
  errmsg = nullptr;
  len = gEEPROM_length;
  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    gScanCodeGun_data_ready = 3;
    strcpy(sn.board_sn, "12345678901234567");
    strcpy(qr_code.factory_job, "20200320003(YZ)");
    strcpy(qr_code.chip_die, "ED");
    strcpy(qr_code.chip_marking, "S13020AH01");
    strcpy(qr_code.chip_bin, "BIN1");
    strcpy(qr_code.chip_ftversion, "F1V01B4C1");
    strcpy(qr_code.temp_sensor_type, "TMP75A");
    strcpy(qr_code.hashboard_ctrl_code, "10010BB");
    strcpy(qr_code.hashboard_index, "0123");
  }

  memset(eeprom_data, 255, len);
  if ( eeprom_read(gChain, 0, eeprom_data, len) )
  {
    errmsg = "READ ERROR";

FAIL:
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "EEPROM data");
    lcd_show(2, "     ERROR");
    lcd_show(3, errmsg);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : EEPROM error: %s\n", "read_board_info_from_eeprom", errmsg);
    snprintf(tmp1, 256u, "EEPROM error: %s", errmsg);
    log_to_file(tmp1, time_stamp);
    if ( ctx )
    {
      ctx->destroy(ctx);
      ctx = nullptr;
    }

    return 0;
  }

  ctx = edf_load(eeprom_data, len);
  if ( ctx )
  {
    ctx->dump_data(ctx);
    memset(&qr_code, 0, 32u);
    len = 32;
    tmp = ctx->factory_job_get(ctx, (char *)&qr_code, &len);
    if ( tmp < 0 )
    {
      errmsg = "factory job";
      goto FAIL;
    }

    len = 32;
    memset(sn.board_sn, 0, sizeof(sn.board_sn));
    tmp = ctx->board_sn_get(ctx, sn.board_sn, &len);
    if ( tmp < 0 )
    {
      errmsg = "BOARD SN";
      goto FAIL;
    }

    sn.sn_len = strlen(sn.board_sn);
    memset(qr_code.chip_die, 0, sizeof(qr_code.chip_die));
    len = 16;
    tmp = ctx->chip_die_get(ctx, qr_code.chip_die, &len);
    if ( tmp < 0 )
    {
      errmsg = "CHIP DIE";
      goto FAIL;
    }

    memset(qr_code.chip_marking, 0, sizeof(qr_code.chip_marking));
    len = 16;
    tmp = ctx->chip_marking_get(ctx, qr_code.chip_marking, &len);
    if ( tmp < 0 )
    {
      errmsg = "MARKING";
      goto FAIL;
    }

    memset(qr_code.chip_ftversion, 0, sizeof(qr_code.chip_ftversion));
    len = 16;
    tmp = ctx->ft_version_get(ctx, qr_code.chip_ftversion, &len);
    if ( tmp < 0 )
    {
      errmsg = "FT VERSION";
      goto FAIL;
    }

    strncpy(qr_code.chip_bin, "BIN0", 16u);
    tmp = ctx->chip_bin_get(ctx);
    if ( tmp <= 0 || tmp > 9 )
    {
      errmsg = "CHIP BIN";
      goto FAIL;
    }

    qr_code.chip_bin[3] = tmp + 48;
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      tmp = ctx->pic_sensor_type_get(ctx);
      switch ( tmp & 0xFFFFFF7F )
      {
        case 1u:
LABEL_x8F3C:
          strcpy(qr_code.temp_sensor_type, "TMP451");
          goto LABEL_x91F6;

        case 5u:
LABEL_x8F54:
          strcpy(qr_code.temp_sensor_type, "NCT218");
          goto LABEL_x91F6;

        case 10u:
LABEL_x8F6C:
          strcpy(qr_code.temp_sensor_type, "LM75A");
          goto LABEL_x91F6;

        case 11u:
LABEL_x8F80:
          strcpy(qr_code.temp_sensor_type, "TMP75A");
          goto LABEL_x91F6;

        case 12u:
LABEL_x8F98:
          strcpy(qr_code.temp_sensor_type, "DS75S");
          goto LABEL_x91F6;

        case 13u:
LABEL_x8FC2:
          strcpy(qr_code.temp_sensor_type, "GM452");
          goto LABEL_x91F6;

        case 14u:
LABEL_x8FD6:
          strcpy(qr_code.temp_sensor_type, "CT75");
          goto LABEL_x91F6;

        case 15u:
LABEL_x8FAC:
          strcpy(qr_code.temp_sensor_type, "DS75SPlus");
          goto LABEL_x91F6;

        case 16u:
LABEL_x8FEA:
          strcpy(qr_code.temp_sensor_type, "TMP75");
          goto LABEL_x91F6;

        case 17u:
LABEL_x8FFE:
          strcpy(qr_code.temp_sensor_type, "SD177");
          goto LABEL_x91F6;

        case 18u:
LABEL_x9012:
          strcpy(qr_code.temp_sensor_type, "GX21M");
          goto LABEL_x91F6;

        case 19u:
LABEL_x9026:
          strcpy(qr_code.temp_sensor_type, "NT175");
          goto LABEL_x91F6;

        default:
          errmsg = "SENSOR TYPE";
          goto FAIL;
      }
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
    {
      tmp = ctx->asic_sensor_type_get(ctx);
      switch ( tmp & 0xFFFFFF7F )
      {
        case 1u:
          goto LABEL_x8F3C;

        case 5u:
          goto LABEL_x8F54;

        case 10u:
          goto LABEL_x8F6C;

        case 11u:
          goto LABEL_x8F80;

        case 12u:
          goto LABEL_x8F98;

        case 13u:
          goto LABEL_x8FC2;

        case 14u:
          goto LABEL_x8FD6;

        case 15u:
          goto LABEL_x8FAC;

        case 16u:
          goto LABEL_x8FEA;

        case 17u:
          goto LABEL_x8FFE;

        case 18u:
          goto LABEL_x9012;

        case 19u:
          goto LABEL_x9026;

        default:
          errmsg = "SENSOR TYPE";
          goto FAIL;
      }
    }

LABEL_x91F6:
    tmp = ctx->pcb_version_get(ctx);
    if ( (unsigned int)tmp >= 65536 )
    {
      errmsg = "PCB VERSION";
      goto FAIL;
    }

    sprintf(qr_code.hashboard_ctrl_code, "%x", tmp);
    tmp = ctx->bom_version_get(ctx);
    if ( (unsigned int)tmp >= 65536 )
    {
      errmsg = "BOM VERSION";
      goto FAIL;
    }

    sprintf(&qr_code.hashboard_ctrl_code[3], "%x", tmp);
    len = 2;
    tmp = ctx->chip_tech_get(ctx, (_BYTE *)(&qr_code + 117), &len);
    if ( tmp < 0 )
    {
      errmsg = "CHIP TECH";
      goto FAIL;
    }

    len = 40;
    tmp = ctx->board_name_get(ctx, data, &len);
    if ( tmp < 0 || strncmp(data, Local_Config_Information->Hash_Board.Board_Name, 8u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : readout boardname:%s,cfg:%s.\n",
        "read_board_info_from_eeprom",
        data,
        Local_Config_Information->Hash_Board.Board_Name);
      snprintf(tmp1, 256u, "readout boardname:%s,cfg:%s.", data, Local_Config_Information->Hash_Board.Board_Name);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : EnableRepaire:%d\n",
        "read_board_info_from_eeprom",
        Local_Config_Information->Repair_Mode.Enable_Repair);
      snprintf(tmp1, 256u, "EnableRepaire:%d", Local_Config_Information->Repair_Mode.Enable_Repair);
      log_to_file(tmp1, time_stamp);
      if ( !Local_Config_Information->Repair_Mode.Enable_Repair )
      {
        errmsg = "BOARD NAME";
        goto FAIL;
      }
    }

    gTest_loop = 1;
    tmp = ctx->voltage_get(ctx);
    if ( tmp < 0 )
    {
      errmsg = "VOLTAGE";
      goto FAIL;
    }

    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level = 1;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage = tmp;
    for ( i = 1; i <= 49; ++i )
    {
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Level = 0;
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Voltage = 0;
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Pre_Open_Core_Voltage = 0;
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Voltage = 0;
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Frequence = 0;
    }

    tmp = ctx->frequency_get(ctx);
    if ( tmp < 0 )
    {
      errmsg = "FREQ";
      goto FAIL;
    }

    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence = tmp
                                                                             + Local_Config_Information->Test_Info.Freq_Flex;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : read back voltage:%d frequency:%d\n",
      "read_board_info_from_eeprom",
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence);
    snprintf(
      tmp1,
      256u,
      "read back voltage:%d frequency:%d",
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence);
    log_to_file(tmp1, time_stamp);
    g_eeprom_version = ctx->version_get(ctx);
  }
  else
  {
    errmsg = load_board_info_from_format_v3((char *)eeprom_data, len);
    if ( errmsg )
    {
      goto FAIL;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sn %s\n", "read_board_info_from_eeprom", sn.board_sn);
  snprintf(tmp1, 256u, "sn %s", sn.board_sn);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : BIN %s\n", "read_board_info_from_eeprom", qr_code.chip_bin);
  snprintf(tmp1, 256u, "BIN %s", qr_code.chip_bin);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : DIE %s\n", "read_board_info_from_eeprom", qr_code.chip_die);
  snprintf(tmp1, 256u, "DIE %s", qr_code.chip_die);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : FT %s\n", "read_board_info_from_eeprom", qr_code.chip_ftversion);
  snprintf(tmp1, 256u, "FT %s", qr_code.chip_ftversion);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : marking %s\n", "read_board_info_from_eeprom", qr_code.chip_marking);
  snprintf(tmp1, 256u, "marking %s", qr_code.chip_marking);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : factory_job %s\n", "read_board_info_from_eeprom", qr_code.factory_job);
  snprintf(tmp1, 256u, "factory_job %s", qr_code.factory_job);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : hashboard_ctrl_code %s\n", "read_board_info_from_eeprom", qr_code.hashboard_ctrl_code);
  snprintf(tmp1, 256u, "hashboard_ctrl_code %s", qr_code.hashboard_ctrl_code);
  log_to_file(tmp1, time_stamp);
  if ( ctx )
  {
    ctx->destroy(ctx);
    ctx = nullptr;
  }

  return 1;
}
