int open_lcd()
{
  int result; // r0

  result = open("/dev/bitmain-lcd", 2178);
  lcd_fd = result;
  if ( result <= 0 )
  {
    puts("open lcd failed!!!");
    return lcd_fd;
  }

  return result;
}
