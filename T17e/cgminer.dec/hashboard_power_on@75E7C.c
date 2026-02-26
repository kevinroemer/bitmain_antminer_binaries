int __cdecl hashboard_power_on(uint8_t chain)
{
  return hashboard_power_cntl(chain, 1u);
}
