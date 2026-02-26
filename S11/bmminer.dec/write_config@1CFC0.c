void __fastcall write_config(FILE *s)
{
  int v2; // r6
  const char *v3; // r0
  const char *v4; // r0
  _DWORD *v5; // r0
  int v6; // r3
  _DWORD *v7; // r4
  char *v8; // r1
  const char *v9; // r9
  const char *v10; // r0
  const char *v11; // r10
  const char *v12; // r0
  int v13; // r0
  __int16 *v14; // r2
  const char *v15; // r8
  const char *v16; // r0
  char *v17; // r2
  const char *v18; // r8
  const char *v19; // r10
  const char *v20; // r0
  const char *v21; // r9
  const char *v22; // r0
  __int16 *v23; // r3
  int v24; // r0
  const char *v25; // r0
  const char **v26; // r4
  char *v27; // r8
  char *v28; // r11
  int v29; // r1
  int (*v30)(); // r2
  bool v31; // zf
  void *v32; // r2
  bool v33; // zf
  int v34; // r3
  bool v35; // zf
  const char **v36; // r3
  const char *v37; // r0
  int v38; // r1
  int v39; // r4
  int v40; // r5
  void *v41; // r0
  const char *v42; // [sp+14h] [bp-10h]
  const char *v43; // [sp+14h] [bp-10h]
  int v44; // [sp+18h] [bp-Ch]

  fwrite("{\n\"pools\" : [", 1u, 13u, s);
  if ( total_pools > 0 )
  {
    v2 = 0;
    do
    {
      v5 = (_DWORD *)priority_pool(v2);
      v6 = v5[14];
      v7 = v5;
      if ( v6 == 1 )
      {
        v17 = ",";
        if ( v2 <= 0 )
        {
          v17 = &byte_609EC;
        }

        v18 = v17;
        if ( v5[46] )
        {
          v19 = &byte_609EC;
          v20 = (const char *)proxytype(v5[45]);
          v21 = (const char *)json_escape(v20);
          v22 = (const char *)v7[46];
          v23 = (__int16 *)&byte_609EC;
          if ( v22 )
          {
            v24 = json_escape(v22);
            v23 = &word_57A28;
            v19 = (const char *)v24;
            if ( !v7[46] )
            {
              v23 = (__int16 *)&byte_609EC;
            }
          }
        }
        else
        {
          v19 = &byte_609EC;
          v21 = &byte_609EC;
          v23 = (__int16 *)&byte_609EC;
        }

        v43 = (const char *)v23;
        v25 = (const char *)json_escape((const char *)v7[41]);
        fprintf(s, "%s\n\t{\n\t\t\"url\" : \"%s%s%s%s\",", v18, v21, v19, v43, v25);
      }
      else
      {
        v8 = ",";
        if ( v2 <= 0 )
        {
          v8 = &byte_609EC;
        }

        v9 = v8;
        if ( v5[46] )
        {
          v10 = (const char *)proxytype(v5[45]);
          v11 = (const char *)json_escape(v10);
          v12 = (const char *)v7[46];
          if ( v12 )
          {
            v13 = json_escape(v12);
            v14 = &word_57A28;
            v6 = v7[14];
            v15 = (const char *)v13;
            if ( !v7[46] )
            {
              v14 = (__int16 *)&byte_609EC;
            }
          }
          else
          {
            v6 = v7[14];
            v15 = &byte_609EC;
            v14 = (__int16 *)&byte_609EC;
          }
        }
        else
        {
          v15 = &byte_609EC;
          v11 = &byte_609EC;
          v14 = (__int16 *)&byte_609EC;
        }

        v44 = v6;
        v42 = (const char *)v14;
        v16 = (const char *)json_escape((const char *)v7[41]);
        fprintf(s, "%s\n\t{\n\t\t\"quota\" : \"%s%s%s%d;%s\",", v9, v11, v15, v42, v44, v16);
      }

      if ( *((_BYTE *)v7 + 580) )
      {
        fwrite("\n\t\t\"extranonce-subscribe\" : true,", 1u, 33u, s);
      }

      ++v2;
      v3 = (const char *)json_escape((const char *)v7[43]);
      fprintf(s, "\n\t\t\"user\" : \"%s\",", v3);
      v4 = (const char *)json_escape((const char *)v7[44]);
      fprintf(s, "\n\t\t\"pass\" : \"%s\"\n\t}", v4);
    }
    while ( total_pools > v2 );
  }

  fwrite("\n]\n", 1u, 3u, s);
  if ( dword_7D6AC != 16 )
  {
    v26 = (const char **)&unk_7D6C4;
    while ( 1 )
    {
      v27 = _strdup(*(v26 - 7));
      v28 = strtok(v27, (const char *)&word_57A28);
      if ( v28 )
      {
        break;
      }

LABEL_xD352:
      v26 += 7;
      free(v27);
      if ( *(v26 - 6) == (const char *)16 )
      {
        goto LABEL_xD364;
      }
    }

    while ( 1 )
    {
      if ( v28[1] != 45 || *(v26 - 1) == (const char *)&opt_hidden )
      {
        goto LABEL_xD1A2;
      }

      v29 = (int)*(v26 - 6);
      if ( (v29 & 1) != 0 )
      {
        v30 = (int (*)())*(v26 - 5);
        v31 = v30 == opt_set_bool;
        if ( v30 != opt_set_bool )
        {
          v31 = v30 == opt_set_invbool;
        }

        if ( v31 && **(v26 - 2) == (v30 == opt_set_bool) )
        {
          fprintf(s, ",\n\"%s\" : true", v28 + 2);
          goto LABEL_xD1A2;
        }
      }

      if ( (v29 & 2) != 0 )
      {
        v32 = (void *)*(v26 - 4);
        v33 = v32 == opt_set_intval;
        if ( v32 != opt_set_intval )
        {
          v33 = v32 == set_int_0_to_9999;
        }

        v34 = v33;
        if ( v32 == set_int_1_to_65535 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_10 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_1_to_10 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_100 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_255 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_1_to_255 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_7680 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_200 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_0_to_4 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_32_to_63 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_22_to_75 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_42_to_85 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_22_to_55 )
        {
          v34 |= 1u;
        }

        if ( v32 == set_int_42_to_65 )
        {
          v34 |= 1u;
        }

        if ( !v34 )
        {
          v35 = v32 == set_float_100_to_250;
          if ( v32 != set_float_100_to_250 )
          {
            v35 = v32 == set_float_125_to_500;
          }

          if ( v35 )
          {
            fprintf(s, ",\n\"%s\" : \"%.1f\"", v28 + 2, *(float *)*(v26 - 2));
            goto LABEL_xD1A2;
          }

          goto LABEL_xD316;
        }

        fprintf(s, ",\n\"%s\" : \"%d\"", v28 + 2, *(_DWORD *)*(v26 - 2));

LABEL_xD1A2:
        v28 = strtok(nullptr, (const char *)&word_57A28);
        if ( !v28 )
        {
          goto LABEL_xD352;
        }
      }
      else
      {
LABEL_xD316:
        if ( (v29 & 6) == 0 )
        {
          goto LABEL_xD1A2;
        }

        v36 = (const char **)*(v26 - 2);
        if ( v36 == (const char **)&opt_set_null || !*v36 )
        {
          goto LABEL_xD1A2;
        }

        v37 = (const char *)json_escape(*v36);
        fprintf(s, ",\n\"%s\" : \"%s\"", v28 + 2, v37);
        v28 = strtok(nullptr, (const char *)&word_57A28);
        if ( !v28 )
        {
          goto LABEL_xD352;
        }
      }
    }
  }

LABEL_xD364:
  v38 = pool_strategy;
  if ( pool_strategy == 4 )
  {
    fwrite(",\n\"balance\" : true", 1u, 18u, s);
    v38 = pool_strategy;
    if ( pool_strategy != 3 )
    {
      goto LABEL_xD378;
    }
  }

  else if ( pool_strategy != 3 )
  {
    goto LABEL_xD378;
  }

  fwrite(",\n\"load-balance\" : true", 1u, 23u, s);
  v38 = pool_strategy;

LABEL_xD378:
  if ( v38 == 1 )
  {
    fwrite(",\n\"round-robin\" : true", 1u, 22u, s);
    v38 = pool_strategy;
  }

  if ( v38 == 2 )
  {
    fprintf(s, ",\n\"rotate\" : \"%d\"", opt_rotate_period);
  }

  fwrite("\n}\n", 1u, 3u, s);
  v39 = jedata;
  jedata = 0;
  if ( v39 )
  {
    do
    {
      v40 = *(_DWORD *)(v39 + 4);
      free(*(void **)v39);
      v41 = (void *)v39;
      v39 = v40;
      free(v41);
    }
    while ( v40 );
  }
}
