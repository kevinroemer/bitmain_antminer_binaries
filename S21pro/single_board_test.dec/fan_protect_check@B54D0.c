int fan_protect_check()
{
  fan_turn_on(BOTH_SIZE);
  pwm_set(gFan, 100u);
  lcd_common_show("Check fan", "speed", "waiting...");
  if ( (unsigned __int8)fan_speed_check() == 1 )
  {
    return 1;
  }

  show_fan_speed_protect_and_exit();
  return 0;
}
