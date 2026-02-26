void __fastcall discard_work(void ***a1, const char *a2, const char *a3, int a4)
{
  void **v5; // r1
  _DWORD *v9; // r3
  int v10; // r2
  int v11; // r1
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  v5 = *a1;
  if ( *a1 )
  {
    if ( *((_BYTE *)v5 + 273) || v5[60] || *((_BYTE *)v5 + 272) )
    {
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(s, "Discarded cloned or rolled work");
          applog(7, s, 0);
        }
      }
    }
    else
    {
      v9 = v5[65];
      if ( v9 )
      {
        v10 = v9[17];
        v11 = v9[16] - 1;
        ++v9[31];
        v9[16] = v11;
        v9[17] = v10 - 1;
      }

      ++*(_QWORD *)&total_discarded;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(s, "Discarded work");
          applog(7, s, 0);
        }
      }
    }

    free_work(a1, a2, a3, a4);
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(s, 2048u, "Discard work called with NULL work from %s %s:%d", a2, a3, a4);
    applog(3, s, 0);
  }
}
