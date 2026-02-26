void __cdecl do_core_reset_0(uint8_t *state)
{
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int asic; // [sp+114h] [bp+10Ch]

  strcpy(tmp42, "do_core_reset");
  puts(tmp42);
  snprintf(tmp42, 256u, "interval %d, total ASIC num %d", g_rt.config->interval, g_rt.config->asics);
  puts(tmp42);
  snprintf(tmp42, 256u, "ccdly pwth %d %d", g_rt.config->reg.ccdly_sel, g_rt.config->reg.pwth_sel);
  puts(tmp42);
  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    if ( state )
    {
      if ( !state[asic] )
      {
        set_asic_core_srst_fast(g_rt.config->chain, asic * g_rt.config->interval);
        usleep(10000u);
        set_asic_clock_select_control(g_rt.config->chain, asic * g_rt.config->interval, g_rt.config->reg.pulse_mode, 0);
        usleep(10000u);
        set_asic_clock_delay_control(
          g_rt.config->chain,
          asic * g_rt.config->interval,
          g_rt.config->reg.pwth_sel,
          g_rt.config->reg.ccdly_sel,
          0);
        set_asic_core_enable(g_rt.config->chain, asic * g_rt.config->interval);
        usleep(10000u);
        snprintf(tmp42, 256u, "do_core_reset asic:%d", asic);
        puts(tmp42);
      }
    }
    else
    {
      set_asic_core_srst_fast(g_rt.config->chain, asic * g_rt.config->interval);
      usleep(10000u);
      set_asic_clock_select_control(g_rt.config->chain, asic * g_rt.config->interval, g_rt.config->reg.pulse_mode, 0);
      usleep(10000u);
      set_asic_clock_delay_control(
        g_rt.config->chain,
        asic * g_rt.config->interval,
        g_rt.config->reg.pwth_sel,
        g_rt.config->reg.ccdly_sel,
        0);
      set_asic_core_enable(g_rt.config->chain, asic * g_rt.config->interval);
      usleep(10000u);
    }
  }
}
