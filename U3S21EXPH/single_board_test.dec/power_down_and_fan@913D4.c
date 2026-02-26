void __cdecl power_down_and_fan(uint32_t chain)
{
  pf_power_down(chain);
  sub_4B4C8(2u);
  pwm_set(g_fan, 100u);
}
