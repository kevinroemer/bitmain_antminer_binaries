int __cdecl dsPIC33EP16GS202_reset_pic(uint8_t chain)
{
  uint8_t cmd[1]; // [sp+18h] [bp+8h] BYREF
  uint8_t read_back_data[4]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile_1; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]
  FILE *pFile; // [sp+28h] [bp+18h]
  int retry_count; // [sp+2Ch] [bp+1Ch]

  retry_count = 0;
  cmd[0] = 7;
  while ( 1 )
  {
    ++retry_count;
    send_pic_cmd(chain, cmd, 1u, read_back_data, 2u);
    if ( read_back_data[0] == 7 && read_back_data[1] == 1 )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: chain[%d] ok!\n", "dspic33ep16gs202.c", 153, "dsPIC33EP16GS202_reset_pic", chain);
        }

        fclose(pFile);
      }

      return 0;
    }

    if ( retry_count > 2 )
    {
      break;
    }

    sleep(3u);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: ERROR! failed on Chain[%d] after %d times try!\n",
        "dspic33ep16gs202.c",
        158,
        "dsPIC33EP16GS202_reset_pic",
        chain,
        retry_count);
    }

    fclose(pFile_0);
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: DEBUG! 0x%08x, 0x%08x\n",
        "dspic33ep16gs202.c",
        159,
        "dsPIC33EP16GS202_reset_pic",
        read_back_data[0],
        read_back_data[1]);
    }

    fclose(pFile_1);
  }

  return -1;
}
