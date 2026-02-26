int close_lcd()
{
  int v1; // [sp+4h] [bp+4h]

  v1 = close(lcd_fd);
  if ( v1 )
  {
    puts("lcd close failed!!!");
  }
  else
  {
    puts("lcd closed!!!");
  }

  return v1;
}
