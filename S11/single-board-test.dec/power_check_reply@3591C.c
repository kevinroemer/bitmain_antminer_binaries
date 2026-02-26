int __fastcall power_check_reply(unsigned __int8 *a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  FILE *v7; // [sp+18h] [bp+10h]
  FILE *v8; // [sp+1Ch] [bp+14h]
  FILE *stream; // [sp+20h] [bp+18h]
  FILE *v10; // [sp+24h] [bp+1Ch]
  FILE *v11; // [sp+28h] [bp+20h]
  FILE *v12; // [sp+2Ch] [bp+24h]
  unsigned __int16 v13; // [sp+32h] [bp+2Ah]
  unsigned __int16 k; // [sp+34h] [bp+2Ch]
  unsigned __int16 i; // [sp+34h] [bp+2Ch]
  unsigned __int16 j; // [sp+34h] [bp+2Ch]
  unsigned __int16 v17; // [sp+36h] [bp+2Eh]

  v17 = 0;
  if ( *a1 == *a2 && a1[1] == a2[1] && a1[3] == a2[3] && a2[2] + 2 == a3 )
  {
    for ( i = 2; i < a3 - 2; ++i )
    {
      v17 += a2[i];
    }

    v13 = a2[a3 - 2] + (a2[a3 - 1] << 8);
    if ( v17 == v13 )
    {
      return 1;
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        v12 = fopen(log_file, "a+");
        if ( v12 )
        {
          fprintf(v12, "%s:%d: power reply crc error, crc %04x != crc_reply %04x:\n", "power.c", 871, v17, v13);
        }

        fclose(v12);
      }

      for ( j = 0; j < (unsigned int)a3; ++j )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v11 = fopen(log_file, "a+");
          if ( v11 )
          {
            fprintf(v11, "%02x ", a2[j]);
          }

          fclose(v11);
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v10 = fopen(log_file, "a+");
        if ( v10 )
        {
          fputc(10, v10);
        }

        fclose(v10);
      }

      return 0;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: power reply data error:\n", "power.c", 855);
      }

      fclose(stream);
    }

    for ( k = 0; k < (unsigned int)a3; ++k )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v8 = fopen(log_file, "a+");
        if ( v8 )
        {
          fprintf(v8, "%02x ", a2[k]);
        }

        fclose(v8);
      }
    }

    if ( (unsigned int)log_level > 3 )
    {
      v7 = fopen(log_file, "a+");
      if ( v7 )
      {
        fputc(10, v7);
      }

      fclose(v7);
    }

    return 0;
  }
}
