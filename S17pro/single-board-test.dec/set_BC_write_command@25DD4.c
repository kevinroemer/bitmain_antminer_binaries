void __fastcall set_BC_write_command(unsigned int value)
{
  unsigned int *v2; // r3
  int v3; // r4

  if ( (value & 2147483648) != 0 )
  {
    LOBYTE(v3) = 101;
    while ( 1 )
    {
      v2 = axi_fpga_addr;
      if ( (axi_fpga_addr[48] & 2147483648) == 0 )
      {
        break;
      }

      usleep(1000u);
      v3 = (unsigned __int8)(v3 - 1);
      if ( !v3 )
      {
        printf("\n%s: timeout\n\n", "set_BC_write_command");
        v2 = axi_fpga_addr;
        break;
      }
    }
  }
  else
  {
    v2 = axi_fpga_addr;
  }

  v2[48] = value;
}
