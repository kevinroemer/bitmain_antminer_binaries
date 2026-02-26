void __fastcall sharelog(const char *a1, _DWORD *a2)
{
  int v2; // r6
  int v4; // r11
  int v5; // r10
  char *v6; // r8
  char *v7; // r7
  char *v8; // r9
  signed int v9; // r4
  size_t v10; // r4
  const char *v11; // r4
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r4
  int v17; // r1
  int *v18; // r0
  int *v19; // r0
  int v21; // [sp+24h] [bp-C08h]
  char s[1024]; // [sp+28h] [bp-C04h] BYREF
  _DWORD v23[5]; // [sp+428h] [bp-804h] BYREF
  __int16 v24; // [sp+43Ch] [bp-7F0h]

  if ( sharelog_file )
  {
    v2 = a2[64];
    v4 = *(_DWORD *)(get_thread(v2) + 36);
    v5 = a2[65];
    v21 = a2[108];
    v6 = (char *)bin2hex(a2 + 40, 32);
    v7 = (char *)bin2hex(a2 + 48, 32);
    v8 = (char *)bin2hex(a2, 128);
    v9 = snprintf(
           s,
           1024u,
           "%lu,%s,%s,%s,%s%u,%u,%s,%s\n",
           v21,
           a1,
           v6,
           *(const char **)(v5 + 164),
           *(const char **)(*(_DWORD *)(v4 + 4) + 8),
           *(_DWORD *)(v4 + 8),
           v2,
           v7,
           v8);
    free(v6);
    free(v7);
    free(v8);
    if ( v9 >= 1024 )
    {
      s[1023] = 0;
      goto LABEL_xB92;
    }

    if ( v9 >= 0 )
    {
LABEL_xB92:
      if ( pthread_mutex_lock(&sharelog_lock) )
      {
        v19 = _errno_location();
        snprintf(
          (char *)v23,
          2048u,
          "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
          *v19,
          "cgminer.c",
          "sharelog",
          655);
      }
      else
      {
        v10 = fwrite(s, v9, 1u, (FILE *)sharelog_file);
        fflush((FILE *)sharelog_file);
        if ( !pthread_mutex_unlock(&sharelog_lock) )
        {
          selective_yield();
          if ( v10 == 1 || !use_syslog && !opt_log_output && opt_log_level <= 2 )
          {
            return;
          }

          v11 = "sharelog fwrite error";

LABEL_xBEA:
          v12 = *(_DWORD *)v11;
          v13 = *((_DWORD *)v11 + 1);
          v14 = *((_DWORD *)v11 + 2);
          v15 = *((_DWORD *)v11 + 3);
          v16 = v11 + 16;
          v23[0] = v12;
          v23[1] = v13;
          v23[2] = v14;
          v23[3] = v15;
          v17 = v16[1];
          v23[4] = *v16;
          v24 = v17;
          applog(3, v23, 0);
          return;
        }

        v18 = _errno_location();
        snprintf(
          (char *)v23,
          2048u,
          "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
          *v18,
          "cgminer.c",
          "sharelog",
          658);
      }

      applog(3, v23, 1);
      _quit(1, 1);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v11 = "sharelog printf error";
      goto LABEL_xBEA;
    }
  }
}
