int asic_addr_interval()
{
  int result; // r0
  char s[1024]; // [sp+Ch] [bp+4h] BYREF
  int v2; // [sp+40Ch] [bp+404h]

  v2 = calculate_asic_number(3u);
  result = 256 / v2;
  addr_interval = 256 / v2;
  sensor_chip_addr[0] = 0;
  byte_478ED = 2 * (256 / v2);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s %u\n", "asic_addr_interval", addr_interval);
    return applog(2, s, 0);
  }

  return result;
}
