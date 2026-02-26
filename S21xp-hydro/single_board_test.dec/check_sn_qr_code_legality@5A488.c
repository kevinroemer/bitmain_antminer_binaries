bool __cdecl check_sn_qr_code_legality(hashboard_sn *sn, hashboard_qr_code *qr_code)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( strlen(sn->board_sn) == 17 )
  {
    if ( strlen(qr_code->chip_die) == 2 )
    {
      if ( strlen(qr_code->chip_marking) <= 13 )
      {
        if ( strlen(qr_code->chip_bin) == 4 )
        {
          if ( strlen(qr_code->chip_ftversion) == 9 )
          {
            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
            {
              if ( !check_asic_sensor_type(qr_code->temp_sensor_type) )
              {
                return 0;
              }

              strcpy(
                Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model,
                qr_code->temp_sensor_type);
            }

            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
            {
              if ( !check_pic_sensor_type(qr_code->temp_sensor_type) )
              {
                return 0;
              }

              strcpy(
                Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model,
                qr_code->temp_sensor_type);
            }

            if ( strlen(qr_code->hashboard_ctrl_code) == 7 )
            {
              return 1;
            }
            else
            {
              lcd_clear_result();
              lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
              lcd_show(1, "hashboard");
              lcd_show(1, "ctrl code");
              lcd_show(2, "is not correct");
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: hashboard ctrl code isn't correct, hashboard ctrl code: %s\n",
                "check_sn_qr_code_legality",
                qr_code->hashboard_ctrl_code);
              snprintf(
                tmp1,
                2048u,
                "hashboard ctrl code isn't correct, hashboard ctrl code: %s",
                qr_code->hashboard_ctrl_code);
              log_to_file(tmp1, time_stamp);
              return 0;
            }
          }
          else
          {
            lcd_clear_result();
            lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
            lcd_show(1, "ft version");
            lcd_show(2, "is not correct");
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: ft version isn't correct, ft version: %s\n",
              "check_sn_qr_code_legality",
              qr_code->chip_ftversion);
            snprintf(tmp1, 2048u, "ft version isn't correct, ft version: %s", qr_code->chip_ftversion);
            log_to_file(tmp1, time_stamp);
            return 0;
          }
        }
        else
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "chip bin");
          lcd_show(2, "is not correct");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: chip bin isn't correct, chip bin: %s\n", "check_sn_qr_code_legality", qr_code->chip_bin);
          snprintf(tmp1, 2048u, "chip bin isn't correct, chip bin: %s", qr_code->chip_bin);
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "chip marking");
        lcd_show(2, "is not correct");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: chip marking isn't correct, chip marking: %s\n", "check_sn_qr_code_legality", qr_code->chip_marking);
        snprintf(tmp1, 2048u, "chip marking isn't correct, chip marking: %s", qr_code->chip_marking);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "chip die");
      lcd_show(2, "is not correct");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: chip die isn't correct, chip die: %s\n", "check_sn_qr_code_legality", qr_code->chip_die);
      snprintf(tmp1, 2048u, "chip die isn't correct, chip die: %s", qr_code->chip_die);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "SN isn't correct");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SN isn't correct, sn: %s\n", "check_sn_qr_code_legality", sn->board_sn);
    snprintf(tmp1, 2048u, "SN isn't correct, sn: %s", sn->board_sn);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
