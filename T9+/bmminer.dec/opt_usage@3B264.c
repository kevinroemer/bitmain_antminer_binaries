char *__fastcall opt_usage(const char *argv0, const char *extra)
{
  size_t v2; // r4
  unsigned int v3; // r10
  size_t v4; // r7
  opt_table *v5; // r4
  unsigned int v6; // r6
  const char *desc; // r5
  size_t v8; // r7
  size_t v9; // r0
  size_t v10; // r7
  size_t v11; // r8
  char *v12; // r0
  char *v13; // r4
  char *v14; // r7
  const char *v15; // r3
  int v16; // r10
  int v17; // r0
  char *v18; // r5
  int v19; // r4
  unsigned int v20; // r7
  unsigned int v21; // r11
  int v22; // r2
  unsigned int v23; // r11
  unsigned int v24; // r11
  opt_table *v25; // r3
  const char *v26; // r2
  char *v28; // r3
  int v29; // r2
  opt_table *v30; // r3
  size_t v31; // r6
  char *s; // [sp+0h] [bp-6Ch]
  char *p; // [sp+4h] [bp-68h]
  const char *extraa; // [sp+8h] [bp-64h]
  unsigned int v36; // [sp+10h] [bp-5Ch] BYREF
  char buf[84]; // [sp+14h] [bp-58h] BYREF

  extraa = extra;
  if ( extra )
  {
    v2 = strlen(argv0);
    v3 = opt_count;
    v4 = opt_num_short + 20 + v2 + strlen(extraa);
    if ( !opt_count )
    {
      goto LABEL_x2F2;
    }

    v5 = opt_table_0;
  }
  else
  {
    v3 = opt_count;
    if ( !opt_count )
    {
      extraa = &byte_46BB8;
      v4 = opt_num_short + 20 + strlen(argv0);
      goto LABEL_x2F2;
    }

    v29 = 0;
    v5 = opt_table_0;
    v30 = opt_table_0;
    do
    {
      ++v29;
      if ( (char *(__fastcall *)(const char *))v30->cb == opt_usage_and_exit && v30->u.tlen )
      {
        extraa = (const char *)v30->u.carg;
        v31 = strlen(extraa);
        goto LABEL_x4DC;
      }

      ++v30;
    }
    while ( v29 != opt_count );

    v31 = 0;
    extraa = &byte_46BB8;

LABEL_x4DC:
    v4 = opt_num_short + 20 + strlen(argv0) + v31;
  }

  v6 = 0;
  do
  {
    while ( 1 )
    {
      v11 = v4 + 6;
      if ( v5->type != opt_type::OPT_SUBTABLE )
      {
        break;
      }

      ++v6;
      v4 += 3 + strlen(v5->desc);
      ++v5;
      if ( v3 <= v6 )
      {
        goto LABEL_x2F2;
      }
    }

    desc = v5->desc;
    if ( desc != opt_hidden )
    {
      v8 = strlen(v5->names);
      v9 = strlen(desc) + v11 + v8;
      v10 = v9 + 21;
      if ( v5->show )
      {
        v10 = v9 + 118;
      }

      v4 = v10 + 1;
    }

    ++v6;
    ++v5;
  }
  while ( v3 > v6 );

LABEL_x2F2:
  v12 = (char *)malloc(v4);
  p = v12;
  if ( v12 )
  {
    v13 = &v12[sprintf(v12, "Usage: %s", argv0)];
    v14 = v13 + 3;
    strcpy(v13, " [-");
    v15 = first_sopt(&v36);
    if ( v15 )
    {
      v16 = 0;
      do
      {
        if ( opt_table_0[v36].desc != opt_hidden )
        {
          v14[v16++] = *v15;
        }

        v15 = next_sopt(v15, &v36);
      }
      while ( v15 );

      if ( v16 )
      {
        v13 = &v14[v16 + 1];
        *(_WORD *)&v14[v16] = 93;
      }
    }

    v17 = sprintf(v13, " %s", extraa);
    v18 = &v13[v17 + 1];
    *(_WORD *)&v13[v17] = 10;
    if ( opt_count )
    {
      v19 = 0;
      v20 = 0;
      while ( 1 )
      {
        v25 = &opt_table_0[v19];
        v26 = opt_table_0[v19].desc;
        if ( v26 == opt_hidden )
        {
LABEL_x40E:
          ++v20;
          ++v19;
          if ( opt_count <= v20 )
          {
            break;
          }
        }
        else
        {
          if ( v25->type != opt_type::OPT_SUBTABLE )
          {
            v21 = sprintf(v18, "%s", v25->names);
            if ( opt_table_0[v19].type == opt_type::OPT_HASARG )
            {
              s = (char *)opt_table_0[v19].names;
              if ( !strchr(s, 32) && !strchr(s, 61) )
              {
                v28 = &v18[v21];
                *(_DWORD *)&v18[v21] = *(_DWORD *)" <arg>";
                v21 += 6;
                strcpy(v28 + 4, "g>");
              }
            }

            if ( v21 > 19 )
            {
              v22 = 1;
            }
            else
            {
              v22 = 20 - v21;
            }

            v23 = v21 + sprintf(&v18[v21], "%.*s", v22, "                    ");
            v24 = v23 + sprintf(&v18[v23], "%s", opt_table_0[v19].desc);
            if ( opt_table_0[v19].show )
            {
              *(_DWORD *)&buf[80] = (char *)&asic_core_nonce_num[0][25][174] + 2;
              opt_table_0[v19].show(buf, (const void *)opt_table_0[v19].u.tlen);
              v24 += sprintf(&v18[v24], " (default: %s)", buf);
            }

            *(_WORD *)&v18[v24] = 10;
            v18 += v24 + 1;
            goto LABEL_x40E;
          }

          ++v20;
          v18 += sprintf(v18, "%s:\n", v26);
          ++v19;
          if ( opt_count <= v20 )
          {
            break;
          }
        }
      }
    }

    *v18 = 0;
  }

  return p;
}
