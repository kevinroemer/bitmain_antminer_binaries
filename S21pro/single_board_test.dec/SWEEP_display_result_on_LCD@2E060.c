void SWEEP_display_result_on_LCD()
{
  test_ctx level_info; // [sp+0h] [bp+0h] BYREF

  memset(&level_info, 0, sizeof(level_info));
  get_match_level(&level_info);
  if ( level_info.level >= 0 )
  {
    lcd_common_show("Repaire mode", "Sweep OK", nullptr);
  }
  else
  {
    lcd_common_show("Sweep test", "Err", nullptr);
  }
}
