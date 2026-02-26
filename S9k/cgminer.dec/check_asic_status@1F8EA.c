void check_asic_status()
{
  uint32_t *v0; // r2
  uint32_t v1; // r4
  uint32_t *v2; // r3
  FILE *pFile; // [sp+1Ch] [bp+4h]
  FILE *pFile_0; // [sp+20h] [bp+8h]
  int offset; // [sp+24h] [bp+Ch]
  int avg_num; // [sp+28h] [bp+10h]
  int asic_num; // [sp+2Ch] [bp+14h]
  int j; // [sp+30h] [bp+18h]
  int ja; // [sp+30h] [bp+18h]
  int i; // [sp+34h] [bp+1Ch]
  int ia; // [sp+34h] [bp+1Ch]

  if ( !is_in_error() )
  {
    asic_num = 0;
    avg_num = 0;
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] )
      {
        asic_num += dev->chain_asic_num[i];
        for ( j = 0; j < dev->chain_asic_num[i]; ++j )
        {
          nonce_num[i][j][nonce_times % 60] = dev->chain_asic_nonce[i][j];
          v0 = &dev->chain_hw[256 * i + 15 + 2 * j];
          v1 = v0[2];
          avg_num += v0[1];
          if ( log_level > 4 )
          {
            print_crt_time_to_file(log_file, 4u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: chain %d asic %d asic_nonce_num %llu\n",
                "driver-btm-soc.c",
                3291,
                "check_asic_status",
                i,
                j,
                dev->chain_asic_nonce[i][j]);
            }

            fclose(pFile);
          }
        }
      }
    }

    ++nonce_times;
    memset(nonce_num10_string, 0, sizeof(nonce_num10_string));
    memset(nonce_num30_string, 0, sizeof(nonce_num30_string));
    memset(nonce_num60_string, 0, sizeof(nonce_num60_string));
    get_lastn_nonce_num(nonce_num10_string, 10);
    get_lastn_nonce_num(nonce_num30_string, 30);
    get_lastn_nonce_num(nonce_num60_string, 60);
    if ( asic_num )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: avg_num %d asic_num %d\n",
            "driver-btm-soc.c",
            3305,
            "check_asic_status",
            avg_num,
            asic_num);
        }

        fclose(pFile_0);
      }
    }

    for ( ia = 0; ia <= 15; ++ia )
    {
      if ( dev->chain_exist[ia] )
      {
        offset = 0;
        for ( ja = 0; ja < dev->chain_asic_num[ia]; ++ja )
        {
          if ( (ja & 7) == 0 )
          {
            dev->chain_asic_status_string[ia][ja + offset++] = 32;
          }

          if ( get_asic_nonce_num(ia, ja, 1) <= 1 )
          {
            dev->chain_asic_status_string[ia][ja + offset] = 111;
            if ( !status_error )
            {
              ++x_time[ia][ja];
            }
          }
          else
          {
            dev->chain_asic_status_string[ia][ja + offset] = 111;
          }

          v2 = &dev->chain_hw[256 * ia + 15 + 2 * ja];
          v2[1] = 0;
          v2[2] = 0;
        }

        dev->chain_asic_status_string[ia][ja + offset] = 0;
      }
    }
  }
}
