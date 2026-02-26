void __cdecl power_down_and_fan(uint32_t chain)
{
  pf_power_down(chain);
  sleep(2u);
  pwm_set(g_fan, 100u);
}
