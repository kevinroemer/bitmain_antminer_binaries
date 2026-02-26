int __fastcall write_lcd(int a1, int a2, int a3)
{
  lcd_clear_result();
  return lcd_show_result(a1, a2, a3);
}
