int __cdecl pic_set_heart_beat(uint8_t chain)
{
  int v2; // r3
  uint8_t read_back_data[6]; // [sp+24h] [bp-20h] BYREF
  uint8_t crc_data[4]; // [sp+2Ch] [bp-18h] BYREF
  FILE *pFile; // [sp+30h] [bp-14h]
  FILE *pFile_0; // [sp+34h] [bp-10h]
  unsigned __int16 crc; // [sp+38h] [bp-Ch]
  uint8_t length; // [sp+3Bh] [bp-9h]
  int retry_count; // [sp+3Ch] [bp-8h]

  length = 4;
  *(_DWORD *)read_back_data = 255;
  *(_WORD *)&read_back_data[4] = 0;
  retry_count = 0;
  crc = 26;
  crc_data[0] = 0;
  crc_data[1] = 26;
  while ( 1 )
  {
    v2 = retry_count++;
    if ( v2 > 2 )
    {
      return 0;
    }

    send_pic_cmd(chain, 22u, length, crc_data, read_back_data, 6u);
    if ( read_back_data[1] == 22 && read_back_data[2] == 1 )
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
          "%s:%d:%s: Heartbeat failed on Chain[%d], retry_count=%d! read_back_data[1] = 0x%x, read_back_data[2] = 0x%x\n",
          "dspic33ep16gs202.c",
          272,
          "pic_set_heart_beat",
          chain,
          retry_count,
          read_back_data[1],
          read_back_data[2]);
      }

      fclose(pFile);
    }

    sleep(1u);
  }

  if ( log_level > 5 )
  {
    print_crt_time_to_file(log_file, 5u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: success on chain[%d],ret = %d\n",
        "dspic33ep16gs202.c",
        277,
        "pic_set_heart_beat",
        chain,
        read_back_data[3]);
    }

    fclose(pFile_0);
  }

  return 1;
}
