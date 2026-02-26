unsigned __int8 __fastcall set_iic(unsigned int data)
{
  int v1; // r0

  axi_fpga_addr[12] = data & 0x7FFFFFFF;
  do
  {
    usleep(1000u);
    v1 = axi_fpga_addr[12];
  }
  while ( v1 >= 0 );

  return v1;
}
