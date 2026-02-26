void __fastcall set_TW_write_command(unsigned int *value)
{
  int v1; // r3
  unsigned int *v2; // r4
  unsigned int v3; // r1
  unsigned int *v4; // r2

  v1 = 0;
  v2 = axi_fpga_addr;
  do
  {
    v3 = value[v1];
    v4 = &v2[v1++];
    v4[16] = v3;
  }
  while ( v1 != 13 );
}
