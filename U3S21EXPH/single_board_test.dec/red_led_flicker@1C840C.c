int32_t red_led_flicker()
{
  if ( !ui_pull_thread )
  {
    routine_init();
  }

  return gpio_ctrl_ui(RED_LED, UI_FLICKER);
}
