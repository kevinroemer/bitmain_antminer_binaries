int __fastcall set_BC_write_command(int a1)
{
  char v3; // [sp+Fh] [bp+Fh]

  v3 = 0;
  if ( a1 < 0 )
  {
    while ( get_BC_write_command() < 0 )
    {
      usleep(1000u);
      if ( (unsigned __int8)++v3 > 100u )
      {
        printf("\n%s: timeout\n\n", "set_BC_write_command");
        return write_axi_fpga(48, a1);
      }
    }
  }

  return write_axi_fpga(48, a1);
}
