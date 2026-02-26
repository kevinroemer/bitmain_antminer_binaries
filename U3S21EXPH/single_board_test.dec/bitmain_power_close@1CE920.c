int32_t bitmain_power_close()
{
  if ( g_power_state.power_open )
  {
    bitmain_power_close_0();
  }

  return 0;
}
