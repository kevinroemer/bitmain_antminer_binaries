void get_pic_software_version_all_chain()
{
  uint8_t version; // [sp+13h] [bp+3h] BYREF
  FILE *pFile; // [sp+14h] [bp+4h]
  int ret; // [sp+18h] [bp+8h]
  int chain; // [sp+1Ch] [bp+Ch]

  ret = 0;
  version = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      ret = dsPIC33EP16GS202_get_software_version(chain, &version);
      if ( !ret && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] PIC software version: %d\n",
            "dspic33ep16gs202.c",
            486,
            "get_pic_software_version_all_chain",
            chain,
            version);
        }

        fclose(pFile);
      }
    }
  }
}
