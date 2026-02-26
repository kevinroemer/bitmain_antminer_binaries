uint32_t __cdecl calculate_hardware_sweep_timeout(uint32_t freq, uint32_t max_nonce, uint32_t timeout_clock)
{
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  uint32_t timeout; // [sp+84Ch] [bp+844h]

  timeout = max_nonce / freq / timeout_clock + 1;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: hardware sweep timeout = %d, freq = %d\n", "calculate_hardware_sweep_timeout", timeout, freq);
  snprintf(tmp1, 2048u, "hardware sweep timeout = %d, freq = %d", timeout, freq);
  log_to_file(tmp1, time_stamp);
  return timeout;
}
