int __fastcall power_check_reply(unsigned __int8 *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // r4
  unsigned int v5; // r2
  unsigned __int8 *v6; // r10
  FILE *v7; // r0
  FILE *v8; // r11
  FILE *v10; // r0
  FILE *v11; // r4
  FILE *v12; // r0
  FILE *v13; // r7
  int v14; // r1
  int v15; // r7
  int v16; // r3
  __int16 v17; // r2
  int v18; // r8
  unsigned __int8 *v19; // r7
  FILE *v20; // r0
  FILE *v21; // r11
  FILE *v22; // r0
  FILE *v23; // r9

  v4 = a3;
  if ( *a1 != *a2 || a1[1] != a2[1] || a1[3] != a2[3] || (v14 = a2[2], v14 + 2 != a3) )
  {
    v5 = log_level;
    if ( (unsigned int)log_level > 3 )
    {
      v12 = fopen(log_file, "a+");
      v13 = v12;
      if ( v12 )
      {
        fprintf(v12, "%s:%d:%s: power reply data error:\n", "power.c", 876, "power_check_reply");
      }

      v4 = (unsigned __int16)v4;
      fclose(v13);
      v5 = log_level;
      if ( !(_WORD)v4 )
      {
LABEL_x278:
        if ( v5 > 3 )
        {
          v10 = fopen(log_file, "a+");
          v11 = v10;
          if ( v10 )
          {
            fputc(10, v10);
          }

          fclose(v11);
        }

        return 0;
      }
    }
    else
    {
      v4 = (unsigned __int16)v4;
      if ( !(_WORD)v4 )
      {
        return 0;
      }
    }

    v6 = a2;
    do
    {
      while ( v5 <= 3 )
      {
        if ( (unsigned __int16)((_WORD)++v6 - (_WORD)a2) >= v4 )
        {
          goto LABEL_x278;
        }
      }

      v7 = fopen(log_file, "a+");
      v8 = v7;
      if ( v7 )
      {
        fprintf(v7, "%02x ", *v6);
      }

      ++v6;
      fclose(v8);
      v5 = log_level;
    }
    while ( (unsigned __int16)((_WORD)v6 - (_WORD)a2) < v4 );

    goto LABEL_x278;
  }

  if ( a2[2] > 2u )
  {
    v16 = 2;
    LOWORD(v15) = 0;
    do
    {
      v17 = a2[v16];
      v16 = (unsigned __int16)(v16 + 1);
      v15 = (unsigned __int16)(v17 + v15);
    }
    while ( v14 > v16 );
  }
  else
  {
    v15 = 0;
  }

  v18 = (unsigned __int16)(a2[v4 - 2] + (a2[v4 - 1] << 8));
  if ( v18 != v15 )
  {
    v5 = log_level;
    if ( (unsigned int)log_level > 3 )
    {
      v22 = fopen(log_file, "a+");
      v23 = v22;
      if ( v22 )
      {
        fprintf(
          v22,
          "%s:%d:%s: power reply crc error, crc %04x != crc_reply %04x:\n",
          "power.c",
          892,
          "power_check_reply",
          v15,
          v18);
      }

      v4 = (unsigned __int16)v4;
      fclose(v23);
      v5 = log_level;
      if ( !(_WORD)v4 )
      {
        goto LABEL_x278;
      }

      goto LABEL_x35A;
    }

    v4 = (unsigned __int16)v4;
    if ( (_WORD)v4 )
    {
LABEL_x35A:
      v19 = a2;
      do
      {
        if ( v5 > 3 )
        {
          v20 = fopen(log_file, "a+");
          v21 = v20;
          if ( v20 )
          {
            fprintf(v20, "%02x ", *v19);
          }

          fclose(v21);
          v5 = log_level;
        }

        ++v19;
      }
      while ( (unsigned __int16)((_WORD)v19 - (_WORD)a2) < v4 );

      goto LABEL_x278;
    }

    return 0;
  }

  return 1;
}
