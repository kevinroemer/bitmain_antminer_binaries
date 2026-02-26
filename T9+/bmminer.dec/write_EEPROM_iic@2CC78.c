unsigned __int8 __fastcall write_EEPROM_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 data)
{
  _BOOL4 v5; // r6
  int v6; // r8
  int v8; // r4
  int v9; // r4

  v5 = reg_addr_valid;
  v6 = reg_addr;
  if ( read )
  {
    v8 = 33554432;
  }
  else
  {
    v8 = 0;
  }

  usleep(1000u);
  usleep(1000u);
  usleep(1000u);
  usleep(1000u);
  if ( v5 )
  {
    v8 |= (v6 << 8) | 0x1000000;
  }

  v9 = v8 | data | 0xA00000;
  if ( (unsigned int)(fpga_version - 14) <= 1 )
  {
    --which_iic;
  }

  return set_iic(v9 | ((which_iic & 3) << 26));
}
