void __cdecl set_baud_by_chain(unsigned __int8 bauddiv, int chain)
{
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  unsigned int ret; // [sp+20h] [bp+10h]
  FILE *pFile; // [sp+24h] [bp+14h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: chain %d set baud=%d\n", "asic.c", 1176, "set_baud_by_chain", chain, bauddiv);
    }

    fclose(pFile);
  }

  set_baud_one_chain(bauddiv, 0, chain);
  cgsleep_us(50000);
  ret = get_BC_write_command();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: read bc write is 0x%0x\n", "asic.c", 1184, "set_baud_by_chain", ret);
    }

    fclose(pFile_0);
  }

  set_BC_write_command(bauddiv & 0x3F | ret & 0xFFFFFFC0);
  dev->baud = bauddiv;
}
