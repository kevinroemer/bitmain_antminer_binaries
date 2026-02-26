int __cdecl write_eeprom(uint8_t chain, int addr, uint8_t *buf, int len)
{
  bool ret; // [sp+13h] [bp+13h]
  int i; // [sp+14h] [bp+14h]

  if ( chain_list[chain] )
  {
    ret = eeprom_write(chain, addr, buf, len);
    usleep(10000u);
    if ( eeprom_write(chain, addr, buf, len) && ret )
    {
      for ( i = 0; i < len; ++i )
      {
        printf("[chain%d] [0x%02x] : 0x%02x\n", chain, addr + i, buf[i]);
      }

      return 0;
    }
    else
    {
      puts("write error!");
      return -1;
    }
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }
}
