void sweep_end_power_down()
{
  if ( g_rt.sweep.mode )
  {
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
  }
}
