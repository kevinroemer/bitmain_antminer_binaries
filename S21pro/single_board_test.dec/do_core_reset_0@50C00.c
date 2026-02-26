void __cdecl do_core_reset_0(uint8_t *state)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int asic; // [sp+144h] [bp+13Ch]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : do_core_reset\n", "do_core_reset");
  strcpy(tmp1, "do_core_reset");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : interval %d, total ASIC num %d\n", "do_core_reset", g_rt.config->interval, g_rt.config->asics);
  snprintf(tmp1, 256u, "interval %d, total ASIC num %d", g_rt.config->interval, g_rt.config->asics);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ccdly pwth %d %d\n", "do_core_reset", g_rt.config->reg.ccdly_sel, g_rt.config->reg.pwth_sel);
  snprintf(tmp1, 256u, "ccdly pwth %d %d", g_rt.config->reg.ccdly_sel, g_rt.config->reg.pwth_sel);
  log_to_file(tmp1, time_stamp);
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
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : do_core_reset asic:%d\n", "do_core_reset", asic);
        snprintf(tmp1, 256u, "do_core_reset asic:%d", asic);
        log_to_file(tmp1, time_stamp);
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
