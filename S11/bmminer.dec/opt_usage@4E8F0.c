char *__fastcall opt_usage(const char *a1, char *a2)
{
  size_t v2; // r11
  unsigned int v3; // r8
  size_t v4; // r11
  int v5; // r4
  unsigned int v6; // r9
  const char *v7; // r6
  size_t v8; // r11
  size_t v9; // r0
  size_t v10; // r11
  size_t v11; // r5
  char *v12; // r0
  char *v13; // r4
  int v14; // r0
  char *v15; // r1
  char *v16; // r4
  char *v17; // r5
  char *sopt; // lr
  int v19; // r8
  int v20; // r0
  char *v21; // r5
  int v22; // r3
  int v23; // r6
  unsigned int v24; // r8
  unsigned int v25; // r4
  int v26; // r2
  unsigned int v27; // r4
  unsigned int v28; // r4
  int v29; // r3
  const char *v30; // r2
  char *v32; // r2
  int v33; // r2
  int v34; // r3
  size_t v35; // r5
  char *s; // [sp+4h] [bp-70h]
  char *v38; // [sp+10h] [bp-64h]
  char *v39; // [sp+14h] [bp-60h]
  unsigned int v40[22]; // [sp+1Ch] [bp-58h] BYREF

  s = a2;
  if ( a2 )
  {
    v2 = strlen(a1);
    v3 = opt_count;
    v4 = v2 + opt_num_short + 20 + strlen(s);
    if ( !opt_count )
    {
      goto LABEL_x99A;
    }

    v5 = opt_table;
  }
  else
  {
    v3 = opt_count;
    if ( !opt_count )
    {
      s = &byte_609EC;
      v4 = opt_num_short + 20 + strlen(a1);
      goto LABEL_x99A;
    }

    v33 = 0;
    v5 = opt_table;
    v34 = opt_table;
    do
    {
      ++v33;
      if ( *(void (__fastcall __noreturn **)(int))(v34 + 8) == opt_usage_and_exit && *(_DWORD *)(v34 + 20) )
      {
        s = *(char **)(v34 + 20);
        v35 = strlen(s);
        goto LABEL_xBEC;
      }

      v34 += 28;
    }
    while ( v33 != opt_count );

    v35 = 0;
    s = &byte_609EC;

LABEL_xBEC:
    v4 = v35 + opt_num_short + 20 + strlen(a1);
  }

  v6 = 0;
  do
  {
    while ( 1 )
    {
      v11 = v4 + 6;
      if ( *(_DWORD *)(v5 + 4) != 8 )
      {
        break;
      }

      ++v6;
      v4 += 3 + strlen(*(const char **)(v5 + 24));
      v5 += 28;
      if ( v6 >= v3 )
      {
        goto LABEL_x99A;
      }
    }

    v7 = *(const char **)(v5 + 24);
    if ( v7 != (const char *)&opt_hidden )
    {
      v8 = strlen(*(const char **)v5);
      v9 = strlen(v7) + v11 + v8;
      v10 = v9 + 118;
      if ( !*(_DWORD *)(v5 + 16) )
      {
        v10 = v9 + 21;
      }

      v4 = v10 + 1;
    }

    ++v6;
    v5 += 28;
  }
  while ( v6 < v3 );

LABEL_x99A:
  v12 = (char *)malloc(v4);
  v13 = v12;
  v39 = v12;
  if ( v12 )
  {
    v14 = sprintf(v12, "Usage: %s", a1);
    v15 = v13;
    v16 = &v13[v14];
    v17 = v16 + 3;
    strcpy(&v15[v14], " [-");
    sopt = first_sopt(v40);
    if ( sopt )
    {
      v19 = 0;
      do
      {
        if ( *(_UNKNOWN **)(opt_table + 28 * v40[0] + 24) != &opt_hidden )
        {
          v17[v19++] = *sopt;
        }

        sopt = next_sopt((int)sopt, v40);
      }
      while ( sopt );

      if ( v19 )
      {
        v16 = &v17[v19 + 1];
        *(_WORD *)&v17[v19] = 93;
      }
    }

    v20 = sprintf(v16, " %s", s);
    v21 = &v16[v20 + 1];
    v22 = opt_count;
    *(_WORD *)&v16[v20] = 10;
    if ( v22 )
    {
      v23 = 0;
      v24 = 0;
      while ( 1 )
      {
        v29 = opt_table + v23;
        v30 = *(const char **)(opt_table + v23 + 24);
        if ( v30 == (const char *)&opt_hidden )
        {
LABEL_xAF4:
          ++v24;
          v23 += 28;
          if ( opt_count <= v24 )
          {
            break;
          }
        }
        else
        {
          if ( *(_DWORD *)(v29 + 4) != 8 )
          {
            v25 = sprintf(v21, "%s", *(const char **)v29);
            if ( *(_DWORD *)(opt_table + v23 + 4) == 2 )
            {
              v38 = *(char **)(opt_table + v23);
              if ( !strchr(v38, 32) && !strchr(v38, 61) )
              {
                v32 = &v21[v25];
                *(_DWORD *)&v21[v25] = *(_DWORD *)" <arg>";
                v25 += 6;
                strcpy(v32 + 4, "g>");
              }
            }

            if ( v25 > 19 )
            {
              v26 = 1;
            }
            else
            {
              v26 = 20 - v25;
            }

            v27 = v25 + sprintf(&v21[v25], "%.*s", v26, "                    ");
            v28 = v27 + sprintf(&v21[v27], "%s", *(const char **)(opt_table + v23 + 24));
            if ( *(_DWORD *)(opt_table + v23 + 16) )
            {
              v40[20] = (unsigned int)&unk_2E2E2E;
              (*(void (__fastcall **)(unsigned int *, _DWORD))(opt_table + v23 + 16))(
                v40,
                *(_DWORD *)(opt_table + v23 + 20));
              v28 += sprintf(&v21[v28], " (default: %s)", (const char *)v40);
            }

            *(_WORD *)&v21[v28] = 10;
            v21 += v28 + 1;
            goto LABEL_xAF4;
          }

          ++v24;
          v21 += sprintf(v21, "%s:\n", v30);
          v23 += 28;
          if ( opt_count <= v24 )
          {
            break;
          }
        }
      }
    }

    *v21 = 0;
  }

  return v39;
}
