void *__fastcall __noreturn single_BM1385_show_status_func(void *arg)
{
  unsigned int v1; // r10
  int v2; // r9

  v1 = 0;
  v2 = *(unsigned __int8 *)arg;
  for ( time_counter = 0; ; v1 = time_counter )
  {
    memset(lcd_output, 32, sizeof(lcd_output));
    sprintf(&lcd_output[16], "   time %ds", v1);
    sprintf(&lcd_output[32], "   nonce=%d", gValid_Nonce_Num[v2]);
    ++time_counter;
    write(lcd_fd, lcd_output, 64u);
    set_fan_speed(10u);
    usleep(1000000u);
  }
}
