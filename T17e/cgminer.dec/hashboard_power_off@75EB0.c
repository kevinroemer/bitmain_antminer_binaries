int __cdecl hashboard_power_off(uint8_t chain)
{
  return hashboard_power_cntl(chain, 0);
}
