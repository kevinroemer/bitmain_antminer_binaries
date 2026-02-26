void __fastcall single_BM1397_set_baud(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned int asic_baud,
        bool mode)
{
  char v7; // r1
  unsigned int v8; // r3
  unsigned int v9; // r4
  char v10; // r3

  if ( asic_baud != 4 )
  {
    if ( asic_baud == 5 )
    {
      v10 = 1;
    }
    else
    {
      if ( asic_baud != 3 )
      {
        v7 = asic_baud & 0x1F;
        v8 = (asic_baud >> 5) & 0xF;
        goto LABEL_xA1C;
      }

      v10 = 7;
    }

    v9 = gBM1397_MISC_CONTROL_reg & 0xF0FFE0FF | ((v10 & 0x1F) << 8);
    goto LABEL_xA60;
  }

  LOBYTE(v8) = 0;
  v7 = 3;

LABEL_xA1C:
  v9 = gBM1397_MISC_CONTROL_reg & 0xF0FFE0FF | ((v7 & 0x1F) << 8) | ((v8 & 0xF) << 24);
  if ( asic_baud - 3 <= 2 )
  {
LABEL_xA60:
    v9 |= 65536u;
    set_baud_ext(which_chain, chip_addr, mode);
  }

  gBM1397_MISC_CONTROL_reg = v9;
  BM1397_set_config(which_chain, chip_addr, 24u, v9, mode);
}
