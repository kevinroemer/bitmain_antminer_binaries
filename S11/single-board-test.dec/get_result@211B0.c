int __fastcall get_result(int a1, int a2, int a3)
{
  int v3; // r3
  FILE *v8; // [sp+18h] [bp+10h]
  FILE *v9; // [sp+1Ch] [bp+14h]
  FILE *v10; // [sp+20h] [bp+18h]
  FILE *v11; // [sp+24h] [bp+1Ch]
  FILE *v12; // [sp+28h] [bp+20h]
  FILE *v13; // [sp+2Ch] [bp+24h]
  FILE *s; // [sp+30h] [bp+28h]
  FILE *v15; // [sp+34h] [bp+2Ch]
  FILE *v16; // [sp+38h] [bp+30h]
  FILE *v17; // [sp+3Ch] [bp+34h]
  FILE *v18; // [sp+44h] [bp+3Ch]
  FILE *v19; // [sp+48h] [bp+40h]
  FILE *v20; // [sp+4Ch] [bp+44h]
  FILE *v21; // [sp+50h] [bp+48h]
  FILE *v22; // [sp+54h] [bp+4Ch]
  FILE *stream; // [sp+58h] [bp+50h]
  int m; // [sp+74h] [bp+6Ch]
  int i; // [sp+78h] [bp+70h]
  int j; // [sp+78h] [bp+70h]
  int k; // [sp+78h] [bp+70h]
  int n; // [sp+78h] [bp+70h]
  int v29; // [sp+7Ch] [bp+74h]

  v29 = 3;
  puts("\n------------------------------------------------------------------------------------------------------");
  if ( dword_FB5DF4 )
  {
    puts("Command mode is FIL");
  }
  else
  {
    puts("Command mode is VIL");
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: require nonce number:%d\n", "driver-bitmain.c", 4732, a2);
    }

    fclose(stream);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v22 = fopen(log_file, "a+");
    if ( v22 )
    {
      fprintf(v22, "%s:%d: require validnonce number:%d\n", "driver-bitmain.c", 4734, a3);
    }

    fclose(v22);
  }

  for ( i = 0; i < 84; i = j + 1 )
  {
    if ( (unsigned int)log_level > 5 )
    {
      v21 = fopen(log_file, "a+");
      if ( v21 )
      {
        fprintf(
          v21,
          "%s:%d: \n Chain[%d], %dMhz, asic received valid nounce detail:\n",
          "driver-bitmain.c",
          4738,
          a1,
          last_success_freq[256 * a1]);
      }

      fclose(v21);
    }

    for ( j = 0; j < 84; ++j )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v20 = fopen(log_file, "a+");
        if ( v20 )
        {
          fprintf(v20, "asic%02d:%03d  ", j, asic_nonce_num[256 * a1 + j]);
        }

        fclose(v20);
      }

      if ( (((_BYTE)j + 1) & 7) == 0 && (unsigned int)log_level > 5 )
      {
        v19 = fopen(log_file, "a+");
        if ( v19 )
        {
          fputc(10, v19);
        }

        fclose(v19);
      }
    }

    if ( (unsigned int)log_level > 5 )
    {
      v18 = fopen(log_file, "a+");
      if ( v18 )
      {
        fputc(10, v18);
      }

      fclose(v18);
    }

    if ( asic_nonce_num[256 * a1 + j] < a2 )
    {
      v29 &= ~1u;
    }
  }

  for ( k = 0; k < 84; ++k )
  {
    last_result[256 * a1 + k] = get_TestRet_ByCore(a1, k, a2);
    if ( asic_nonce_num[256 * a1 + k] < a2 )
    {
      for ( m = 0; m <= 113; ++m )
      {
        ;
      }
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v17 = fopen(log_file, "a+");
    if ( v17 )
    {
      fprintf(v17, "%s:%d: \n\n", "driver-bitmain.c", 4864);
    }

    fclose(v17);
  }

  for ( n = 0; n < 84; ++n )
  {
    if ( (unsigned int)log_level > 1 )
    {
      v16 = fopen(log_file, "a+");
      if ( v16 )
      {
        fprintf(v16, "freq[%02d]=%s  ", n, (&freq_pll_1385)[4 * last_freq[256 * a1 + n]]);
      }

      fclose(v16);
    }

    v3 = n & 7;
    if ( n <= 0 )
    {
      v3 = -(-n & 7);
    }

    if ( v3 == 7 && (unsigned int)log_level > 1 )
    {
      v15 = fopen(log_file, "a+");
      if ( v15 )
      {
        fputc(10, v15);
      }

      fclose(v15);
    }
  }

  if ( (unsigned int)log_level > 1 )
  {
    s = fopen(log_file, "a+");
    if ( s )
    {
      fwrite("\n\n", 1u, 2u, s);
    }

    fclose(s);
  }

  valid_nonce_num[a1];
  if ( (unsigned int)log_level > 3 )
  {
    v13 = fopen(log_file, "a+");
    if ( v13 )
    {
      fprintf(v13, "%s:%d: total valid nonce number:%d\n", "driver-bitmain.c", 4882, valid_nonce_num[a1]);
    }

    fclose(v13);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v12 = fopen(log_file, "a+");
    if ( v12 )
    {
      fprintf(v12, "%s:%d: total send work number:%d\n", "driver-bitmain.c", 4883, send_work_num[a1]);
    }

    fclose(v12);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v11 = fopen(log_file, "a+");
    if ( v11 )
    {
      fprintf(v11, "%s:%d: require valid nonce number:%d\n", "driver-bitmain.c", 4884, a3);
    }

    fclose(v11);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v10 = fopen(log_file, "a+");
    if ( v10 )
    {
      fprintf(v10, "%s:%d: repeated_nonce_num:%d\n", "driver-bitmain.c", 4886, repeated_nonce_num[a1]);
    }

    fclose(v10);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    if ( v9 )
    {
      fprintf(v9, "%s:%d: err_nonce_num:%d\n", "driver-bitmain.c", 4887, err_nonce_num[a1]);
    }

    fclose(v9);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    if ( v8 )
    {
      fprintf(v8, "%s:%d: last_nonce_num:%d\n", "driver-bitmain.c", 4888, last_nonce_num[a1]);
    }

    fclose(v8);
  }

  return valid_nonce_num[a1];
}
