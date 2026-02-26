int __fastcall auth_stratum(_DWORD *a1)
{
  const char *v1; // r3
  int v3; // r2
  size_t v4; // r0
  char *v5; // r0
  char *v6; // r4
  int v7; // r4
  int v9; // r7
  _DWORD *v10; // r4
  _DWORD *v11; // r0
  const char *v12; // r4
  char *v13; // r0
  int v14; // r1
  int v15; // r3
  int v16; // r3
  char *v17; // r0
  int v18; // r3
  int v19; // r2
  size_t v20; // r0
  int v21; // r2
  size_t v22; // r0
  const char *v23; // [sp+0h] [bp-290Ch]
  _BYTE v24[252]; // [sp+Ch] [bp-2900h] BYREF
  char v25[2048]; // [sp+108h] [bp-2804h] BYREF
  char s[8196]; // [sp+908h] [bp-2004h] BYREF

  v1 = (const char *)a1[43];
  v3 = swork_id;
  v23 = (const char *)a1[44];
  ++swork_id;
  sprintf(s, "{\"id\": %d, \"method\": \"mining.authorize\", \"params\": [\"%s\", \"%s\"]}", v3, v1, v23);
  v4 = strlen(s);
  if ( stratum_send((int)a1, s, v4) )
  {
    while ( 1 )
    {
      v5 = recv_line((int)a1);
      v6 = v5;
      if ( !v5 )
      {
        return 0;
      }

      if ( !parse_method(a1, (int)v5) )
      {
        break;
      }

      free(v6);
    }

    v9 = json_loads(v6, 0, v24);
    free(v6);
    v10 = (_DWORD *)json_object_get(v9, "result");
    v11 = (_DWORD *)json_object_get(v9, "error");
    if ( !v10 || *v10 == 6 )
    {
      if ( !v11 )
      {
        v17 = (char *)malloc(17u);
        v12 = v17;
        if ( v17 )
        {
          strcpy(v17, "(unknown reason)");
        }

        goto LABEL_xAEDA;
      }
    }

    else if ( !v11 || *v11 == 7 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(v25, 2048u, "Stratum authorisation success for pool %d", *a1);
        applog(6, v25, 0);
      }

      v14 = 1;
      v18 = opt_suggest_diff;
      successful_connect = 1;
      *((_BYTE *)a1 + 99) = 1;
      if ( v18 )
      {
        v21 = swork_id++;
        sprintf(s, "{\"id\": %d, \"method\": \"mining.suggest_difficulty\", \"params\": [%d]}", v21, v18);
        v22 = strlen(s);
        stratum_send((int)a1, s, v22);
      }

      if ( opt_bitmain_ab )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          strcpy(v25, "LOW POWER MODE!");
          applog(5, v25, 0);
        }

        v19 = swork_id;
        v7 = 1;
        ++swork_id;
        sprintf(
          s,
          "{\"id\":%d, \"method\":\"mining.configure\", \"params\":[[\"version-rolling\"],{\"version-rolling.mask\":\"%08"
          "x\",\"version-rolling.min-bit-count\":%d}]}",
          v19,
          12582912,
          2);
        v20 = strlen(s);
        stratum_send((int)a1, s, v20);
        a1[162] = 1;
      }
      else
      {
        v7 = 1;
      }

      goto LABEL_xAF2E;
    }

    v12 = (const char *)json_dumps(v11, 3);

LABEL_xAEDA:
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(v25, 2048u, "pool %d JSON stratum auth failed: %s", *a1, v12);
      applog(6, v25, 0);
    }

    v13 = (char *)v12;
    v7 = 0;
    free(v13);
    suspend_stratum((int)a1);

LABEL_xAF2E:
    if ( v9 )
    {
      v15 = *(_DWORD *)(v9 + 4);
      if ( v15 != -1 )
      {
        v16 = v15 - 1;
        *(_DWORD *)(v9 + 4) = v16;
        if ( !v16 )
        {
          json_delete(v9, v14);
        }
      }
    }

    return v7;
  }

  return 0;
}
