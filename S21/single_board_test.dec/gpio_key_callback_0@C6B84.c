// Alternative name is 'gpio_key_callback.part.2'
void __fastcall gpio_key_callback_0(uint32_t port, uint8_t val)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "gpio port %d is not a supported key\n", port);
  applog(1, tmp42, 0);
}
