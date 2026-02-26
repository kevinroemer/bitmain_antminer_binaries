int __fastcall set_voltage_setting_time(char a1, int a2)
{
  int i; // [sp+Ch] [bp+Ch]

  printf("\n--- %s\n", "set_voltage_setting_time");
  send_pic_command(a1);
  send_data_to_pic_iic(a1, 17u, a2, 6u);
  for ( i = 0; i <= 5; ++i )
  {
    printf("%s: time[%d] = 0x%02x\n", "set_voltage_setting_time", i, *(unsigned __int8 *)(i + a2));
  }

  return usleep(100000u);
}
