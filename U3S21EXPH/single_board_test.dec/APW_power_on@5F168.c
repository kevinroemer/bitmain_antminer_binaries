bool __cdecl APW_power_on(int power_version, uint32_t voltage)
{
  double v3; // r0
  double v4; // r2
  double v5; // r0
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int32_t ret; // [sp+844h] [bp+83Ch]

  ret = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s\n");
  sub_4B58C(tmp1, 2048u, "%s");
  log_to_file(tmp1, time_stamp);
  ret = power_version;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: bitmain_power_version: %d\n");
  sub_4B58C(tmp1, 2048u, "bitmain_power_version: %d");
  log_to_file(tmp1, time_stamp);
  if ( !find_APW_power_version(ret) && (ret = bitmain_power_version(), !find_APW_power_version(ret)) )
  {
    gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "APW version");
    lcd_show(2, "error");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Can't match APW version: %d\n");
    sub_4B58C(tmp1, 2048u, "Can't match APW version: %d");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    gHistory_Result[gPattern_test_counter].power_version = ret;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Read out APW versions is 0x%02x\n");
    sub_4B58C(tmp1, 2048u, "Read out APW versions is 0x%02x");
    log_to_file(tmp1, time_stamp);
    switch ( ret )
    {
      case 'd':
      case 'e':
      case 'f':
      case 'u':
      case 'v':
      case 'w':
      case 'x':
        bitmain_set_watchdog(0);
        break;

      default:
        break;
    }

    LODWORD(v3) = sub_4B648(Local_Config_Information->Hash_Board.Board_Name, "NBT2006-36");
    if ( LODWORD(v3) )
    {
      LODWORD(v5) = bitmain_set_voltage(v3);
      ret = LODWORD(v5);
      if ( SLODWORD(v5) < 0 )
      {
        ret = bitmain_set_voltage(v5);
        if ( ret < 0 )
        {
          gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "APW set voltage");
          lcd_show(2, "error");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: APW set voltage error ret=0x%x!!!\n");
          sub_4B58C(tmp1, 2048u, "APW set voltage error ret=0x%x!!!");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: APW set voltage ok, voltage is %02f\n");
      sub_4B58C(tmp1, 2048u, "APW set voltage ok, voltage is %02f");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      if ( !init_dac(Local_Config_Information->Hash_Board.Board_Name, gChain) )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Init DAC");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: DAC init fail !!!\n");
        strcpy(tmp1, "DAC init fail !!!");
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      LODWORD(v4) = Local_Config_Information->Hash_Board.Board_Name;
      HIDWORD(v4) = voltage;
      if ( !set_dac_voltage(Local_Config_Information->Hash_Board.Board_Name, gChain, v4) )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Set DAC");
        lcd_show(2, "voltage");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Set DAC voltage fail !!!\n");
        strcpy(tmp1, "Set DAC voltage fail !!!");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    if ( bitmain_power_on() && bitmain_power_on() )
    {
      gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "APW Power on");
      lcd_show(2, "fail");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: APW power on fail\n");
      strcpy(tmp1, "APW power on fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: APW power on ok\n");
      strcpy(tmp1, "APW power on ok");
      log_to_file(tmp1, time_stamp);
      usleep((__useconds_t)"_nist_prime_384");
      return 1;
    }
  }
}
