void __cdecl pf_power_down(uint32_t chain)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  strcpy(tmp42, "power down reset low");
  puts(tmp42);
  chain_reset_low(chain);
  usleep(10000u);
  bitmain_power_off();
  sleep(1u);
}
