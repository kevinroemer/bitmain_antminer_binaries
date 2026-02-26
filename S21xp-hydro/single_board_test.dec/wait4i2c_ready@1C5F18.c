uint32_t wait4i2c_ready()
{
  int v0; // r4
  uint32_t iic; // [sp+4h] [bp-8h] BYREF

  v0 = 601;
  iic = 0;
  do
  {
    fpga_read(12u, &iic);
    if ( (iic & 2147483648) != 0 )
    {
      return iic >> 31;
    }

    usleep(5000u);
    --v0;
  }
  while ( v0 );

  return 0;
}
