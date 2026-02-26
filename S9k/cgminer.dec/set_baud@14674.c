void __cdecl set_baud(unsigned __int8 bauddiv, int no_use)
{
  FILE *pFile_0; // [sp+18h] [bp+10h]
  unsigned int ret; // [sp+1Ch] [bp+14h]
  FILE *pFile; // [sp+20h] [bp+18h]
  unsigned int i; // [sp+24h] [bp+1Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set baud=%d\n", "asic.c", 1153, "set_baud", bauddiv);
    }

    fclose(pFile);
  }

  for ( i = 0; i <= 15; ++i )
  {
    set_baud_one_chain(bauddiv, 0, i);
  }

  cgsleep_us(50000);
  ret = get_BC_write_command();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: read bc write is 0x%0x\n", "asic.c", 1164, "set_baud", ret);
    }

    fclose(pFile_0);
  }

  set_BC_write_command(bauddiv & 0x3F | ret & 0xFFFFFFC0);
  dev->baud = bauddiv;
}
