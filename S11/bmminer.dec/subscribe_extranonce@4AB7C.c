int __fastcall subscribe_extranonce(_DWORD *a1)
{
  int v1; // r2
  size_t v3; // r0
  int v4; // r4
  char *v5; // r0
  int v7; // r6
  _DWORD *v8; // r7
  _DWORD *v9; // r0
  int v10; // r1
  _DWORD *v11; // r4
  const char *v12; // r7
  const char *v13; // r4
  char *v14; // r0
  int v15; // r3
  int v16; // r3
  char *v17; // r0
  _BYTE v18[252]; // [sp+Ch] [bp-2900h] BYREF
  char v19[2048]; // [sp+108h] [bp-2804h] BYREF
  char s[8196]; // [sp+908h] [bp-2004h] BYREF

  v1 = swork_id++;
  sprintf(s, "{\"id\": %d, \"method\": \"mining.extranonce.subscribe\", \"params\": []}", v1);
  v3 = strlen(s);
  v4 = stratum_send((int)a1, s, v3);
  if ( !v4 )
  {
    return v4;
  }

  while ( 1 )
  {
    if ( !socket_full_isra_2(a1[147], 2) )
    {
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(v19, "Timed out waiting for response extranonce.subscribe");
          applog(7, v19, 0);
        }
      }

      return 1;
    }

    v5 = recv_line((int)a1);
    v4 = (int)v5;
    if ( !v5 )
    {
      return v4;
    }

    if ( !parse_method(a1, (int)v5) )
    {
      break;
    }

    free((void *)v4);
  }

  v7 = json_loads(v4, 0, v18);
  free((void *)v4);
  v8 = (_DWORD *)json_object_get(v7, "result");
  v9 = (_DWORD *)json_object_get(v7, "error");
  v11 = v9;
  if ( !v8 || *v8 == 6 )
  {
    if ( !v9 )
    {
      v17 = (char *)malloc(17u);
      v13 = v17;
      if ( v17 )
      {
        strcpy(v17, "(unknown reason)");
      }

      goto LABEL_xCCE;
    }
  }

  else if ( !v9 || *v9 == 7 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v4 = 1;
      snprintf(v19, 2048u, "Stratum extranonce subscribe for pool %d", *a1);
      applog(6, v19, 0);
      goto LABEL_xD1C;
    }

LABEL_xD64:
    v4 = 1;
    goto LABEL_xD1C;
  }

  v12 = (const char *)_json_array_string(v9, 1u);
  if ( (v12 || (v12 = (const char *)json_string_value(v11)) != nullptr)
    && (!strcmp(v12, "Method 'subscribe' not found for service 'mining.extranonce'")
     || !strcmp(v12, "Unrecognized request provided")) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v4 = 1;
      snprintf(v19, 2048u, "Cannot subscribe to mining.extranonce for pool %d", *a1);
      applog(6, v19, 0);
      goto LABEL_xD1C;
    }

    goto LABEL_xD64;
  }

  v13 = (const char *)json_dumps(v11, 3);

LABEL_xCCE:
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(v19, 2048u, "Pool %d JSON extranonce subscribe failed: %s", *a1, v13);
    applog(6, v19, 0);
  }

  v14 = (char *)v13;
  v4 = 0;
  free(v14);

LABEL_xD1C:
  if ( v7 )
  {
    v15 = *(_DWORD *)(v7 + 4);
    if ( v15 != -1 )
    {
      v16 = v15 - 1;
      *(_DWORD *)(v7 + 4) = v16;
      if ( !v16 )
      {
        json_delete(v7, v10);
        return v4;
      }
    }
  }

  return v4;
}
