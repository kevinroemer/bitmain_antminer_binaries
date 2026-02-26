char *__fastcall recv_line(int a1)
{
  char *v1; // r5
  signed int v3; // r6
  char *v4; // r0
  char *v5; // r8
  size_t v6; // r0
  signed int v7; // r5
  __int64 *v8; // r12
  int v9; // r1
  int v10; // r0
  __int64 v11; // r2
  __int64 v12; // r6
  __int64 v13; // r4
  _QWORD *v14; // lr
  __int64 v15; // t1
  char *v17; // r9
  size_t v18; // r7
  size_t v19; // r8
  unsigned int v20; // r0
  size_t v21; // r7
  char *v22; // r0
  bool v23; // cc
  ssize_t v24; // r7
  int v25; // r5
  struct timeval tv; // [sp+8h] [bp-2814h] BYREF
  struct timeval v27; // [sp+10h] [bp-280Ch] BYREF
  char v28[2048]; // [sp+18h] [bp-2804h] BYREF
  char s[8196]; // [sp+818h] [bp-2004h] BYREF

  v1 = *(char **)(a1 + 592);
  if ( !strchr(v1, 10) )
  {
    gettimeofday(&tv, nullptr);
    if ( !socket_full_isra_2(*(_DWORD *)(a1 + 588), 60) )
    {
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(s, "Timed out waiting for data on socket_full");
          applog(7, s, 0);
        }
      }

      goto LABEL_x302;
    }

    while ( 1 )
    {
      memset(s, 0, 8192u);
      v24 = recv(*(_DWORD *)(a1 + 588), s, 8188u, 0);
      if ( !v24 )
      {
        break;
      }

      gettimeofday(&v27, nullptr);
      v25 = (int)((double)(v27.tv_usec - tv.tv_usec) / 1000000.0 + (double)(v27.tv_sec - tv.tv_sec));
      if ( v24 >= 0 )
      {
        v17 = *(char **)(a1 + 592);
        v18 = strlen(s);
        v19 = strlen(v17);
        v20 = v18 + v19 + 1;
        if ( v20 >= *(_DWORD *)(a1 + 596) )
        {
          v21 = (v20 & 0xFFFFE000) + 8192;
          v22 = (char *)cgrealloc(v17, v21, "util.c", "recalloc_sock", 1803);
          *(_DWORD *)(a1 + 592) = v22;
          memset(&v22[v19], 0, v21 - v19);
          v17 = *(char **)(a1 + 592);
          *(_DWORD *)(a1 + 596) = v21;
        }

        strcat(v17, s);
      }

      else if ( *_errno_location() != 11 || !socket_full_isra_2(*(_DWORD *)(a1 + 588), 60 - v25) )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            strcpy(v28, "Failed to recv sock in recv_line");
            applog(7, v28, 0);
          }
        }

        goto LABEL_x47E;
      }

      v23 = v25 <= 59;
      v1 = *(char **)(a1 + 592);
      if ( !v23 || strchr(*(const char **)(a1 + 592), 10) )
      {
        goto LABEL_x1CE;
      }
    }

    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(v28, "Socket closed waiting in recv_line");
        applog(7, v28, 0);
      }
    }

LABEL_x47E:
    suspend_stratum(a1);
    v1 = *(char **)(a1 + 592);
  }

LABEL_x1CE:
  v3 = strlen(v1);
  v4 = strtok(v1, (const char *)&word_65A34);
  if ( !v4 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(s, "Failed to parse a \\n terminated string in recv_line");
        applog(7, s, 0);
      }
    }

LABEL_x302:
    v5 = nullptr;
    clear_sock(a1);
    return v5;
  }

  v5 = _strdup(v4);
  v6 = strlen(v5);
  v7 = v6;
  if ( v3 > (int)(v6 + 1) )
  {
    memmove(*(void **)(a1 + 592), (const void *)(v6 + 1 + *(_DWORD *)(a1 + 592)), v3 - v6 + 1);
  }
  else
  {
    **(_BYTE **)(a1 + 592) = 0;
  }

  v8 = (__int64 *)(a1 + 520);
  v9 = a1;
  v10 = (unsigned __int8)opt_protocol;
  v11 = v7;
  v12 = *(_QWORD *)(a1 + 520) + 1LL;
  v14 = (_QWORD *)(a1 + 528);
  v13 = *(_QWORD *)(a1 + 528);
  *v8 = v12;
  v15 = *(_QWORD *)(v9 + 536);
  *v14 = v13 + v11;
  *(_QWORD *)(v9 + 536) = v11 + v15;
  if ( v10 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "RECVD: %s", v5);
      applog(5, s, 0);
    }
  }

  return v5;
}
