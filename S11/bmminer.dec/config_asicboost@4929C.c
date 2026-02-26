int __fastcall config_asicboost(int a1)
{
  int v2; // r4
  int v4; // r2
  size_t v5; // r0
  char *v6; // r0
  char *v7; // r7
  int v8; // r5
  _DWORD *v9; // r4
  _DWORD *v10; // r0
  const char *v11; // r4
  char *v12; // r0
  int v13; // r1
  int v14; // r3
  int v15; // r3
  char *v16; // r0
  int v17; // r0
  const char *v18; // r4
  signed int v19; // r0
  char *v20; // r2
  const char *v21; // r0
  const char *v22; // r3
  char v23; // t1
  int v24; // r4
  int v25; // r0
  int v26; // r3
  int v27; // r1
  _DWORD v29[2]; // [sp+8h] [bp-290Ch] BYREF
  char v30; // [sp+10h] [bp-2904h]
  _DWORD v31[23]; // [sp+14h] [bp-2900h] BYREF
  char v32[160]; // [sp+70h] [bp-28A4h] BYREF
  char v33[2048]; // [sp+110h] [bp-2804h] BYREF
  char s[8196]; // [sp+910h] [bp-2004h] BYREF

  v29[0] = 48;
  v29[1] = 0;
  v30 = 0;
  if ( !setup_stratum_socket(a1) )
  {
    return 0;
  }

  clear_sock(a1);
  v4 = swork_id++;
  sprintf(
    s,
    "{\"id\":%d, \"method\":\"mining.configure\", \"params\":[[\"version-rolling\"],{\"version-rolling.mask\":\"ffffffff\""
    ",\"version-rolling.min-bit-count\":%d}]}",
    v4,
    2);
  v5 = strlen(s);
  if ( _stratum_send(a1, s, v5) )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(v33, "Failed to send s in initiate_stratum");
        applog(7, v33, 0);
      }
    }

    return 0;
  }

  if ( !socket_full_isra_2(*(_DWORD *)(a1 + 588), 60) )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(v33, "Timed out waiting for response in initiate_stratum");
        applog(7, v33, 0);
      }
    }

    return 0;
  }

  v6 = recv_line(a1);
  v7 = v6;
  if ( !v6 )
  {
    return 0;
  }

  v8 = json_loads(v6, 0, v31);
  free(v7);
  if ( !v8 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(v33, 2048u, "JSON decode failed(%d): %s", v31[0], v32);
      applog(6, v33, 0);
    }

    return 0;
  }

  v9 = (_DWORD *)json_object_get(v8, "result");
  v10 = (_DWORD *)json_object_get(v8, "error");
  if ( !v9 || *v9 == 7 )
  {
    if ( !v10 )
    {
      v16 = (char *)malloc(17u);
      v11 = v16;
      if ( v16 )
      {
        strcpy(v16, "(unknown reason)");
      }

      goto LABEL_x42E;
    }

LABEL_x426:
    v11 = (const char *)json_dumps(v10, 3);

LABEL_x42E:
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(v33, 2048u, "JSON-RPC decode failed: %s", v11);
      applog(5, v33, 0);
    }

    v12 = (char *)v11;
    v2 = 0;
    free(v12);
    v13 = 49152;
    opt_multi_version = 1;
    *(_DWORD *)(a1 + 652) = 49152;
    *(_DWORD *)(a1 + 648) = 4;
    goto LABEL_x494;
  }

  if ( v10 && *v10 != 7 )
  {
    goto LABEL_x426;
  }

  v17 = json_object_get(v9, "version-rolling.mask");
  v18 = (const char *)json_string_value(v17);
  v19 = strlen(v18);
  if ( v19 > 0 )
  {
    v20 = (char *)v29 + 7 - v19;
    v21 = &v18[v19 - 1];
    v22 = v18 - 1;
    do
    {
      v23 = *++v22;
      *++v20 = v23;
    }
    while ( v22 != v21 );
  }

  v24 = 0;
  v30 = 0;
  hex2bin((_BYTE *)(a1 + 652), (unsigned __int8 *)v29, 4);
  v25 = 0;
  v26 = 0;
  do
  {
    v27 = 1 << v26;
    if ( ((*(_DWORD *)(a1 + 652) >> v26++) & 1) != 0 )
    {
      v24 |= v27;
      if ( v25 )
      {
        break;
      }

      v25 = 1;
    }
  }
  while ( v26 != 32 );

  v13 = 4;
  *(_DWORD *)(a1 + 652) = v24;
  v2 = 1;
  opt_multi_version = 1;
  *(_DWORD *)(a1 + 648) = 4;

LABEL_x494:
  v14 = *(_DWORD *)(v8 + 4);
  if ( v14 == -1 )
  {
    return v2;
  }

  v15 = v14 - 1;
  *(_DWORD *)(v8 + 4) = v15;
  if ( v15 )
  {
    return v2;
  }

  json_delete(v8, v13);
  return v2;
}
