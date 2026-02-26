void __fastcall set_BC_write_command(unsigned int value)
{
  int v1; // r4
  char v2[260]; // [sp+0h] [bp-104h] BYREF

  axi_fpga_addr[48] = value;
  if ( (value & 2147483648) != 0 )
  {
    v1 = 3001;
    while ( (get_BC_write_command() & 2147483648) != 0 )
    {
      cgsleep_ms(1);
      if ( !--v1 )
      {
        strcpy(v2, "Error: set_BC_write_command wait buffer ready timeout!\n");
        writeInitLogFile(v2);
        return;
      }
    }
  }
  else
  {
    get_BC_write_command();
  }
}
