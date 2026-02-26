void __cdecl do_core_reset_0(uint8_t *state)
{
  int interval; // r2
  uint32_t ccdly_sel; // r2
  int swpf_mode; // [sp+0h] [bp-8h]
  uint8_t swpf_modea[4]; // [sp+0h] [bp-8h]
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int asic; // [sp+114h] [bp+10Ch]

  strcpy(tmp42, "do_core_reset");
  sub_4B504(tmp42);
  interval = g_rt.config->interval;
  swpf_mode = g_rt.config->asics;
  sub_4B58C(tmp42, 256u, "interval %d, total ASIC num %d");
  sub_4B504(tmp42);
  ccdly_sel = g_rt.config->reg.ccdly_sel;
  *(_DWORD *)swpf_modea = g_rt.config->reg.pwth_sel;
  sub_4B58C(tmp42, 256u, "ccdly pwth %d %d");
  sub_4B504(tmp42);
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
        sub_4B58C(tmp42, 256u, "do_core_reset asic:%d");
        sub_4B504(tmp42);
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
