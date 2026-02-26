void __cdecl power_down(uint32_t chain)
{
  pf_power_down(chain);
  sleep(2u);
}
