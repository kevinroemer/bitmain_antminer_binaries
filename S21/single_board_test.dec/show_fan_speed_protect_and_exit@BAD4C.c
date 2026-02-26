void show_fan_speed_protect_and_exit()
{
  lcd_common_show("Fan speed err", "exit test", nullptr);
  pwm_set(gFan, 100u);
  sleep(5u);
}
