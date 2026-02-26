int read_board_info_from_eeprom()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  uint32_t len; // [sp+834h] [bp+834h] BYREF
  uint8_t eeprom_data[256]; // [sp+838h] [bp+838h] BYREF
  char data[40]; // [sp+938h] [bp+938h] BYREF
  int tmp; // [sp+960h] [bp+960h]
  char *errmsg; // [sp+964h] [bp+964h]

  memset(eeprom_data, 0, sizeof(eeprom_data));
  eeprom_data[0] = -1;
  errmsg = nullptr;
  len = gEEPROM_length;
  if ( !Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    memset(eeprom_data, 255, len);
    if ( eeprom_read(gChain, 0, eeprom_data, len) )
    {
      errmsg = "READ ERROR";
    }
    else
    {
      ctx = edf_load(eeprom_data, len);
      if ( ctx )
      {
        ctx->dump_data(ctx);
        if ( !Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
        {
          goto END;
        }

        memset(&qr_code, 0, 32u);
        len = 32;
        tmp = ctx->factory_job_get(ctx, (char *)&qr_code, &len);
        if ( tmp >= 0 )
        {
          len = 32;
          memset(sn.board_sn, 0, sizeof(sn.board_sn));
          tmp = ctx->board_sn_get(ctx, sn.board_sn, &len);
          if ( tmp >= 0 )
          {
            sn.sn_len = strlen(sn.board_sn);
            memset(qr_code.chip_die, 0, sizeof(qr_code.chip_die));
            len = 16;
            tmp = ctx->chip_die_get(ctx, qr_code.chip_die, &len);
            if ( tmp >= 0 )
            {
              memset(qr_code.chip_marking, 0, sizeof(qr_code.chip_marking));
              len = 16;
              tmp = ctx->chip_marking_get(ctx, qr_code.chip_marking, &len);
              if ( tmp >= 0 )
              {
                memset(qr_code.chip_ftversion, 0, sizeof(qr_code.chip_ftversion));
                len = 16;
                tmp = ctx->ft_version_get(ctx, qr_code.chip_ftversion, &len);
                if ( tmp >= 0 )
                {
                  strncpy(qr_code.chip_bin, "BIN0", 16u);
                  tmp = ctx->chip_bin_get(ctx);
                  if ( tmp <= 0 || tmp > 9 )
                  {
                    errmsg = "CHIP BIN";
                  }
                  else
                  {
                    qr_code.chip_bin[3] = tmp + 48;
                    if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
                      && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
                    {
                      tmp = ctx->asic_sensor_type_get(ctx);
                      switch ( tmp & 0xFFFFFF7F )
                      {
                        case 1u:
                          strcpy(qr_code.temp_sensor_type, "TMP451");
                          break;

                        case 5u:
                          strcpy(qr_code.temp_sensor_type, "NCT218");
                          break;

                        case 10u:
                          strcpy(qr_code.temp_sensor_type, "LM75A");
                          break;

                        case 11u:
                          strcpy(qr_code.temp_sensor_type, "TMP75A");
                          break;

                        case 12u:
                          strcpy(qr_code.temp_sensor_type, "DS75S");
                          break;

                        case 13u:
                          strcpy(qr_code.temp_sensor_type, "GM452");
                          break;

                        case 14u:
                          strcpy(qr_code.temp_sensor_type, "CT75");
                          break;

                        case 15u:
                          strcpy(qr_code.temp_sensor_type, "DS75SPlus");
                          break;

                        case 16u:
                          strcpy(qr_code.temp_sensor_type, "TMP75");
                          break;

                        case 17u:
                          strcpy(qr_code.temp_sensor_type, "SD177");
                          break;

                        case 18u:
                          strcpy(qr_code.temp_sensor_type, "GX21M");
                          break;

                        case 19u:
                          strcpy(qr_code.temp_sensor_type, "NT175");
                          break;

                        default:
                          errmsg = "SENSOR TYPE";
                          goto FAIL;
                      }
                    }

                    tmp = ctx->pcb_version_get(ctx);
                    if ( (unsigned int)tmp < 65536 )
                    {
                      sprintf(qr_code.hashboard_ctrl_code, "%x", tmp);
                      tmp = ctx->bom_version_get(ctx);
                      if ( (unsigned int)tmp < 65536 )
                      {
                        sprintf(&qr_code.hashboard_ctrl_code[3], "%x", tmp);
                        len = 2;
                        tmp = ctx->chip_tech_get(ctx, (_BYTE *)(&qr_code + 117), &len);
                        if ( tmp >= 0 )
                        {
                          len = 40;
                          tmp = ctx->board_name_get(ctx, data, &len);
                          if ( tmp >= 0 && !strncmp(data, Local_Config_Information->Hash_Board.Board_Name, 8u) )
                          {
                            goto END;
                          }

                          errmsg = "BOARD NAME";
                        }
                        else
                        {
                          errmsg = "CHIP TECH";
                        }
                      }
                      else
                      {
                        errmsg = "BOM VERSION";
                      }
                    }
                    else
                    {
                      errmsg = "PCB VERSION";
                    }
                  }
                }
                else
                {
                  errmsg = "FT VERSION";
                }
              }
              else
              {
                errmsg = "MARKING";
              }
            }
            else
            {
              errmsg = "CHIP DIE";
            }
          }
          else
          {
            errmsg = "BOARD SN";
          }
        }
        else
        {
          errmsg = "factory job";
        }
      }
      else
      {
        errmsg = load_board_info_from_format_v3((char *)eeprom_data, len);
        if ( !errmsg )
        {
          goto END;
        }
      }
    }

FAIL:
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "EEPROM data");
    lcd_show(2, "     ERROR");
    lcd_show(3, errmsg);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM error: %s\n", "read_board_info_from_eeprom", errmsg);
    snprintf(tmp1, 2048u, "EEPROM error: %s", errmsg);
    log_to_file(tmp1, time_stamp);
    return 0;
  }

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

END:
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sn %s\n", "read_board_info_from_eeprom", sn.board_sn);
  snprintf(tmp1, 2048u, "sn %s", sn.board_sn);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: BIN %s\n", "read_board_info_from_eeprom", qr_code.chip_bin);
  snprintf(tmp1, 2048u, "BIN %s", qr_code.chip_bin);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: DIE %s\n", "read_board_info_from_eeprom", qr_code.chip_die);
  snprintf(tmp1, 2048u, "DIE %s", qr_code.chip_die);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: FT %s\n", "read_board_info_from_eeprom", qr_code.chip_ftversion);
  snprintf(tmp1, 2048u, "FT %s", qr_code.chip_ftversion);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: marking %s\n", "read_board_info_from_eeprom", qr_code.chip_marking);
  snprintf(tmp1, 2048u, "marking %s", qr_code.chip_marking);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: factory_job %s\n", "read_board_info_from_eeprom", qr_code.factory_job);
  snprintf(tmp1, 2048u, "factory_job %s", qr_code.factory_job);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: hashboard_ctrl_code %s\n", "read_board_info_from_eeprom", qr_code.hashboard_ctrl_code);
  snprintf(tmp1, 2048u, "hashboard_ctrl_code %s", qr_code.hashboard_ctrl_code);
  log_to_file(tmp1, time_stamp);
  return 1;
}
