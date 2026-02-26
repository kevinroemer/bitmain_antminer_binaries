int __cdecl volt_clamp(uint8_t chain, uint8_t enable)
{
  int v3; // r3
  uint8_t read_back_data; // [sp+18h] [bp-1Ch]
  uint8_t read_back_data_1; // [sp+19h] [bp-1Bh]
  uint8_t crc_data; // [sp+1Ch] [bp-18h]
  uint8_t crc_data_1; // [sp+1Dh] [bp-17h]
  FILE *pFile; // [sp+20h] [bp-14h]
  FILE *pFile_0; // [sp+24h] [bp-10h]
  int retry_count; // [sp+2Ch] [bp-8h]

  retry_count = 0;
  crc_data = (unsigned __int16)(enable + 54) >> 8;
  crc_data_1 = enable + 54;
  while ( 1 )
  {
    v3 = retry_count++;
    if ( v3 > 2 )
    {
      return 0;
    }

    pthread_mutex_lock(&iic_mutex);
    usleep(100000u);
    write_pic_iic(chain, 85u);
    write_pic_iic(chain, 170u);
    write_pic_iic(chain, 5u);
    write_pic_iic(chain, 49u);
    write_pic_iic(chain, enable);
    write_pic_iic(chain, crc_data);
    write_pic_iic(chain, crc_data_1);
    usleep(500000u);
    read_back_data = read_pic_iic(chain);
    read_back_data_1 = read_pic_iic(chain);
    pthread_mutex_unlock(&iic_mutex);
    if ( read_back_data == 49 && read_back_data_1 == 1 )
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
          "%s:%d:%s: failed on Chain[%d], b[0] = %d, b[2] = %d!\n",
          "dspic33ep16gs202.c",
          86,
          "volt_clamp",
          chain,
          read_back_data,
          read_back_data_1);
      }

      fclose(pFile);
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
        "%s:%d:%s: Disable pic crab for chain %d success!\n",
        "dspic33ep16gs202.c",
        91,
        "volt_clamp",
        chain);
    }

    fclose(pFile_0);
  }

  return 1;
}
