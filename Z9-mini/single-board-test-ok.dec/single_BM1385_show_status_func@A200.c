void __fastcall __noreturn single_BM1385_show_status_func(unsigned __int8 *a1)
{
  unsigned __int8 v1; // [sp+Bh] [bp+Bh]

  v1 = *a1;
  time_counter = 0;
  while ( 1 )
  {
    memset(&lcd_output, 32, 64u);
    sprintf(s, "   time %ds", time_counter);
    sprintf(byte_24D54, "   nonce=%d", gValid_Nonce_Num[v1]);
    ++time_counter;
    write(lcd_fd, &lcd_output, 64u);
    set_fan_speed(10);
    usleep(1000000u);
  }
}
