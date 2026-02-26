void print_freq_table()
{
  bool v0; // zf
  unsigned int v1; // r3
  _DWORD *v2; // r5
  int v3; // r4
  FILE *v4; // r0
  FILE *v5; // r7
  FILE *v6; // r0
  FILE *v7; // r7
  FILE *v8; // r4
  FILE *v9; // r0
  FILE *v10; // r4
  int v11; // [sp+Ch] [bp-10h]
  _DWORD *v12; // [sp+10h] [bp-Ch]

  v12 = &freq_table;
  v11 = 0;
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v11 + 2)) == 1 )
    {
      v1 = log_level;
      if ( (unsigned int)log_level > 3 )
      {
        v9 = fopen(log_file, "a+");
        v10 = v9;
        if ( v9 )
        {
          fprintf(v9, "%s:%d:%s: chain[%d] freq table:\n", "driver-btm-c5.c", 10200, "print_freq_table", v11);
        }

        fclose(v10);
        v1 = log_level;
      }

      v2 = v12;
      v3 = 1;
      do
      {
        while ( 1 )
        {
          if ( v1 > 3 )
          {
            v4 = fopen(log_file, "a+");
            v5 = v4;
            if ( v4 )
            {
              fprintf(v4, "Asic[%2d]:%s ", v3 - 1, *(const char **)&_PRETTY_FUNCTION___14958[16 * *v2 + 40]);
            }

            fclose(v5);
            v1 = log_level;
            if ( (v3 & 7) == 0 && (unsigned int)log_level > 3 )
            {
              break;
            }
          }

          ++v3;
          ++v2;
          if ( v3 == 85 )
          {
            goto LABEL_x938;
          }
        }

        v6 = fopen(log_file, "a+");
        v7 = v6;
        if ( v6 )
        {
          fputc(10, v6);
        }

        ++v3;
        fclose(v7);
        v1 = log_level;
        ++v2;
      }
      while ( v3 != 85 );

LABEL_x938:
      if ( v1 > 3 )
      {
        v8 = fopen(log_file, "a+");
        if ( v8 )
        {
          fwrite(&dword_60A5C, 1u, 2u, v8);
        }

        fclose(v8);
      }
    }

    v0 = v11++ == 15;
    v12 += 256;
  }
  while ( !v0 );
}
