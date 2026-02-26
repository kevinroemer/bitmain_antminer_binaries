void __cdecl software_set_address(int addrInterval)
{
  unsigned __int8 addrIntervala; // [sp+4h] [bp+4h]
  char tmp42[2050]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 check_bit; // [sp+80Eh] [bp+80Eh]
  unsigned __int8 chip_addr; // [sp+80Fh] [bp+80Fh]
  unsigned int j; // [sp+810h] [bp+810h]
  unsigned int i; // [sp+814h] [bp+814h]

  addrIntervala = addrInterval;
  chip_addr = 0;
  check_bit = 0;
  dev->check_bit = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "--- %s\n", "software_set_address");
    applog(5, tmp42, 0);
  }

  dev->addrInterval = addrIntervala;
  check_bit = dev->addrInterval - 1;
  while ( check_bit )
  {
    check_bit >>= 1;
    ++dev->check_bit;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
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
          set_core_number_BM1390(i, chip_addr);
          cgsleep_ms(30);
        }
      }
    }
  }
}
