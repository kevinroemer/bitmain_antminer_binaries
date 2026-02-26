int __fastcall parse_version_rolling_mask(int a1, int a2)
{
  int v2; // r0
  int v3; // r9
  int v4; // r6
  _DWORD *v5; // r0
  int v6; // r1
  int v7; // r3
  int v8; // r3
  int v10; // r0
  const char *i; // r4
  int v12; // r0
  int v13; // r0
  int v14; // r0
  _DWORD *v15; // r5
  char *v16; // r0
  _DWORD v18[23]; // [sp+14h] [bp-900h] BYREF
  char v19[160]; // [sp+70h] [bp-8A4h] BYREF
  char s[2052]; // [sp+110h] [bp-804h] BYREF

  v2 = json_loads(a2, 0, v18);
  if ( v2 )
  {
    v3 = v2;
    v4 = json_object_get(v2, "result");
    v5 = (_DWORD *)json_object_get(v3, "error");
    if ( v4 )
    {
      if ( *(_DWORD *)v4 == 7 || v5 && *v5 != 7 )
      {
        v4 = 0;
      }
      else
      {
        v10 = json_object_iter(v4);
        for ( i = (const char *)json_object_iter_key(v10); i; i = (const char *)json_object_iter_key(v13) )
        {
          v14 = json_object_key_to_iter(i);
          v15 = (_DWORD *)json_object_iter_value(v14);
          if ( !v15 )
          {
            break;
          }

          if ( !strcasecmp(i, "version-rolling") && strlen(i) == 15 )
          {
            if ( *v15 != 5 )
            {
              v6 = a1;
              v4 = 0;
              *(_BYTE *)(a1 + 644) = 0;
              *(_DWORD *)(a1 + 648) = 1;
              goto LABEL_xC86;
            }

            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(s, 2048u, "POOL %d support ab mode!", *(_DWORD *)a1);
              applog(5, s, 0);
            }
          }

          else if ( !strcasecmp(i, "version-rolling.mask") )
          {
            v16 = (char *)json_string_value(v15);
            process_version_mask(a1, v16);
          }

          else if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(s, 2048u, "JSON-RPC unexpected mining.configure value: %s", i);
            applog(3, s, 0);
          }

          v12 = json_object_key_to_iter(i);
          v13 = json_object_iter_next(v4, v12);
        }

        v4 = 1;
      }
    }

LABEL_xC86:
    v7 = *(_DWORD *)(v3 + 4);
    if ( v7 == -1 )
    {
      return v4;
    }

    v8 = v7 - 1;
    *(_DWORD *)(v3 + 4) = v8;
    if ( v8 )
    {
      return v4;
    }
    else
    {
      json_delete(v3, v6);
      return v4;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "JSON decode failed(%d): %s", v18[0], v19);
      applog(6, s, 0);
    }

    return 0;
  }
}
