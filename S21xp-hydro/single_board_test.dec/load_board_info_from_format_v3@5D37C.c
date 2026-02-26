char *__cdecl load_board_info_from_format_v3(char *data, uint32_t len)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint8_t tmp; // [sp+943h] [bp+93Bh]
  char *errmsg; // [sp+944h] [bp+93Ch]

  errmsg = nullptr;
  if ( data[1] == 72 )
  {
    if ( !data_dec((uint32_t *)(data + 2), 72u, 1u, 1u) )
    {
      return "DEC FAILED";
    }
    else
    {
      memcpy(&zhiju_eeprom_data, data, (unsigned __int8)data[1]);
      zhiju_eeprom_data.zhiju_information.zhiju_information_crc5 = data[(unsigned __int8)data[1] - 1];
      if ( CRC5_long((const uint8_t *)data, 8 * ((unsigned __int8)data[1] - 1)) == zhiju_eeprom_data.zhiju_information.zhiju_information_crc5 )
      {
        memset(sn.board_sn, 0, sizeof(sn.board_sn));
        *(_DWORD *)sn.board_sn = *(_DWORD *)zhiju_eeprom_data.zhiju_information.hashboard_sn;
        *(_DWORD *)&sn.board_sn[4] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.hashboard_sn[4];
        *(_DWORD *)&sn.board_sn[8] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.hashboard_sn[8];
        *(_DWORD *)&sn.board_sn[12] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.hashboard_sn[12];
        sn.board_sn[16] = zhiju_eeprom_data.zhiju_information.hashboard_sn[16];
        memset(qr_code.chip_die, 0, sizeof(qr_code.chip_die));
        *(_WORD *)qr_code.chip_die = *(_WORD *)zhiju_eeprom_data.zhiju_information.chip_die;
        memset(qr_code.chip_marking, 0, sizeof(qr_code.chip_marking));
        *(_DWORD *)qr_code.chip_marking = *(_DWORD *)zhiju_eeprom_data.zhiju_information.chip_marking;
        *(_DWORD *)&qr_code.chip_marking[4] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.chip_marking[4];
        *(_DWORD *)&qr_code.chip_marking[8] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.chip_marking[8];
        qr_code.chip_marking[12] = zhiju_eeprom_data.zhiju_information.chip_marking[12];
        memset(qr_code.chip_ftversion, 0, sizeof(qr_code.chip_ftversion));
        *(_DWORD *)qr_code.chip_ftversion = *(_DWORD *)zhiju_eeprom_data.zhiju_information.chip_ft_program_version;
        *(_DWORD *)&qr_code.chip_ftversion[4] = *(_DWORD *)&zhiju_eeprom_data.zhiju_information.chip_ft_program_version[4];
        qr_code.chip_ftversion[8] = zhiju_eeprom_data.zhiju_information.chip_ft_program_version[8];
        tmp = zhiju_eeprom_data.zhiju_information.chip_bin;
        strcpy(qr_code.chip_bin, "BIN");
        if ( zhiju_eeprom_data.zhiju_information.chip_bin && tmp <= 9u )
        {
          qr_code.chip_bin[3] = tmp + 48;
          if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
          {
            tmp = zhiju_eeprom_data.zhiju_information.pic_sensor;
            switch ( zhiju_eeprom_data.zhiju_information.pic_sensor & 0x7F )
            {
              case 1:
LABEL_xD64C:
                strcpy(qr_code.temp_sensor_type, "TMP451");
                goto LABEL_xD904;

              case 5:
LABEL_xD664:
                strcpy(qr_code.temp_sensor_type, "NCT218");
                goto LABEL_xD904;

              case 10:
LABEL_xD67C:
                strcpy(qr_code.temp_sensor_type, "LM75A");
                goto LABEL_xD904;

              case 11:
LABEL_xD690:
                strcpy(qr_code.temp_sensor_type, "TMP75A");
                goto LABEL_xD904;

              case 12:
LABEL_xD6A8:
                strcpy(qr_code.temp_sensor_type, "DS75S");
                goto LABEL_xD904;

              case 13:
LABEL_xD6D2:
                strcpy(qr_code.temp_sensor_type, "GM452");
                goto LABEL_xD904;

              case 14:
LABEL_xD6E6:
                strcpy(qr_code.temp_sensor_type, "CT75");
                goto LABEL_xD904;

              case 15:
LABEL_xD6BC:
                strcpy(qr_code.temp_sensor_type, "DS75SPlus");
                goto LABEL_xD904;

              case 16:
LABEL_xD6FA:
                strcpy(qr_code.temp_sensor_type, "TMP75");
                goto LABEL_xD904;

              case 17:
LABEL_xD70E:
                strcpy(qr_code.temp_sensor_type, "SD177");
                goto LABEL_xD904;

              case 18:
LABEL_xD722:
                strcpy(qr_code.temp_sensor_type, "GX21M");
                goto LABEL_xD904;

              case 19:
LABEL_xD736:
                strcpy(qr_code.temp_sensor_type, "NT175");
                goto LABEL_xD904;

              default:
                errmsg = "SENSOR TYPE";
                break;
            }
          }

          else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
          {
            tmp = zhiju_eeprom_data.zhiju_information.asic_sensor;
            switch ( zhiju_eeprom_data.zhiju_information.asic_sensor & 0x7F )
            {
              case 1:
                goto LABEL_xD64C;

              case 5:
                goto LABEL_xD664;

              case 10:
                goto LABEL_xD67C;

              case 11:
                goto LABEL_xD690;

              case 12:
                goto LABEL_xD6A8;

              case 13:
                goto LABEL_xD6D2;

              case 14:
                goto LABEL_xD6E6;

              case 15:
                goto LABEL_xD6BC;

              case 16:
                goto LABEL_xD6FA;

              case 17:
                goto LABEL_xD70E;

              case 18:
                goto LABEL_xD722;

              case 19:
                goto LABEL_xD736;

              default:
                errmsg = "SENSOR TYPE";
                break;
            }
          }
          else
          {
LABEL_xD904:
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: pcb_version_v1: [0x%x] = %x\n",
              "load_board_info_from_format_v3",
              52,
              zhiju_eeprom_data.zhiju_information.pcb_version_v1);
            snprintf(tmp1, 2048u, "pcb_version_v1: [0x%x] = %x", 52, zhiju_eeprom_data.zhiju_information.pcb_version_v1);
            log_to_file(tmp1, time_stamp);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: pcb_version_v2: [0x%x] = %x\n",
              "load_board_info_from_format_v3",
              53,
              zhiju_eeprom_data.zhiju_information.pcb_version_v2);
            snprintf(tmp1, 2048u, "pcb_version_v2: [0x%x] = %x", 53, zhiju_eeprom_data.zhiju_information.pcb_version_v2);
            log_to_file(tmp1, time_stamp);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: bom_version_v1: [0x%x] = %x\n",
              "load_board_info_from_format_v3",
              54,
              zhiju_eeprom_data.zhiju_information.bom_version_v1);
            snprintf(tmp1, 2048u, "bom_version_v1: [0x%x] = %x", 54, zhiju_eeprom_data.zhiju_information.bom_version_v1);
            log_to_file(tmp1, time_stamp);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: bom_version_v2: [0x%x] = %x\n",
              "load_board_info_from_format_v3",
              55,
              zhiju_eeprom_data.zhiju_information.bom_version_v2);
            snprintf(tmp1, 2048u, "bom_version_v2: [0x%x] = %x", 55, zhiju_eeprom_data.zhiju_information.bom_version_v2);
            log_to_file(tmp1, time_stamp);
            sprintf(
              qr_code.hashboard_ctrl_code,
              "%x",
              zhiju_eeprom_data.zhiju_information.pcb_version_v2
            | (zhiju_eeprom_data.zhiju_information.pcb_version_v1 << 8));
            sprintf(
              &qr_code.hashboard_ctrl_code[3],
              "%x",
              zhiju_eeprom_data.zhiju_information.bom_version_v2
            | (zhiju_eeprom_data.zhiju_information.bom_version_v1 << 8));
            *(_WORD *)&qr_code.hashboard_ctrl_code[5] = *(_WORD *)zhiju_eeprom_data.zhiju_information.chip_technology;
            strcpy(qr_code.factory_job, "FXDZ20210308001-Z(YZ)");
          }
        }
        else
        {
          return "CHIP BIN";
        }
      }
      else
      {
        return "CRC5 ERROR";
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: enc 0x%x len 0x%x\n",
      "load_board_info_from_format_v3",
      (unsigned __int8)*data,
      (unsigned __int8)data[1]);
    snprintf(tmp1, 2048u, "enc 0x%x len 0x%x", (unsigned __int8)*data, (unsigned __int8)data[1]);
    log_to_file(tmp1, time_stamp);
    return "LEN ERROR";
  }

  return errmsg;
}
