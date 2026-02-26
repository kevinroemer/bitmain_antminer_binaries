int32_t __fastcall eeprom_read(uint32_t which_chain, uint8_t addr, uint8_t *buf, uint32_t len)
{
  uint8_t *v8; // r5
  int32_t eeprom_fd; // r0
  uint8_t *v10; // r3
  int v12; // r9
  uint8_t tmp_addr; // [sp+Fh] [bp-801h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  if ( which_chain > 15 )
  {
    snprintf(tmp42, 2048u, "%s: Bad eeprom param, input chain is %d\n", "eeprom_read", which_chain);
    applog(0, tmp42, 0);
    return -2147483391;
  }

  else if ( g_eeprom_state[which_chain].chain_has_opened || (v12 = eeprom_open(which_chain), v12 >= 0) )
  {
    if ( len )
    {
      v8 = buf;
      while ( 1 )
      {
        eeprom_fd = g_eeprom_state[which_chain].eeprom_fd;
        v10 = v8;
        tmp_addr = addr;
        ++v8;
        ++addr;
        if ( iic_read_reg(eeprom_fd, &tmp_addr, 1u, v10, 1u, 1) != 1 )
        {
          break;
        }

        if ( v8 == &buf[len] )
        {
          goto LABEL_xC80AE;
        }
      }

      snprintf(tmp42, 2048u, "fail to read eeprom by iic, chain: %d, addr: %d\n", which_chain, tmp_addr);
      applog(0, tmp42, 0);
      return -2147483392;
    }
    else
    {
LABEL_xC80AE:
      usleep(500000u);
      return 0;
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec eeprom_open, but chain %d open eeprom failed\n", "eeprom_read", which_chain);
    applog(0, tmp42, 0);
    return v12;
  }
}
