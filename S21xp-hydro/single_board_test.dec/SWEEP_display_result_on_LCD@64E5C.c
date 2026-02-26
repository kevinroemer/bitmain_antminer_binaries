void SWEEP_display_result_on_LCD()
{
  char lcd_data[16]; // [sp+0h] [bp+0h] BYREF
  test_ctx level_info; // [sp+10h] [bp+10h] BYREF

  memset(&level_info, 0, sizeof(level_info));
  get_match_level(&level_info);
  if ( level_info.level >= 0 )
  {
    lcd_clear_result();
    lcd_show(1, "Sweep: OK");
    memset(lcd_data, 0, sizeof(lcd_data));
    sprintf(lcd_data, "Level:  %d", level_info.level);
    lcd_show(0, lcd_data);
    lcd_common_show("Sweep: OK", lcd_data, nullptr);
  }
  else
  {
    lcd_common_show("Sweep test", "Err", nullptr);
  }
}
