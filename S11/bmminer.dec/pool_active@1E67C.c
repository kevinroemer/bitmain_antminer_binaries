int __fastcall pool_active(_DWORD *a1, int a2)
{
  int v3; // r7
  int v4; // r6
  int v5; // r3
  int v6; // r2
  int v7; // r1
  int v8; // r0
  const char *v10; // r1
  size_t v11; // r2
  int v12; // r2
  int *v13; // r4
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int *v18; // r4
  int v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r4
  _BYTE v24[8]; // [sp+8h] [bp-810h] BYREF
  _BYTE v25[8]; // [sp+10h] [bp-808h] BYREF
  char s[2048]; // [sp+18h] [bp-800h] BYREF

  v3 = a2;
  if ( *((_BYTE *)a1 + 736) )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Retrieving block template from pool %s", (const char *)a1[41]);
        applog(7, s, 0);
      }
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(s, 2048u, "Testing pool %s", (const char *)a1[41]);
    applog(6, s, 0);
  }

  v4 = *((unsigned __int8 *)a1 + 640);
  if ( *((_BYTE *)a1 + 640) )
  {
    goto LABEL_xE8D6;
  }

  if ( curly )
  {
    if ( *((_BYTE *)a1 + 99) )
    {
      goto LABEL_xE786;
    }

    v5 = (unsigned __int8)opt_debug;
    if ( !opt_debug )
    {
      *((_BYTE *)a1 + 99) = v4;
      goto LABEL_xE786;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(s, "Probing for GBT support");
      applog(7, s, 0);
      v6 = *((unsigned __int8 *)a1 + 736);
      a2 = 0;
      v5 = (unsigned __int8)opt_debug;
      *((_BYTE *)a1 + 99) = 0;
      if ( !v6 )
      {
        if ( !*((_BYTE *)a1 + 900) )
        {
          goto LABEL_xE9DE;
        }

        if ( !v5 )
        {
          goto LABEL_xE786;
        }

LABEL_xE958:
        if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
        {
          goto LABEL_xE786;
        }

        v10 = "GBT coinbase without append found, switching to GBT solo protocol";
        v11 = 66;
        goto LABEL_xEA04;
      }

      if ( !v5 )
      {
        goto LABEL_xE786;
      }
    }
    else
    {
      v12 = *((unsigned __int8 *)a1 + 736);
      *((_BYTE *)a1 + 99) = v4;
      if ( !v12 )
      {
        if ( !*((_BYTE *)a1 + 900) )
        {
LABEL_xE9DE:
          if ( !v5 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_xE786;
          }

          v10 = "No GBT coinbase + append support found, pool unusable if it has no stratum";
          v11 = 75;

LABEL_xEA04:
          memcpy(s, v10, v11);
          applog(7, s, 0);

LABEL_xE786:
          cgtime(v24, a2);
          cgtime(v25, v7);
          v8 = a1[144];
          if ( !v8 )
          {
            goto LABEL_96;
          }

          if ( opt_fix_protocol )
          {
            goto LABEL_96;
          }

          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(s, 2048u, "Testing pool %d stratum %s", *a1, (const char *)a1[144]);
            applog(6, s, 0);
            v8 = a1[144];
          }

          if ( !extract_sockaddr(v8, a1 + 150, a1 + 146) || !initiate_stratum(a1) )
          {
LABEL_96:
            if ( *((_BYTE *)a1 + 640) || *((_BYTE *)a1 + 900) || *((_BYTE *)a1 + 736) )
            {
              if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  snprintf(s, 2048u, "FAILED to retrieve work from pool %u %s", *a1, (const char *)a1[41]);
                  applog(7, s, 0);
                }
              }

              if ( !v3 && !*((_BYTE *)a1 + 97) && (use_syslog || opt_log_output || opt_log_level > 3) )
              {
                snprintf(s, 2048u, "Pool %u slow/down or URL or credentials invalid", *a1);
                v4 = 0;
                applog(4, s, 0);
              }
            }

            else if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              v4 = 0;
              snprintf(
                s,
                2048u,
                "No Stratum, GBT or Solo support in pool %d %s unable to use",
                *a1,
                (const char *)a1[41]);
              applog(4, s, 0);
            }

            return v4;
          }

          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(s, 2048u, "Switching pool %d %s to %s", *a1, (const char *)a1[41], (const char *)a1[144]);
            applog(5, s, 0);
          }

          if ( !a1[41] )
          {
            a1[41] = _strdup((const char *)a1[144]);
          }

          *((_BYTE *)a1 + 640) = 1;

LABEL_xE8D6:
          if ( pool_tset((int)a1, (_BYTE *)a1 + 642) )
          {
            return *((unsigned __int8 *)a1 + 641);
          }

          if ( !initiate_stratum(a1)
            || *((_BYTE *)a1 + 580) && !subscribe_extranonce(a1)
            || (v4 = auth_stratum(a1)) == 0 )
          {
            pool_tclear((int)a1, (_BYTE *)a1 + 642);
            return 0;
          }

          have_longpoll = 1;
          if ( pthread_create(a1 + 174, nullptr, (void *(*)(void *))stratum_sthread, a1) )
          {
            v13 = (int *)&unk_5CB68;
          }
          else
          {
            if ( !pthread_create(a1 + 175, nullptr, (void *(*)(void *))stratum_rthread, a1) )
            {
              return v4;
            }

            v13 = (int *)&unk_5CB8C;
          }

          v14 = *v13;
          v15 = v13[1];
          v16 = v13[2];
          v17 = v13[3];
          v18 = v13 + 4;
          *(_DWORD *)s = v14;
          *(_DWORD *)&s[4] = v15;
          *(_DWORD *)&s[8] = v16;
          *(_DWORD *)&s[12] = v17;
          v19 = *v18;
          v20 = v18[1];
          v21 = v18[2];
          v22 = v18[3];
          v23 = v18[4];
          *(_DWORD *)&s[16] = v19;
          *(_DWORD *)&s[20] = v20;
          *(_DWORD *)&s[24] = v21;
          *(_DWORD *)&s[28] = v22;
          s[32] = v23;
          applog(3, s, 1);
          _quit(1, 1);
        }

        goto LABEL_xE958;
      }
    }

    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(s, "GBT coinbase + append support found, switching to GBT protocol");
      applog(7, s, 0);
    }

    goto LABEL_xE786;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
  {
    return v4;
  }

  strcpy(s, "CURL initialisation failed");
  applog(3, s, 0);
  return v4;
}
