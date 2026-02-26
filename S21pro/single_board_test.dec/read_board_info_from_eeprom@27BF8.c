int read_board_info_from_eeprom()
{
  size_t v0; // r0
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  uint16_t frequency; // [sp+160h] [bp+158h]
  uint16_t pcb_version; // [sp+162h] [bp+15Ah]
  uint8_t bom_version; // [sp+165h] [bp+15Dh]
  uint8_t sensor_type; // [sp+166h] [bp+15Eh]
  uint8_t chip_bin; // [sp+167h] [bp+15Fh]
  int i; // [sp+168h] [bp+160h]
  char *errmsg; // [sp+16Ch] [bp+164h]

  chip_bin = 0;
  sensor_type = 0;
  bom_version = 0;
  pcb_version = 0;
  frequency = 0;
  errmsg = nullptr;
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

  eeprom_v1_init(&eeprom_ctx, gChain, eeprom_nonce);
  if ( eeprom_ctx.board_name_retrieve(&eeprom_ctx)
    || eeprom_ctx.version_retrieve(&eeprom_ctx)
    || eeprom_ctx.pt1_retrieve(&eeprom_ctx)
    || eeprom_ctx.pt2_retrieve(&eeprom_ctx)
    || eeprom_ctx.sweep_retrieve(&eeprom_ctx) )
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
    return 0;
  }

  if ( !eeprom_ctx.is_board_name_available(&eeprom_ctx)
    || !eeprom_ctx.is_version_available(&eeprom_ctx)
    || !eeprom_ctx.is_pt1_available(&eeprom_ctx) )
  {
    errmsg = "AVAIL ERROR";
    goto FAIL;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom version: %d\n", "read_board_info_from_eeprom", eeprom_ctx.data.version);
  snprintf(tmp1, 256u, "pt1 eeprom version: %d", eeprom_ctx.data.version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom board_name: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.board_name);
  snprintf(tmp1, 256u, "pt1 eeprom board_name: %s", eeprom_ctx.data.board_name);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom board_sn: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.board_sn);
  snprintf(tmp1, 256u, "pt1 eeprom board_sn: %s", eeprom_ctx.data.format_v1.pt1.board_sn);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom bom_version: %x\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.bom_version);
  snprintf(tmp1, 256u, "pt1 eeprom bom_version: %x", eeprom_ctx.data.format_v1.pt1.bom_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_bin: %d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.chip_bin);
  snprintf(tmp1, 256u, "pt1 eeprom chip_bin: %d", eeprom_ctx.data.format_v1.pt1.chip_bin);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_die: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.chip_die);
  snprintf(tmp1, 256u, "pt1 eeprom chip_die: %s", eeprom_ctx.data.format_v1.pt1.chip_die);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : pt1 eeprom chip_marking: %s\n",
    "read_board_info_from_eeprom",
    eeprom_ctx.data.format_v1.pt1.chip_marking);
  snprintf(tmp1, 256u, "pt1 eeprom chip_marking: %s", eeprom_ctx.data.format_v1.pt1.chip_marking);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom chip_tech: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.chip_tech);
  snprintf(tmp1, 256u, "pt1 eeprom chip_tech: %s", eeprom_ctx.data.format_v1.pt1.chip_tech);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom factory_job: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.factory_job);
  snprintf(tmp1, 256u, "pt1 eeprom factory_job: %s", eeprom_ctx.data.format_v1.pt1.factory_job);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom ft_version: %s\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.ft_version);
  snprintf(tmp1, 256u, "pt1 eeprom ft_version: %s", eeprom_ctx.data.format_v1.pt1.ft_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pcb_version: %x\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.pcb_version);
  snprintf(tmp1, 256u, "pt1 eeprom pcb_version: %x", eeprom_ctx.data.format_v1.pt1.pcb_version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pt1_count: %d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.pt1_count);
  snprintf(tmp1, 256u, "pt1 eeprom pt1_count: %d", eeprom_ctx.data.format_v1.pt1.pt1_count);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom pt1_result: %d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.pt1_result);
  snprintf(tmp1, 256u, "pt1 eeprom pt1_result: %d", eeprom_ctx.data.format_v1.pt1.pt1_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt1 eeprom sensor_type: %d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt1.sensor_type);
  snprintf(tmp1, 256u, "pt1 eeprom sensor_type: %d", eeprom_ctx.data.format_v1.pt1.sensor_type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : voltage:%d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt2.voltage);
  snprintf(tmp1, 256u, "voltage:%d", eeprom_ctx.data.format_v1.pt2.voltage);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : frequency:%d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt2.frequency);
  snprintf(tmp1, 256u, "frequency:%d", eeprom_ctx.data.format_v1.pt2.frequency);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : nonce_rate:%d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt2.nonce_rate);
  snprintf(tmp1, 256u, "nonce_rate:%d", eeprom_ctx.data.format_v1.pt2.nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt2_result:%d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.pt2.pt2_result);
  snprintf(tmp1, 256u, "pt2_result:%d", eeprom_ctx.data.format_v1.pt2.pt2_result);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep_result:%d\n", "read_board_info_from_eeprom", eeprom_ctx.data.format_v1.sweep.sweep_result);
  snprintf(tmp1, 256u, "sweep_result:%d", eeprom_ctx.data.format_v1.sweep.sweep_result);
  log_to_file(tmp1, time_stamp);
  memset(&qr_code, 0, 32u);
  *(_QWORD *)qr_code.factory_job = *(_QWORD *)&eeprom_ctx.data.raw[18];
  *(_QWORD *)&qr_code.factory_job[8] = *(_QWORD *)&eeprom_ctx.data.raw[26];
  *(_QWORD *)&qr_code.factory_job[16] = *(_QWORD *)&eeprom_ctx.data.raw[34];
  memset(sn.board_sn, 0, sizeof(sn.board_sn));
  *(_QWORD *)sn.board_sn = *(_QWORD *)eeprom_ctx.data.format_v1.pt1.board_sn;
  *(_QWORD *)&sn.board_sn[8] = *(_QWORD *)&eeprom_ctx.data.raw[8];
  *(_WORD *)&sn.board_sn[16] = *(_WORD *)&eeprom_ctx.data.raw[16];
  sn.sn_len = strlen(sn.board_sn);
  memset(qr_code.chip_die, 0, sizeof(qr_code.chip_die));
  *(_WORD *)qr_code.chip_die = *(_WORD *)&eeprom_ctx.data.raw[42];
  qr_code.chip_die[2] = eeprom_ctx.data.format_v1.pt1.chip_die[2];
  memset(qr_code.chip_marking, 0, sizeof(qr_code.chip_marking));
  *(_QWORD *)qr_code.chip_marking = *(_QWORD *)&eeprom_ctx.data.raw[45];
  *(_DWORD *)&qr_code.chip_marking[8] = *(_DWORD *)&eeprom_ctx.data.raw[53];
  *(_WORD *)&qr_code.chip_marking[12] = *(_WORD *)&eeprom_ctx.data.raw[57];
  memset(qr_code.chip_ftversion, 0, sizeof(qr_code.chip_ftversion));
  *(_QWORD *)qr_code.chip_ftversion = *(_QWORD *)&eeprom_ctx.data.raw[59];
  *(_WORD *)&qr_code.chip_ftversion[8] = *(_WORD *)&eeprom_ctx.data.raw[67];
  strncpy(qr_code.chip_bin, "BIN0", 16u);
  chip_bin = eeprom_ctx.data.format_v1.pt1.chip_bin;
  if ( !eeprom_ctx.data.format_v1.pt1.chip_bin || chip_bin > 9u )
  {
    errmsg = "CHIP BIN";
    goto FAIL;
  }

  qr_code.chip_bin[3] = chip_bin + 48;
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    sensor_type = eeprom_ctx.data.format_v1.pt1.sensor_type;
    switch ( eeprom_ctx.data.format_v1.pt1.sensor_type & 0x7F )
    {
      case 1:
LABEL_x28784:
        strcpy(qr_code.temp_sensor_type, "TMP451");
        goto LABEL_x28A3C;

      case 5:
LABEL_x2879C:
        strcpy(qr_code.temp_sensor_type, "NCT218");
        goto LABEL_x28A3C;

      case 10:
LABEL_x287B4:
        strcpy(qr_code.temp_sensor_type, "LM75A");
        goto LABEL_x28A3C;

      case 11:
LABEL_x287C8:
        strcpy(qr_code.temp_sensor_type, "TMP75A");
        goto LABEL_x28A3C;

      case 12:
LABEL_x287E0:
        strcpy(qr_code.temp_sensor_type, "DS75S");
        goto LABEL_x28A3C;

      case 13:
LABEL_x2880A:
        strcpy(qr_code.temp_sensor_type, "GM452");
        goto LABEL_x28A3C;

      case 14:
LABEL_x2881E:
        strcpy(qr_code.temp_sensor_type, "CT75");
        goto LABEL_x28A3C;

      case 15:
LABEL_x287F4:
        strcpy(qr_code.temp_sensor_type, "DS75SPlus");
        goto LABEL_x28A3C;

      case 16:
LABEL_x28832:
        strcpy(qr_code.temp_sensor_type, "TMP75");
        goto LABEL_x28A3C;

      case 17:
LABEL_x28846:
        strcpy(qr_code.temp_sensor_type, "SD177");
        goto LABEL_x28A3C;

      case 18:
LABEL_x2885A:
        strcpy(qr_code.temp_sensor_type, "GX21M");
        goto LABEL_x28A3C;

      case 19:
LABEL_x2886E:
        strcpy(qr_code.temp_sensor_type, "NT175");
        goto LABEL_x28A3C;

      default:
        errmsg = "SENSOR TYPE";
        goto FAIL;
    }
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    sensor_type = eeprom_ctx.data.format_v1.pt1.sensor_type;
    switch ( eeprom_ctx.data.format_v1.pt1.sensor_type & 0x7F )
    {
      case 1:
        goto LABEL_x28784;

      case 5:
        goto LABEL_x2879C;

      case 10:
        goto LABEL_x287B4;

      case 11:
        goto LABEL_x287C8;

      case 12:
        goto LABEL_x287E0;

      case 13:
        goto LABEL_x2880A;

      case 14:
        goto LABEL_x2881E;

      case 15:
        goto LABEL_x287F4;

      case 16:
        goto LABEL_x28832;

      case 17:
        goto LABEL_x28846;

      case 18:
        goto LABEL_x2885A;

      case 19:
        goto LABEL_x2886E;

      default:
        errmsg = "SENSOR TYPE";
        goto FAIL;
    }
  }

LABEL_x28A3C:
  pcb_version = *(_DWORD *)&eeprom_ctx.data.raw[72] >> 8;
  sprintf(qr_code.hashboard_ctrl_code, "%03x", pcb_version);
  bom_version = eeprom_ctx.data.format_v1.pt1.bom_version;
  sprintf(&qr_code.hashboard_ctrl_code[3], "%02x", eeprom_ctx.data.format_v1.pt1.bom_version);
  *(_WORD *)&qr_code.hashboard_ctrl_code[5] = *(_WORD *)&eeprom_ctx.data.raw[69];
  qr_code.hashboard_ctrl_code[7] = eeprom_ctx.data.format_v1.pt1.chip_tech[2];
  v0 = strlen(Local_Config_Information->Hash_Board.Board_Name);
  if ( strncmp(eeprom_ctx.data.board_name, Local_Config_Information->Hash_Board.Board_Name, v0) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : readout boardname:%s,cfg:%s.\n",
      "read_board_info_from_eeprom",
      eeprom_ctx.data.board_name,
      Local_Config_Information->Hash_Board.Board_Name);
    snprintf(
      tmp1,
      256u,
      "readout boardname:%s,cfg:%s.",
      eeprom_ctx.data.board_name,
      Local_Config_Information->Hash_Board.Board_Name);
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
  if ( eeprom_ctx.pt2_retrieve(&eeprom_ctx) || !eeprom_ctx.is_pt2_available(&eeprom_ctx) )
  {
    errmsg = "PT2 RETRIEVE";
    goto FAIL;
  }

  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level = 1;
  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage = eeprom_ctx.data.format_v1.pt2.voltage;
  for ( i = 1; i <= 59; ++i )
  {
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Level = 0;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Voltage = 0;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Pre_Open_Core_Voltage = 0;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Voltage = 0;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Frequence = 0;
  }

  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence = Local_Config_Information->Test_Info.Freq_Flex
                                                                           + eeprom_ctx.data.format_v1.pt2.frequency;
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
  g_eeprom_version = eeprom_ctx.data.version;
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
  return 1;
}
