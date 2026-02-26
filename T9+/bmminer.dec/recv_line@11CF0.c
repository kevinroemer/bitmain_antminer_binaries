// local variable allocation has failed, the output may be wrong!
char *__fastcall recv_line(pool *pool)
{
  char *sockbuf; // r4
  signed int v3; // r5
  char *v4; // r0
  char *v5; // r9
  size_t v6; // r0
  signed int v7; // r4
  uint64_t v8; // r2
  uint64_t v9; // r0
  char *v11; // r4
  size_t v12; // r7
  size_t v13; // r6
  size_t v14; // r0
  size_t v15; // r7
  char *v16; // r0
  ssize_t v17; // r4
  int v18; // r5
  timeval rstart; // [sp+8h] [bp-2814h] BYREF
  timeval now; // [sp+10h] [bp-280Ch] BYREF
  char tmp42[2048]; // [sp+18h] [bp-2804h] BYREF
  char tmp42_0[8196]; // [sp+818h] [bp-2004h] OVERLAPPED BYREF

  sockbuf = pool->sockbuf;
  if ( !strchr(sockbuf, 10) )
  {
    cgtime(&rstart);
    if ( !socket_full(pool, 60) )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42_0, "Timed out waiting for data on socket_full");
        applog(7, tmp42_0, 0);
      }

      goto LABEL_x1E0C;
    }

    while ( 1 )
    {
      memset(tmp42_0, 0, 8192u);
      v17 = recv(pool->sock, tmp42_0, 8188u, 0);
      if ( !v17 )
      {
        break;
      }

      cgtime(&now);
      v18 = (int)((double)(now.tv_sec - rstart.tv_sec) + (double)(now.tv_usec - rstart.tv_usec) / 1000000.0);
      if ( v17 >= 0 )
      {
        v11 = pool->sockbuf;
        v12 = strlen(tmp42_0);
        v13 = strlen(v11);
        v14 = v12 + v13 + 1;
        if ( v14 >= pool->sockbuf_size )
        {
          v15 = (v14 & 0xFFFFE000) + 8192;
          v16 = (char *)cgrealloc(v11, v15, "util.c", &_func___11159.__size[16], 1803);
          pool->sockbuf = v16;
          memset(&v16[v13], 0, v15 - v13);
          v11 = pool->sockbuf;
          pool->sockbuf_size = v15;
        }

        strcat(v11, tmp42_0);
      }

      else if ( *_errno_location() != 11 || !socket_full(pool, 60 - v18) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Failed to recv sock in recv_line");
          applog(7, tmp42, 0);
        }

        goto LABEL_x1F64;
      }

      sockbuf = pool->sockbuf;
      if ( v18 > 59 || strchr(pool->sockbuf, 10) )
      {
        goto LABEL_x1D12;
      }
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Socket closed waiting in recv_line");
      applog(7, tmp42, 0);
    }

LABEL_x1F64:
    suspend_stratum(pool);
    sockbuf = pool->sockbuf;
  }

LABEL_x1D12:
  v3 = strlen(sockbuf);
  v4 = strtok(sockbuf, ptr);
  if ( !v4 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42_0, "Failed to parse a \\n terminated string in recv_line");
      applog(7, tmp42_0, 0);
    }

    goto LABEL_x1E0C;
  }

  v5 = _strdup(v4);
  v6 = strlen(v5);
  v7 = v6;
  if ( v3 > (int)(v6 + 1) )
  {
    memmove(pool->sockbuf, &pool->sockbuf[v6 + 1], v3 - v6 + 1);
  }
  else
  {
    *pool->sockbuf = 0;
  }

  v8 = v7 + pool->cgminer_pool_stats.net_bytes_received;
  v9 = pool->cgminer_pool_stats.times_received + 1;
  pool->cgminer_pool_stats.bytes_received += v7;
  pool->cgminer_pool_stats.net_bytes_received = v8;
  pool->cgminer_pool_stats.times_received = v9;
  if ( !v5 )
  {
LABEL_x1E0C:
    v5 = nullptr;
    clear_sock(pool);
    return v5;
  }

  if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42_0, 2048u, "RECVD: %s", v5);
    applog(7, tmp42_0, 0);
  }

  return v5;
}
