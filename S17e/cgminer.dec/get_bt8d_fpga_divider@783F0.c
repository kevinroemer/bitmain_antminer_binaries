int __cdecl get_bt8d_fpga_divider(int baud)
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  int divider; // [sp+14h] [bp-8h]

  divider = 26;
  if ( baud == 115200 )
  {
    return 26;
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

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Error divider for fpage, baud = %d\n", "chip1391.c", 248, "get_bt8d_fpga_divider", baud);
    }

    fclose(pFile);
  }

  return divider;
}
