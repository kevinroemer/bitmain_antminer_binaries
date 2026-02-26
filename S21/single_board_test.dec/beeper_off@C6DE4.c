int32_t beeper_off()
{
  return gpio_ctrl_ui(BEEP_1, UI_OFF);
}
