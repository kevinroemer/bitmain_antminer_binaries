unsigned __int8 __fastcall T9_plus_write_pic_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 data)
{
  _BOOL4 v6; // r10
  _BOOL4 v7; // r8
  int v8; // r9
  int v9; // r4
  int v10; // r4

  v6 = read;
  v7 = reg_addr_valid;
  v8 = reg_addr;
  while ( (axi_fpga_addr[12] & 2147483648) == 0 )
  {
    usleep(1000u);
  }

  if ( v6 )
  {
    v9 = 33554432;
  }
  else
  {
    v9 = 0;
  }

  if ( v7 )
  {
    v9 |= (v8 << 8) | 0x1000000;
  }

  v10 = v9 | data | 0x400000;
  if ( (unsigned int)(fpga_version - 14) <= 1 )
  {
    --which_iic;
  }

  return set_iic(v10 | ((which_iic & 3) << 26));
}
