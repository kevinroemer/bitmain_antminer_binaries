int __cdecl jump_to_app_from_loader(uint32_t chain)
{
  int v2; // r3
  uint8_t read_back_data[4]; // [sp+1Ch] [bp-20h] BYREF
  uint8_t crc_data[4]; // [sp+20h] [bp-1Ch] BYREF
  FILE *pFile_0; // [sp+24h] [bp-18h]
  FILE *pFile; // [sp+28h] [bp-14h]
  FILE *pFile_1; // [sp+2Ch] [bp-10h]
  unsigned __int16 crc; // [sp+30h] [bp-Ch]
  uint8_t length; // [sp+33h] [bp-9h]
  int retry_count; // [sp+34h] [bp-8h]

  length = 4;
  read_back_data[1] = 0;
  read_back_data[0] = -1;
  retry_count = 0;
  crc = 10;
  crc_data[0] = 0;
  crc_data[1] = 10;
  while ( 1 )
  {
    v2 = retry_count++;
    if ( v2 > 2 )
    {
      return 0;
    }

    send_pic_cmd(chain, 6u, length, crc_data, read_back_data, 2u);
    if ( read_back_data[0] == 6 && read_back_data[1] == 1 )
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
          508,
          "jump_to_app_from_loader",
          chain,
          read_back_data[0],
          read_back_data[1]);
      }

      fclose(pFile);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Reset Chian[%d] PIC again!\n",
          "dspic33ep16gs202.c",
          509,
          "jump_to_app_from_loader",
          chain);
      }

      fclose(pFile_0);
    }

    pic_reset(chain);
    sleep(1u);
  }

  sleep(1u);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: chain[%d] ok\n", "dspic33ep16gs202.c", 517, "jump_to_app_from_loader", chain);
    }

    fclose(pFile_1);
  }

  return 1;
}
