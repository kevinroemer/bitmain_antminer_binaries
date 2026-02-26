int open_lcd()
{
  lcd_fd = open("/dev/bitmain-lcd", 2178);
  if ( lcd_fd <= 0 )
  {
    puts("open lcd failed!!!");
  }

  return lcd_fd;
}
