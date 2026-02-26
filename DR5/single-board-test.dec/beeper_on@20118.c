int beeper_on()
{
  return gpio_ctrl_ui(16u, 0);
}
