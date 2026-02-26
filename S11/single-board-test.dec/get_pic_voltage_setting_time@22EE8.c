int __fastcall get_pic_voltage_setting_time(char a1, int a2)
{
  int i; // [sp+14h] [bp+Ch]

  puts("get_pic_voltage_setting_time");
  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 25u);
  for ( i = 0; i <= 5; ++i )
  {
    *(_BYTE *)(a2 + i) = write_pic_iic(1, 0, 0, a1, 0);
    printf("%s: time[%d] = 0x%02x\n", "get_pic_voltage_setting_time", i, *(unsigned __int8 *)(i + a2));
  }

  return pthread_mutex_unlock(&iic_mutex);
}
