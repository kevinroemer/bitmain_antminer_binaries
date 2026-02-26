void __cdecl get_lastn_nonce_num(char *dest, int n)
{
  int asic_nonce_num; // r0
  int v3; // r0
  size_t v4; // r4
  size_t v5; // r0
  char xtime[2048]; // [sp+10h] [bp-854h] BYREF
  char tmp[20]; // [sp+810h] [bp-54h] BYREF
  FILE *pFile_4; // [sp+824h] [bp-40h]
  FILE *pFile_3; // [sp+828h] [bp-3Ch]
  FILE *pFile_6; // [sp+82Ch] [bp-38h]
  FILE *pFile_5; // [sp+830h] [bp-34h]
  FILE *pFile_2; // [sp+834h] [bp-30h]
  FILE *pFile_1; // [sp+838h] [bp-2Ch]
  FILE *pFile_0; // [sp+83Ch] [bp-28h]
  FILE *pFile; // [sp+840h] [bp-24h]
  int len; // [sp+844h] [bp-20h]
  FILE *pFile_7; // [sp+848h] [bp-1Ch]
  FILE *pFile_8; // [sp+84Ch] [bp-18h]
  int j; // [sp+850h] [bp-14h]
  int i; // [sp+854h] [bp-10h]

  j = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      *(_DWORD *)xtime = 123;
      memset(&xtime[4], 0, 2044u);
      memset(tmp, 0, sizeof(tmp));
      len = snprintf(tmp, 20u, "Chain%d:{", i + 1);
      if ( (unsigned int)len > 20 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3292, "get_lastn_nonce_num");
        }

        fclose(pFile);
      }

      len = 2047 - strlen(xtime);
      if ( (unsigned int)len <= 19 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3297, "get_lastn_nonce_num");
        }

        fclose(pFile_0);
      }

      strncat(xtime, tmp, len);
      asic_nonce_num = get_asic_nonce_num(i, 0, n);
      len = snprintf(tmp, 20u, "N%d=%d", 0, asic_nonce_num);
      if ( (unsigned int)len > 20 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3303, "get_lastn_nonce_num");
        }

        fclose(pFile_1);
      }

      len = 2047 - strlen(xtime);
      if ( (unsigned int)len <= 19 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3308, "get_lastn_nonce_num");
        }

        fclose(pFile_2);
      }

      strncat(xtime, tmp, len);
      for ( j = 1; j < dev->max_asic_num_in_one_chain; ++j )
      {
        v3 = get_asic_nonce_num(i, j, n);
        len = snprintf(tmp, 20u, ",N%d=%d", j, v3);
        if ( (unsigned int)len > 20 && log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(pFile_3, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3317, "get_lastn_nonce_num");
          }

          fclose(pFile_3);
        }

        len = 2047 - strlen(xtime);
        if ( (unsigned int)len <= 19 && log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_4 = fopen(log_file, "a+");
          if ( pFile_4 )
          {
            fprintf(pFile_4, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3322, "get_lastn_nonce_num");
          }

          fclose(pFile_4);
        }

        strncat(xtime, tmp, len);
      }

      len = 2047 - strlen(xtime);
      if ( len <= 1 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(pFile_5, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3329, "get_lastn_nonce_num");
        }

        fclose(pFile_5);
      }

      strncat(xtime, "},", len);
      v4 = -strlen(dest);
      len = v4 - strlen(xtime) + 4095;
      if ( len <= 0 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(pFile_6, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3335, "get_lastn_nonce_num");
        }

        fclose(pFile_6);
      }

      strncat(dest, xtime, len);
    }
  }

  if ( strlen(dest) < 4096 )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        v5 = strlen(dest);
        fprintf(pFile_8, "%s:%d:%s: len=%u\n", "driver-btm-soc.c", 3346, "get_lastn_nonce_num", v5);
      }

      fclose(pFile_8);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fprintf(pFile_7, "%s:%d:%s: string too long\n", "driver-btm-soc.c", 3342, "get_lastn_nonce_num");
    }

    fclose(pFile_7);
  }

  dest[strlen(dest) - 1] = 0;
}
