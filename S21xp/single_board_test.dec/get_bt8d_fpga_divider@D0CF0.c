int __fastcall get_bt8d_fpga_divider(int baud)
{
  if ( baud == 115200 )
  {
    return 26;
  }

  if ( baud == 1000000 )
  {
    return 2;
  }

  if ( (double)baud == 1500000.0 )
  {
    return 1;
  }

  switch ( baud )
  {
    case 3000000:
      return 0;

    case 6000000:
      return 3;

    case 12000000:
      return 4;

    case 25000000:
      return 5;
  }

  return baud;
}
