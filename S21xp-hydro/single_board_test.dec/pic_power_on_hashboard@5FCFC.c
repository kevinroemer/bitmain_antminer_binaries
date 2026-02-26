bool __cdecl pic_power_on_hashboard(int chain)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  uint32_t i; // [sp+83Ch] [bp+83Ch]

  i = 0;
  chain_reset_low(chain);
  usleep(1000000u);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
    && (!strstr(Local_Config_Information->Hash_Board.Miner_Type, "HHB56601")
     || !strstr(Local_Config_Information->Hash_Board.Miner_Type, "HHB56611")) )
  {
    if ( enable_dc_dc(chain) && enable_dc_dc(chain) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC_EN enable fail\n", "pic_power_on_hashboard");
      strcpy(tmp1, "PIC_EN enable fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PIC power on ok\n", "pic_power_on_hashboard");
    strcpy(tmp1, "PIC power on ok");
    log_to_file(tmp1, time_stamp);
  }

  usleep(1000000u);
  if ( strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
  {
    chain_reset_high(chain);
    usleep((__useconds_t)&word_493E0);
    chain_reset_low(chain);
    usleep(1000000u);
    chain_reset_high(chain);
    usleep((__useconds_t)&word_493E0);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: fpga reset one more time\n", "pic_power_on_hashboard");
    strcpy(tmp1, "fpga reset one more time");
    log_to_file(tmp1, time_stamp);
  }

  return 1;
}
