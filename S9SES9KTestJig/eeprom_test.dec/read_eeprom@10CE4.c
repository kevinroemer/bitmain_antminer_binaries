int __cdecl read_eeprom(uint8_t chain, int addr, int len)
{
  _BOOL4 v4; // r4
  uint8_t buf[259]; // [sp+10h] [bp+10h] BYREF
  bool ret; // [sp+113h] [bp+113h]
  int i; // [sp+114h] [bp+114h]

  if ( chain_list[chain] )
  {
    ret = eeprom_read(chain, addr, buf, len);
    usleep(10000u);
    v4 = ret;
    ret = eeprom_read(chain, addr, buf, len) && v4;
    if ( !ret )
    {
      puts("write error!");
      return -1;
    }
    else
    {
      for ( i = 0; i < len; ++i )
      {
        printf("[chain%d] [0x%02x] : 0x%02x\n", chain, addr + i, buf[i]);
      }

      return 0;
    }
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }
}
