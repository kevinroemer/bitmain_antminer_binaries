unsigned int __fastcall V9_print_lcd_type(int a1)
{
  if ( a1 != 1 )
  {
    return V9_print_lcd();
  }

  write_lcd_no_memset(0, (int)" hardware error ", 16u);
  write_lcd_no_memset(1u, (int)"     check      ", 16u);
  write_lcd_no_memset(2u, (int)" u2 u44 u16 u23 ", 16u);
  return write_lcd_no_memset(3u, (int)" u30            ", 16u);
}
