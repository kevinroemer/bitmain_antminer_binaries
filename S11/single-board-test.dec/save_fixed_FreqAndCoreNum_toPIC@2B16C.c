void *save_fixed_FreqAndCoreNum_toPIC()
{
  void *result; // r0
  _BYTE s[128]; // [sp+Ch] [bp+4h] BYREF
  FILE *v2; // [sp+8Ch] [bp+84h]
  FILE *v3; // [sp+90h] [bp+88h]
  FILE *v4; // [sp+94h] [bp+8Ch]
  FILE *v5; // [sp+98h] [bp+90h]
  FILE *v6; // [sp+9Ch] [bp+94h]
  FILE *v7; // [sp+A0h] [bp+98h]
  FILE *v8; // [sp+A4h] [bp+9Ch]
  FILE *v9; // [sp+A8h] [bp+A0h]
  FILE *v10; // [sp+ACh] [bp+A4h]
  FILE *v11; // [sp+B0h] [bp+A8h]
  FILE *stream; // [sp+B4h] [bp+ACh]
  int j; // [sp+B8h] [bp+B0h]
  int i; // [sp+BCh] [bp+B4h]

  result = memset(s, 0, sizeof(s));
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      while ( 1 )
      {
        save_freq_badcores(i, (int)&chain_pic_buf + 128 * i);
        read_freq_badcores(i, (int)s);
        result = (void *)memcmp(s, (char *)&chain_pic_buf + 128 * i, 128u);
        if ( !result )
        {
          break;
        }

        if ( (unsigned int)log_level > 3 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            fprintf(stream, "%s:%d: Error: flash write error! on Chain[%d]\n", "main.c", 6363, i);
          }

          fclose(stream);
        }

        if ( (unsigned int)log_level > 3 )
        {
          v11 = fopen(log_file, "a+");
          if ( v11 )
          {
            fprintf(v11, "%s:%d: Chain[%d] read chain_pic_buf[%d] : ", "main.c", 6365, i, i);
          }

          fclose(v11);
        }

        for ( j = 0; j <= 127; ++j )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v10 = fopen(log_file, "a+");
            if ( v10 )
            {
              fprintf(v10, "0x%x ", *((unsigned __int8 *)&chain_pic_buf + 128 * i + j));
            }

            fclose(v10);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v9 = fopen(log_file, "a+");
          if ( v9 )
          {
            fputc(10, v9);
          }

          fclose(v9);
        }

        if ( (unsigned int)log_level > 3 )
        {
          v8 = fopen(log_file, "a+");
          if ( v8 )
          {
            fprintf(v8, "%s:%d: Chain[%d] read buf : ", "main.c", 6372, i);
          }

          fclose(v8);
        }

        for ( j = 0; j <= 127; ++j )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v7 = fopen(log_file, "a+");
            if ( v7 )
            {
              fprintf(v7, "0x%x ", (unsigned __int8)s[j]);
            }

            fclose(v7);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v6 = fopen(log_file, "a+");
          if ( v6 )
          {
            fputc(10, v6);
          }

          fclose(v6);
        }

        if ( (unsigned int)log_level > 3 )
        {
          v5 = fopen(log_file, "a+");
          if ( v5 )
          {
            fprintf(v5, "%s:%d: try to write again! on Chain[%d]\n", "main.c", 6379, i);
          }

          fclose(v5);
        }

        sleep(1u);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        if ( v4 )
        {
          fprintf(v4, "%s:%d: Chain[%d] read buf : ", "main.c", 6384, i);
        }

        result = (void *)fclose(v4);
      }

      for ( j = 0; j <= 127; ++j )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v3 = fopen(log_file, "a+");
          if ( v3 )
          {
            fprintf(v3, "0x%x ", (unsigned __int8)s[j]);
          }

          result = (void *)fclose(v3);
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v2 = fopen(log_file, "a+");
        if ( v2 )
        {
          fputc(10, v2);
        }

        result = (void *)fclose(v2);
      }
    }
  }

  return result;
}
