int32_t beeper_flicker()
{
  if ( !ui_pull_thread )
  {
    routine_init();
  }

  return gpio_ctrl_ui(BEEP_1, UI_FLICKER);
}
