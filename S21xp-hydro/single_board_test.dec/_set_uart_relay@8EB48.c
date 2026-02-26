void __cdecl set_uart_relay(uint8_t address_interval)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t gap; // [sp+840h] [bp+838h]
  uint32_t asic; // [sp+844h] [bp+83Ch]
  uint8_t asic_addr; // [sp+84Bh] [bp+843h]
  uint32_t step; // [sp+84Ch] [bp+844h]
  uint32_t i; // [sp+850h] [bp+848h]
  int32_t domain; // [sp+854h] [bp+84Ch]

  i = 0;
  step = 1;
  asic_addr = 0;
  snprintf(tmp1, 256u, "address_interval = %d, Voltage_Domain = %d", address_interval, g_rt.config->domains);
  puts(tmp1);
  if ( g_rt.config->domains > 9 )
  {
    for ( domain = g_rt.config->domains - step; domain >= 0; domain -= step )
    {
      asic = domain * g_rt.config->asics_in_domain;
      gap = g_rt.config->asics_in_domain + g_rt.config->asics - asic + 13;
      set_asic_uart_relay(g_rt.config->chain, asic * address_interval, gap, 1, 1);
      asic = g_rt.config->asics_in_domain * (domain + 1) - 1;
      gap = g_rt.config->asics_in_domain + g_rt.config->asics - asic + 13;
      set_asic_uart_relay(g_rt.config->chain, asic * address_interval, gap, 1, 1);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Voltage_Domain = %d, less than 9, so no need set uart relay\n", "_set_uart_relay", address_interval);
    snprintf(tmp1, 2048u, "Voltage_Domain = %d, less than 9, so no need set uart relay", address_interval);
    log_to_file(tmp1, time_stamp);
  }
}
