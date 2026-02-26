bool __cdecl BTC_check_config_information(char *asic_type)
{
  uint32_t Midstate_Number; // r3
  uint32_t v3; // r3
  uint32_t Pattern_Number; // r3
  uint32_t v5; // r3
  uint32_t Asic_Num; // r3
  uint32_t v7; // r3
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  char lcd_data[19]; // [sp+84Ch] [bp+83Ch] BYREF
  uint8_t i; // [sp+85Fh] [bp+84Fh]

  i = 0;
  if ( sub_4B648(asic_type, "BM1370") )
  {
    memset(lcd_data, 0, 16u);
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Don't support");
    sub_4B35C(lcd_data, asic_type);
    lcd_show(2, lcd_data);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't support %s. asic should be BM1370\n");
    sub_4B58C(tmp1, 2048u, "Don't support %s. asic should be BM1370");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  else if ( sub_4B648(Local_Config_Information->Test_Process, "PT1")
         && sub_4B648(Local_Config_Information->Test_Process, "PT1new")
         && sub_4B648(Local_Config_Information->Test_Process, "PT1+")
         && sub_4B648(Local_Config_Information->Test_Process, "PT2")
         && sub_4B648(Local_Config_Information->Test_Process, "Reset_Low")
         && sub_4B648(Local_Config_Information->Test_Process, "PT3")
         && sub_4B648(Local_Config_Information->Test_Process, "PT1&PT3")
         && sub_4B648(Local_Config_Information->Test_Process, "SWEEP") )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "test process");
    lcd_show(2, "error");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: test process (%s) error.\n");
    sub_4B58C(tmp1, 2048u, "test process (%s) error.");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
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
        goto LABEL_43;
      }

      if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number != 16 )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "midstate number");
        lcd_show(2, "error");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        Midstate_Number = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
        sub_4B38C("%s: In software pattern mode, midstate number is %d, error\n");
        v3 = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
        sub_4B58C(tmp1, 2048u, "In software pattern mode, midstate number is %d, error");
        log_to_file(tmp1, time_stamp);
      }

      if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number != 16
        || (Local_Config_Information->Test_Info.Test_Standard.Pattern_Number & 3) == 0 )
      {
LABEL_43:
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
              sub_4B38C("%s ");
              Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
              sub_4B38C("%s: ERROR: Asic_Num == %d\n");
              v7 = Local_Config_Information->Hash_Board.Asic_Num;
              sub_4B58C(tmp1, 2048u, "ERROR: Asic_Num == %d");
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
      sub_4B38C("%s ");
      Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
      sub_4B38C("%s: When BM1370 test 16 midstate, Pattern_Number %% 2 must be equal 0. Now Pattern_Number: %d\n");
      v5 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
      sub_4B58C(
        tmp1,
        2048u,
        "When BM1370 test 16 midstate, Pattern_Number %% 2 must be equal 0. Now Pattern_Number: %d");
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
      sub_4B38C("%s ");
      Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
      sub_4B38C(
        "%s: test method conflict. Software_Pattern: %s, Super_Software_Pattern: %s, Hardware_Pattern: %s, Autogen_Pattern: %s\n");
      Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
      Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
      sub_4B58C(
        tmp1,
        2048u,
        "test method conflict. Software_Pattern: %s, Super_Software_Pattern: %s, Hardware_Pattern: %s, Autogen_Pattern: %s");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
