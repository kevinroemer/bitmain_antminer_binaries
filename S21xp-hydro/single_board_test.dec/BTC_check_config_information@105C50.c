bool __cdecl BTC_check_config_information(char *asic_type)
{
  const char *v2; // r1
  const char *v3; // r0
  const char *v4; // r3
  const char *v5; // r2
  const char *v6; // r0
  const char *v7; // r3
  const char *v8; // r2
  const char *v9; // r1
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  char lcd_data[19]; // [sp+84Ch] [bp+83Ch] BYREF
  uint8_t i; // [sp+85Fh] [bp+84Fh]

  i = 0;
  if ( !strcmp(asic_type, "BM1370") )
  {
    if ( !strcmp(Local_Config_Information->Test_Process, "PT1")
      || !strcmp(Local_Config_Information->Test_Process, "PT1new")
      || !strcmp(Local_Config_Information->Test_Process, "PT1+")
      || !strcmp(Local_Config_Information->Test_Process, "PT2")
      || !strcmp(Local_Config_Information->Test_Process, "Reset_Low")
      || !strcmp(Local_Config_Information->Test_Process, "PT3")
      || !strcmp(Local_Config_Information->Test_Process, "PT1&PT3")
      || !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
    {
      if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
      {
        ++i;
      }

      if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
      {
        ++i;
      }

      if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
      {
        ++i;
      }

      if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
      {
        ++i;
      }

      if ( i == 1 )
      {
        if ( !Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
        {
          goto LABEL_67;
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number != 16 )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "midstate number");
          lcd_show(2, "error");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: In software pattern mode, midstate number is %d, error\n",
            "BTC_check_config_information",
            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
          snprintf(
            tmp1,
            2048u,
            "In software pattern mode, midstate number is %d, error",
            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
          log_to_file(tmp1, time_stamp);
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number != 16
          || (Local_Config_Information->Test_Info.Test_Standard.Pattern_Number & 3) == 0 )
        {
LABEL_67:
          if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
          {
            Local_Config_Information->Test_Info.Test_Method.Midstate_Number = 1;
            gMax_Nonce = 3630080;
            gTimeout_Clock = 333;
          }

          if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
          {
            Local_Config_Information->Test_Info.Test_Method.Midstate_Number = 16;
          }

          Local_Config_Information->Hash_Board.Big_Core_Num = 128;
          Local_Config_Information->Hash_Board.Small_Core_Num = 2040;
          Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core = 16;
          if ( Local_Config_Information->Hash_Board.Asic_Num <= 128 )
          {
            if ( Local_Config_Information->Hash_Board.Asic_Num <= 64 )
            {
              if ( Local_Config_Information->Hash_Board.Asic_Num <= 32 )
              {
                lcd_clear_result();
                lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
                lcd_show(1, "Asic_Num < 32");
                lcd_show(3, "error");
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: ERROR: Asic_Num == %d\n",
                  "BTC_check_config_information",
                  Local_Config_Information->Hash_Board.Asic_Num);
                snprintf(tmp1, 2048u, "ERROR: Asic_Num == %d", Local_Config_Information->Hash_Board.Asic_Num);
                log_to_file(tmp1, time_stamp);
                return 0;
              }

              gAddress_interval = 4;
            }
            else
            {
              gAddress_interval = 1;
            }
          }
          else
          {
            gAddress_interval = 1;
          }

          gEEPROM_length = 256;
          return 1;
        }

        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Pattern Number");
        lcd_show(2, "midstate number");
        lcd_show(3, "error");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: When BM1370 test 16 midstate, Pattern_Number %% 2 must be equal 0. Now Pattern_Number: %d\n",
          "BTC_check_config_information",
          Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        snprintf(
          tmp1,
          2048u,
          "When BM1370 test 16 midstate, Pattern_Number %% 2 must be equal 0. Now Pattern_Number: %d",
          Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "test method");
        lcd_show(2, "conflict");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
        {
          v2 = "true";
        }
        else
        {
          v2 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
        {
          v3 = "true";
        }
        else
        {
          v3 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
        {
          v4 = "true";
        }
        else
        {
          v4 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
        {
          v5 = "true";
        }
        else
        {
          v5 = "false";
        }

        printf(
          "%s: test method conflict. Software_Pattern: %s, Super_Software_Pattern: %s, Hardware_Pattern: %s, Autogen_Pattern: %s\n",
          "BTC_check_config_information",
          v2,
          v3,
          v4,
          v5);
        if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
        {
          v6 = "true";
        }
        else
        {
          v6 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
        {
          v7 = "true";
        }
        else
        {
          v7 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
        {
          v8 = "true";
        }
        else
        {
          v8 = "false";
        }

        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
        {
          v9 = "true";
        }
        else
        {
          v9 = "false";
        }

        snprintf(
          tmp1,
          2048u,
          "test method conflict. Software_Pattern: %s, Super_Software_Pattern: %s, Hardware_Pattern: %s, Autogen_Pattern: %s",
          v6,
          v7,
          v8,
          v9);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "test process");
      lcd_show(2, "error");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: test process (%s) error.\n", "BTC_check_config_information", Local_Config_Information->Test_Process);
      snprintf(tmp1, 2048u, "test process (%s) error.", Local_Config_Information->Test_Process);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    memset(lcd_data, 0, 16u);
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Don't support");
    strcpy(lcd_data, asic_type);
    lcd_show(2, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Don't support %s. asic should be BM1370\n", "BTC_check_config_information", asic_type);
    snprintf(tmp1, 2048u, "Don't support %s. asic should be BM1370", asic_type);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
