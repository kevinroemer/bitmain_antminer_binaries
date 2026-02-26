char *__cdecl load_board_info_from_format_v3(char *data, uint32_t len)
{
  int v2; // r2
  int v3; // r3
  int v4; // r2
  int v6; // [sp+0h] [bp-8h]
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
      sub_4B2D8(&zhiju_eeprom_data, data, (unsigned __int8)data[1]);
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
        }
        else
        {
          if ( !tmp || tmp > 55u )
          {
            return "CHIP BIN";
          }

          qr_code.chip_bin[3] = tmp / 10u + 48;
          qr_code.chip_bin[4] = tmp % 10u + 48;
        }

        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          tmp = zhiju_eeprom_data.zhiju_information.pic_sensor;
          switch ( zhiju_eeprom_data.zhiju_information.pic_sensor & 0x7F )
          {
            case 1:
              goto LABEL_xE134;

            case 5:
              goto LABEL_xE150;

            case 10:
              goto LABEL_xE16C;

            case 11:
              goto LABEL_xE182;

            case 12:
              goto LABEL_xE19E;

            case 13:
              goto LABEL_xE1C6;

            case 14:
              goto LABEL_xE1DC;

            case 15:
              goto LABEL_xE1B4;

            case 16:
              goto LABEL_xE1F2;

            case 17:
              goto LABEL_xE208;

            case 18:
              goto LABEL_xE21E;

            case 19:
              goto LABEL_xE234;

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
LABEL_xE134:
              strcpy(qr_code.temp_sensor_type, "TMP451");
              goto LABEL_xE420;

            case 5:
LABEL_xE150:
              strcpy(qr_code.temp_sensor_type, "NCT218");
              goto LABEL_xE420;

            case 10:
LABEL_xE16C:
              strcpy(qr_code.temp_sensor_type, "LM75A");
              goto LABEL_xE420;

            case 11:
LABEL_xE182:
              strcpy(qr_code.temp_sensor_type, "TMP75A");
              goto LABEL_xE420;

            case 12:
LABEL_xE19E:
              strcpy(qr_code.temp_sensor_type, "DS75S");
              goto LABEL_xE420;

            case 13:
LABEL_xE1C6:
              strcpy(qr_code.temp_sensor_type, "GM452");
              goto LABEL_xE420;

            case 14:
LABEL_xE1DC:
              strcpy(qr_code.temp_sensor_type, "CT75");
              goto LABEL_xE420;

            case 15:
LABEL_xE1B4:
              strcpy(qr_code.temp_sensor_type, "DS75SPlus");
              goto LABEL_xE420;

            case 16:
LABEL_xE1F2:
              strcpy(qr_code.temp_sensor_type, "TMP75");
              goto LABEL_xE420;

            case 17:
LABEL_xE208:
              strcpy(qr_code.temp_sensor_type, "SD177");
              goto LABEL_xE420;

            case 18:
LABEL_xE21E:
              strcpy(qr_code.temp_sensor_type, "GX21M");
              goto LABEL_xE420;

            case 19:
LABEL_xE234:
              strcpy(qr_code.temp_sensor_type, "NT175");
              goto LABEL_xE420;

            default:
              errmsg = "SENSOR TYPE";
              break;
          }
        }
        else
        {
LABEL_xE420:
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: pcb_version_v1: [0x%x] = %x\n");
          sub_4B58C(tmp1, 2048u, "pcb_version_v1: [0x%x] = %x");
          log_to_file(tmp1, time_stamp);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: pcb_version_v2: [0x%x] = %x\n");
          sub_4B58C(tmp1, 2048u, "pcb_version_v2: [0x%x] = %x");
          log_to_file(tmp1, time_stamp);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: bom_version_v1: [0x%x] = %x\n");
          sub_4B58C(tmp1, 2048u, "bom_version_v1: [0x%x] = %x");
          log_to_file(tmp1, time_stamp);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: bom_version_v2: [0x%x] = %x\n");
          sub_4B58C(tmp1, 2048u, "bom_version_v2: [0x%x] = %x");
          log_to_file(tmp1, time_stamp);
          sub_4B690(qr_code.hashboard_ctrl_code, "%x");
          sub_4B690(&qr_code.hashboard_ctrl_code[3], "%x");
          *(_WORD *)&qr_code.hashboard_ctrl_code[5] = *(_WORD *)zhiju_eeprom_data.zhiju_information.chip_technology;
          strcpy(qr_code.factory_job, "FXDZ20210308001-Z(YZ)");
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
    sub_4B38C("%s ");
    v2 = (unsigned __int8)*data;
    v3 = (unsigned __int8)data[1];
    sub_4B38C("%s: enc 0x%x len 0x%x\n");
    v4 = (unsigned __int8)*data;
    v6 = (unsigned __int8)data[1];
    sub_4B58C(tmp1, 2048u, "enc 0x%x len 0x%x");
    log_to_file(tmp1, time_stamp);
    return "LEN ERROR";
  }

  return errmsg;
}
