void __fastcall set_BC_write_command(uint32_t value)
{
  int v2; // r4
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  fpga_write(27u, value);
  if ( (value & 2147483648) != 0 )
  {
    v2 = 3001;
    do
    {
      fpga_read(27u, &val);
      if ( (val & 2147483648) == 0 )
      {
        break;
      }

      usleep(1000u);
      --v2;
    }
    while ( v2 );
  }
  else
  {
    fpga_read(27u, &val);
  }
}
