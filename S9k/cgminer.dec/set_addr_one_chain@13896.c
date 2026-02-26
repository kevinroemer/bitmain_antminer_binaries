void __cdecl set_addr_one_chain(const uint8_t chain)
{
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  unsigned __int8 chip_addr; // [sp+23h] [bp+13h]
  int j; // [sp+24h] [bp+14h]

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: -- %d, -- interval %d\n", "asic.c", 688, "set_addr_one_chain", chain, dev->addrInterval);
    }

    fclose(pFile);
  }

  if ( dev->chain_exist[chain] == 1 )
  {
    if ( dev->chain_asic_num[chain] )
    {
      chip_addr = 0;
      chain_inactive(chain);
      cgsleep_ms(30);
      chain_inactive(chain);
      cgsleep_ms(30);
      chain_inactive(chain);
      cgsleep_ms(30);
      for ( j = 0; j < 256 / dev->addrInterval; ++j )
      {
        set_address(chain, 0, chip_addr);
        cgsleep_ms(2);
        set_core_number_BM1390(chain, chip_addr);
        chip_addr += dev->addrInterval;
        cgsleep_ms(50);
      }
    }
  }
}
