int close_lcd()
{
  int v0; // r4

  v0 = close(lcd_fd);
  if ( v0 )
  {
    puts("lcd close failed!!!");
    return v0;
  }
  else
  {
    puts("lcd closed!!!");
    return 0;
  }
}
