unsigned __int8 __fastcall wait4i2c_data(uint8_t *data)
{
  int v2; // r4
  uint32_t iic; // [sp+4h] [bp-4h] BYREF

  v2 = 601;
  iic = 0;
  do
  {
    fpga_read(12u, &iic);
    if ( iic >> 30 == 2 )
    {
      *data = iic;
      return 1;
    }

    usleep(5000u);
    --v2;
  }
  while ( v2 );

  return 0;
}
