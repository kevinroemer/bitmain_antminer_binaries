int __cdecl PT2_display_result_on_LCD(uint32_t test_loop_index)
{
  int v1; // r3
  int v2; // r3
  uint32_t bad_asic_addr[4]; // [sp+14h] [bp+Ch] BYREF
  char lcd_data[19]; // [sp+24h] [bp+1Ch] BYREF
  uint8_t ok_history; // [sp+37h] [bp+2Fh]
  uint32_t test_result; // [sp+38h] [bp+30h]
  uint8_t j; // [sp+3Ch] [bp+34h]
  uint8_t i; // [sp+3Dh] [bp+35h]
  uint8_t bad_asic_num; // [sp+3Eh] [bp+36h]
  bool temp; // [sp+3Fh] [bp+37h]
  _BYTE v13[4]; // [sp+40h] [bp+38h] BYREF

  temp = 1;
  bad_asic_num = 0;
  i = 0;
  j = 0;
  ok_history = 0;
  memset(bad_asic_addr, 0, sizeof(bad_asic_addr));
  test_result = 0;
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  if ( !gHistory_Result[test_loop_index].test_standard )
  {
    lcd_show(1, "Pattern: OK");
    if ( gHistory_Result[test_loop_index].eeprom_ok )
    {
      lcd_show(2, "EEPROM:  OK");
    }
    else
    {
      lcd_show(2, "EEPROM:  NG");
      temp = 0;
      test_result |= 1024u;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      if ( gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
      {
        lcd_show(3, "Ctr_Sensor:OK");
      }
      else
      {
        lcd_show(3, "Ctr_Sensor:NG");
        temp = 0;
        test_result |= 512u;
      }
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      if ( gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
        lcd_show(3, "Ctr_Sensor:OK");
      }
      else
      {
        lcd_show(3, "Ctr_Sensor:NG");
        temp = 0;
        test_result |= 512u;
      }
    }

    if ( temp )
    {
      memset(lcd_data, 0, 16u);
      sprintf(lcd_data, "Level:  %d", gHistory_Result[test_loop_index].level);
      lcd_show(0, lcd_data);
    }

    return test_result;
  }

  if ( gHistory_Result[test_loop_index].test_standard == 1 )
  {
    lcd_show(1, "Pattern: OK");
    for ( i = 0; i < Local_Config_Information->Hash_Board.Asic_Num; ++i )
    {
      if ( !gHistory_Result[test_loop_index].bad_asic_list[i] )
      {
        ++bad_asic_num;
        if ( j <= 3u )
        {
          v1 = j++;
          *(_DWORD *)&v13[4 * v1 - 44] = i;
        }
      }
    }

    if ( bad_asic_num )
    {
      memset(lcd_data, 0, 16u);
      switch ( bad_asic_num )
      {
        case 1u:
          sprintf(lcd_data, "B_A: %d", bad_asic_addr[0]);
          break;

        case 2u:
          sprintf(lcd_data, "B_A: %d %d", bad_asic_addr[0], bad_asic_addr[1]);
          break;

        case 3u:
          sprintf(lcd_data, "B_A: %d %d %d", bad_asic_addr[0], bad_asic_addr[1], bad_asic_addr[2]);
          break;

        default:
          sprintf(lcd_data, "B_A: %d %d %d %d", bad_asic_addr[0], bad_asic_addr[1], bad_asic_addr[2], bad_asic_addr[3]);
          break;
      }

      lcd_show(3, lcd_data);
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      if ( gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].pic_sensor_all_OK )
      {
        lcd_show(2, "EE: OK   P_S: OK");
      }

      else if ( gHistory_Result[test_loop_index].eeprom_ok && !gHistory_Result[test_loop_index].pic_sensor_all_OK )
      {
        lcd_show(2, "EE: OK   P_S: NG");
        temp = 0;
        test_result |= 512u;
      }

      else if ( !gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].pic_sensor_all_OK )
      {
        lcd_show(2, "EE: NG   P_S: OK");
        temp = 0;
        test_result |= 1024u;
      }
      else
      {
        lcd_show(2, "EE: NG   P_S: NG");
        temp = 0;
        test_result |= 1024u;
      }

      goto LABEL_x1E26;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      if ( gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
      {
LABEL_x1BAC:
        lcd_show(2, "EE: OK   C_S: OK");

LABEL_x1E26:
        if ( temp )
        {
          memset(lcd_data, 0, 16u);
          sprintf(lcd_data, "Level:  %d", gHistory_Result[test_loop_index].level + 100);
          lcd_show(0, lcd_data);
        }

        if ( bad_asic_num )
        {
          temp = 0;
          test_result |= ((gHistory_Result[test_loop_index].level + 100) << 8) | 0x40;
        }

        return test_result;
      }

      if ( gHistory_Result[test_loop_index].eeprom_ok && !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
      {
        goto LABEL_x1BFE;
      }

      if ( !gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
      {
        goto LABEL_x1C5E;
      }
    }
    else
    {
      if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
      {
        if ( gHistory_Result[test_loop_index].eeprom_ok )
        {
          lcd_show(2, "EEPROM:  OK");
        }
        else
        {
          lcd_show(2, "EEPROM:  NG");
          temp = 0;
          test_result |= 1024u;
        }

        goto LABEL_x1E26;
      }

      if ( gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
        goto LABEL_x1BAC;
      }

      if ( gHistory_Result[test_loop_index].eeprom_ok && !gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
LABEL_x1BFE:
        lcd_show(2, "EE: OK   C_S: NG");
        temp = 0;
        test_result |= 512u;
        goto LABEL_x1E26;
      }

      if ( !gHistory_Result[test_loop_index].eeprom_ok && gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
LABEL_x1C5E:
        lcd_show(2, "EE: NG   C_S: OK");
        temp = 0;
        test_result |= 1024u;
        goto LABEL_x1E26;
      }
    }

    lcd_show(2, "EE: NG   C_S: NG");
    temp = 0;
    test_result |= 1024u;
    goto LABEL_x1E26;
  }

  if ( gHistory_Result[test_loop_index].test_standard == 240 )
  {
    if ( gHistory_Result[test_loop_index].eeprom_ok )
    {
      lcd_show(1, "EEPROM:  OK");
    }
    else
    {
      lcd_show(1, "EEPROM:  NG");
      temp = 0;
      test_result |= 1024u;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
      && !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
    {
      if ( gHistory_Result[test_loop_index].pic_sensor_all_OK )
      {
        lcd_show(1, "PIC Sensor: OK");
      }
      else
      {
        lcd_show(1, "PIC Sensor: NG");
        temp = 0;
        test_result |= 512u;
      }
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      if ( gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
      {
        if ( gHistory_Result[test_loop_index].eeprom_ok )
        {
          lcd_show(1, "EROM:OK CS:OK");
        }
        else
        {
          lcd_show(1, "EROM:NG CS:OK");
        }
      }
      else
      {
        if ( gHistory_Result[test_loop_index].eeprom_ok )
        {
          lcd_show(1, "EROM:OK CS:NG");
        }
        else
        {
          lcd_show(1, "EROM:NG CS:NG");
        }

        temp = 0;
        test_result |= 512u;
      }
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      if ( gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
        if ( gHistory_Result[test_loop_index].eeprom_ok )
        {
          lcd_show(1, "EROM:OK CS:OK");
        }
        else
        {
          lcd_show(1, "EROM:NG CS:OK");
        }
      }
      else
      {
        if ( gHistory_Result[test_loop_index].eeprom_ok )
        {
          lcd_show(1, "EROM:OK CS:NG");
        }
        else
        {
          lcd_show(1, "EROM:NG CS:NG");
        }

        temp = 0;
        test_result |= 512u;
      }
    }

    if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
      && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
    {
      if ( gHistory_Result[test_loop_index].asic_sensor_all_OK )
      {
        lcd_show(1, "ASIC Sensor:  OK");
      }
      else
      {
        lcd_show(1, "ASIC Sensor:  NG");
        temp = 0;
        test_result |= 512u;
      }

      if ( !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK
        || !gHistory_Result[test_loop_index].asic_sensor_all_OK )
      {
        if ( !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
        {
          if ( gHistory_Result[test_loop_index].asic_sensor_all_OK )
          {
            lcd_show(1, "P_S: NG  A_S: OK");
          }
          else
          {
            lcd_show(1, "P_S: NG  A_S: NG");
          }

          temp = 0;
          test_result |= 512u;
          goto LABEL_x23AC;
        }

        goto LABEL_x2336;
      }
    }
    else
    {
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
      {
LABEL_x23AC:
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
          && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
        {
          if ( gHistory_Result[test_loop_index].pic_sensor_all_OK && gHistory_Result[test_loop_index].asic_sensor_all_OK )
          {
            lcd_show(1, "P_S: OK  A_S: OK");
          }

          else if ( gHistory_Result[test_loop_index].pic_sensor_all_OK )
          {
            lcd_show(1, "P_S: OK  A_S: NG");
            temp = 0;
            test_result |= 512u;
          }
          else
          {
            if ( gHistory_Result[test_loop_index].asic_sensor_all_OK )
            {
              lcd_show(1, "P_S: NG  A_S: OK");
            }
            else
            {
              lcd_show(1, "P_S: NG  A_S: NG");
            }

            temp = 0;
            test_result |= 512u;
          }
        }

        for ( i = 0; i < Local_Config_Information->Hash_Board.Asic_Num; ++i )
        {
          if ( !gHistory_Result[test_loop_index].bad_asic_list[i] )
          {
            ++bad_asic_num;
            if ( j <= 3u )
            {
              v2 = j++;
              *(_DWORD *)&v13[4 * v2 - 44] = i;
            }
          }
        }

        if ( bad_asic_num )
        {
          memset(lcd_data, 0, 16u);
          sprintf(lcd_data, "B_A:  %d  pcs", bad_asic_num);
          lcd_show(2, lcd_data);
          memset(lcd_data, 0, 16u);
          switch ( bad_asic_num )
          {
            case 1u:
              sprintf(lcd_data, "%d", bad_asic_addr[0]);
              break;

            case 2u:
              sprintf(lcd_data, "%d  %d", bad_asic_addr[0], bad_asic_addr[1]);
              break;

            case 3u:
              sprintf(lcd_data, "%d  %d  %d", bad_asic_addr[0], bad_asic_addr[1], bad_asic_addr[2]);
              break;

            default:
              sprintf(lcd_data, "%d %d %d %d", bad_asic_addr[0], bad_asic_addr[1], bad_asic_addr[2], bad_asic_addr[3]);
              break;
          }

          lcd_show(3, lcd_data);
        }

        temp = 0;
        test_result |= 128u;
        return test_result;
      }

      if ( gHistory_Result[test_loop_index].switch_sensor_all_ok )
      {
        lcd_show(1, "switch Sensor:  OK");
      }
      else
      {
        lcd_show(1, "switch Sensor:  NG");
        temp = 0;
        test_result |= 512u;
      }

      if ( !gHistory_Result[test_loop_index].switch_sensor_all_ok
        || !gHistory_Result[test_loop_index].asic_sensor_all_OK )
      {
        if ( !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
        {
          if ( gHistory_Result[test_loop_index].asic_sensor_all_OK )
          {
            lcd_show(1, "P_S: NG  A_S: OK");
          }
          else
          {
            lcd_show(1, "P_S: NG  A_S: NG");
          }

          temp = 0;
          test_result |= 512u;
          goto LABEL_x23AC;
        }

LABEL_x2336:
        lcd_show(1, "P_S: OK  A_S: NG");
        temp = 0;
        test_result |= 512u;
        goto LABEL_x23AC;
      }
    }

    lcd_show(1, "P_S: OK  A_S: OK");
    goto LABEL_x23AC;
  }

  if ( gHistory_Result[test_loop_index].test_standard == 255 )
  {
    if ( gFind_dummy_data )
    {
      lcd_show(1, "Find Dummy Data");
    }

    temp = 0;
    test_result |= 8u;
  }

  return test_result;
}
