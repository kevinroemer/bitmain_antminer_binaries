int __cdecl dsPIC33EP16GS202_get_software_version(uint8_t chain, uint8_t *version)
{
  uint8_t cmd[1]; // [sp+1Ch] [bp+Ch] BYREF
  uint8_t read_back_data[8]; // [sp+20h] [bp+10h] BYREF
  FILE *pFile_1; // [sp+28h] [bp+18h]
  FILE *pFile_0; // [sp+2Ch] [bp+1Ch]
  FILE *pFile; // [sp+30h] [bp+20h]
  int retry_count; // [sp+34h] [bp+24h]

  retry_count = 0;
  cmd[0] = 23;
  while ( 1 )
  {
    ++retry_count;
    send_pic_cmd(chain, cmd, 1u, read_back_data, 5u);
    if ( read_back_data[0] == 5 && read_back_data[1] == 23 )
    {
      *version = read_back_data[2];
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] ok!\n",
            "dspic33ep16gs202.c",
            461,
            "dsPIC33EP16GS202_get_software_version",
            chain);
        }

        fclose(pFile);
      }

      return 0;
    }

    if ( retry_count > 2 )
    {
      break;
    }

    sleep(1u);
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
        466,
        "dsPIC33EP16GS202_get_software_version",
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
        "%s:%d:%s: DEBUG! 0x%08x, 0x%08x, 0x%08x\n",
        "dspic33ep16gs202.c",
        467,
        "dsPIC33EP16GS202_get_software_version",
        read_back_data[0],
        read_back_data[1],
        read_back_data[2]);
    }

    fclose(pFile_1);
  }

  return -1;
}
