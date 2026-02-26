int __cdecl pic_reset(uint8_t chain)
{
  int v2; // r3
  uint8_t read_back_data[4]; // [sp+18h] [bp-1Ch] BYREF
  uint8_t crc_data[4]; // [sp+1Ch] [bp-18h] BYREF
  FILE *pFile; // [sp+20h] [bp-14h]
  FILE *pFile_0; // [sp+24h] [bp-10h]
  unsigned __int16 crc; // [sp+28h] [bp-Ch]
  uint8_t length; // [sp+2Bh] [bp-9h]
  int retry_count; // [sp+2Ch] [bp-8h]

  length = 4;
  retry_count = 0;
  crc = 11;
  crc_data[0] = 0;
  crc_data[1] = 11;
  while ( 1 )
  {
    v2 = retry_count++;
    if ( v2 > 2 )
    {
      return 0;
    }

    send_pic_cmd(chain, 7u, length, crc_data, read_back_data, 2u);
    if ( read_back_data[0] == 7 && read_back_data[1] == 1 )
    {
      break;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: failed on Chain[%d]! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
          "dspic33ep16gs202.c",
          240,
          "pic_reset",
          chain,
          read_back_data[0],
          read_back_data[1]);
      }

      fclose(pFile);
    }

    sleep(3u);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: chain[%d] ok\n", "dspic33ep16gs202.c", 246, "pic_reset", chain);
    }

    fclose(pFile_0);
  }

  sleep(3u);
  return 1;
}
