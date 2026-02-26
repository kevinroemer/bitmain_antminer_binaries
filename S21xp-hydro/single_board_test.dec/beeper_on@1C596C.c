int32_t beeper_on()
{
  return gpio_ctrl_ui(BEEP_1, UI_ON);
}
