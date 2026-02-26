int __fastcall write_host_MAC_and_time(char a1, int a2)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  printf("\n--- %s\n", "write_host_MAC_and_time");
  send_pic_command(a1);
  send_data_to_pic_iic(a1, 20u, a2, 12u);
  for ( i = 0; i <= 11; ++i )
  {
    printf("%s: buf[%d] = 0x%02x\n", "write_host_MAC_and_time", i, *(unsigned __int8 *)(i + a2));
  }

  return usleep(100000u);
}
