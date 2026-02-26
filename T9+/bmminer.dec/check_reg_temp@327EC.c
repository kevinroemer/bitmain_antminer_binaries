unsigned int __fastcall check_reg_temp(
        unsigned __int8 device,
        unsigned int reg,
        unsigned __int8 data,
        unsigned __int8 write,
        unsigned __int8 chip_addr,
        int chain)
{
  int v9; // r10
  int v10; // r7
  unsigned int v11; // r6

  v9 = data;
  if ( write )
  {
    v10 = 0;
    while ( 1 )
    {
      ++v10;
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, v9, write, chip_addr, chain);
      wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, 0, 0, chip_addr, chain);
      v11 = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      if ( BYTE1(v11) == reg || (unsigned __int8)v11 == v9 )
      {
        break;
      }

      if ( v10 != 1 )
      {
        return 0;
      }
    }
  }
  else
  {
    v10 = 0;
    while ( 1 )
    {
      ++v10;
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, v9, 0, chip_addr, chain);
      cgsleep_ms(1);
      v11 = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      if ( BYTE1(v11) == reg && (unsigned __int8)v11 != 255 && (unsigned __int8)v11 != 127 )
      {
        break;
      }

      if ( v10 != 1 )
      {
        return 0;
      }
    }
  }

  if ( v10 == 2 )
  {
    return 0;
  }

  return v11;
}
