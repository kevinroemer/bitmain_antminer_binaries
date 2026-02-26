int pic_power_on_hashboard()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  uint32_t i; // [sp+134h] [bp+134h]

  i = 0;
  chain_reset_low(gChain);
  usleep(1000000u);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    if ( enable_dc_dc(gChain) && enable_dc_dc(gChain) )
    {
      gHistory_Result[gPattern_test_counter].pic_ok = 0;
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "PIC Power on");
      lcd_show(2, "fail");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC_EN enable fail\n", "pic_power_on_hashboard");
      strcpy(tmp1, "PIC_EN enable fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : PIC power on ok\n", "pic_power_on_hashboard");
    strcpy(tmp1, "PIC power on ok");
    log_to_file(tmp1, time_stamp);
  }

  usleep(1000000u);
  if ( strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
  {
    chain_reset_high(gChain);
    usleep(300000u);
    chain_reset_low(gChain);
    usleep(1000000u);
    chain_reset_high(gChain);
    usleep(300000u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fpga reset one more time\n", "pic_power_on_hashboard");
    strcpy(tmp1, "fpga reset one more time");
    log_to_file(tmp1, time_stamp);
  }

  return 1;
}
