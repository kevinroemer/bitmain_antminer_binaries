void __fastcall set_TW_write_command(unsigned int *value)
{
  unsigned int *v1; // r1
  unsigned int *v2; // r2
  unsigned int v3; // t1

  v1 = value + 12;
  v2 = axi_fpga_addr;
  axi_fpga_addr[16] = *value;
  do
  {
    v3 = value[1];
    ++value;
    v2[17] = v3;
  }
  while ( value != v1 );
}
