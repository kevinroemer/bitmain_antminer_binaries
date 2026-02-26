void chip_temp_clibration()
{
  lcd_show(2, "clib chip temp");
  lcd_show(2, "wait 60s");
  sub_4B4C8(60u);
}
