void __cdecl software_set_address_onChain(int chainIndex)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int i; // [sp+80Ch] [bp+80Ch]
  unsigned __int8 check_bit; // [sp+812h] [bp+812h]
  unsigned __int8 chip_addr; // [sp+813h] [bp+813h]
  unsigned int j; // [sp+814h] [bp+814h]

  i = chainIndex;
  chip_addr = 0;
  check_bit = 0;
  dev->check_bit = 0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "--- %s\n", "software_set_address_onChain");
    applog(7, tmp42, 0);
  }

  dev->addrInterval = 2;
  check_bit = dev->addrInterval - 1;
  while ( check_bit )
  {
    check_bit >>= 1;
    ++dev->check_bit;
  }

  chip_addr = 0;
  chain_inactive(i);
  cgsleep_ms(30);
  chain_inactive(i);
  cgsleep_ms(30);
  chain_inactive(i);
  cgsleep_ms(30);
  for ( j = 0; 256 / dev->addrInterval > j; ++j )
  {
    set_address(i, 0, chip_addr);
    chip_addr += dev->addrInterval;
    cgsleep_ms(30);
  }
}
