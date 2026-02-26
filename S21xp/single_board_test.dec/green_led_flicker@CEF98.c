int32_t green_led_flicker()
{
  if ( !ui_pull_thread )
  {
    routine_init();
  }

  return gpio_ctrl_ui(GREEN_LED, UI_FLICKER);
}
