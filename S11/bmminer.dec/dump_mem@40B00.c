int __fastcall dump_mem(int result, unsigned __int8 *a2, int a3)
{
  int v4; // r6
  unsigned int v5; // r3
  int v6; // r4
  int v7; // r2
  bool v8; // nf
  int v9; // r3
  int v10; // r3
  int v11; // r5
  char *v12; // r3
  FILE *v13; // r0
  FILE *v14; // r10
  FILE *v15; // r0
  FILE *v16; // r10
  FILE *v17; // r0
  FILE *v18; // r10
  const char *v19; // r4
  FILE *v20; // r0
  FILE *v21; // r5
  FILE *v22; // r0
  FILE *v23; // r4
  FILE *v24; // r0
  FILE *v25; // r4
  char v26[24]; // [sp+Ch] [bp-18h] BYREF

  v4 = a3;
  v5 = log_level;
  if ( result )
  {
    if ( (unsigned int)log_level <= 3 )
    {
      if ( a3 <= 0 )
      {
        return result;
      }

      goto LABEL_xB24;
    }

    v19 = (const char *)result;
    v20 = fopen(log_file, "a+");
    v21 = v20;
    if ( v20 )
    {
      fprintf(v20, "%s:\n", v19);
    }

    result = fclose(v21);
    v5 = log_level;
  }

  if ( v4 <= 0 )
  {
    goto LABEL_xC2C;
  }

LABEL_xB24:
  v6 = 0;
  do
  {
    v11 = v6 & 0xF;
    if ( (v6 & 0xF) == 0 )
    {
      if ( v6 )
      {
        if ( v5 <= 3 )
        {
          goto LABEL_xB4A;
        }

        v15 = fopen(log_file, "a+");
        v16 = v15;
        if ( v15 )
        {
          fprintf(v15, "  %s\n", v26);
        }

        result = fclose(v16);
        v5 = log_level;
      }

      if ( v5 <= 3 )
      {
LABEL_xB4A:
        v7 = *a2;
        if ( (unsigned int)(v7 - 32) > 94 )
        {
          goto LABEL_xB56;
        }

        goto LABEL_xBB4;
      }

      v17 = fopen(log_file, "a+");
      v18 = v17;
      if ( v17 )
      {
        fprintf(v17, "  %04x ", v6);
      }

      result = fclose(v18);
      v5 = log_level;
    }

    if ( v5 <= 3 )
    {
      goto LABEL_xB4A;
    }

    v13 = fopen(log_file, "a+");
    v14 = v13;
    if ( v13 )
    {
      fprintf(v13, " %02x", *a2);
    }

    result = fclose(v14);
    v7 = *a2;
    if ( (unsigned int)(v7 - 32) > 94 )
    {
LABEL_xB56:
      v9 = -v6;
      v8 = -v6 < 0;
      LOBYTE(v7) = 46;
      goto LABEL_xB5C;
    }

LABEL_xBB4:
    v9 = -v6;
    v8 = -v6 < 0;

LABEL_xB5C:
    v10 = v9 & 0xF;
    ++v6;
    if ( !v8 )
    {
      v11 = -v10;
    }

    v12 = &v26[v11 + 20];
    *(v12 - 20) = v7;
    *(v12 - 19) = 0;
    ++a2;
    v5 = log_level;
  }
  while ( v4 != v6 );

  while ( v4 << 28 )
  {
    ++v4;
    if ( v5 > 3 )
    {
      v24 = fopen(log_file, "a+");
      v25 = v24;
      if ( v24 )
      {
        fwrite("   ", 1u, 3u, v24);
      }

      result = fclose(v25);
      v5 = log_level;
    }
  }

LABEL_xC2C:
  if ( v5 > 3 )
  {
    v22 = fopen(log_file, "a+");
    v23 = v22;
    if ( v22 )
    {
      fprintf(v22, "  %s\n", v26);
    }

    return fclose(v23);
  }

  return result;
}
