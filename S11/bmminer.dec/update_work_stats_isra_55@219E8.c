int __fastcall update_work_stats_isra_55(int *a1, int a2)
{
  double v4; // d8
  unsigned __int64 v5; // r0
  double v6; // d8
  int v7; // r6
  int v8; // r4
  _DWORD *v10; // r5
  int v11; // r2
  int v12; // r0
  int v13; // r1
  int *v14; // r0
  int *v15; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = current_diff;
  v5 = share_diff(a2);
  *(_QWORD *)(a2 + 232) = v5;
  if ( v4 <= (double)v5 )
  {
    v10 = *(_DWORD **)(a2 + 260);
    v11 = v10[8];
    v12 = (unsigned __int8)use_syslog;
    v13 = found_blocks + 1;
    *(_BYTE *)(a2 + 283) = 1;
    found_blocks = v13;
    v10[8] = v11 + 1;
    *(_BYTE *)(a2 + 282) = 1;
    if ( v12 || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "Found block for pool %d!", *v10);
      applog(5, s, 0);
    }
  }

  if ( pthread_mutex_lock(&stats_lock) )
  {
    v14 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v14, "cgminer.c", "update_work_stats", 8745);
    goto LABEL_xB48;
  }

  v6 = *(double *)(a2 + 224);
  v7 = *a1;
  *(_QWORD *)&total_diff1 = (__int64)((double)*(__int64 *)&total_diff1 + v6);
  v8 = *(_DWORD *)(a2 + 260);
  *(_QWORD *)(v7 + 192) = (__int64)((double)*(__int64 *)(v7 + 192) + v6);
  *(_QWORD *)(v8 + 40) = (__int64)((double)*(__int64 *)(v8 + 40) + v6);
  *(_DWORD *)(v7 + 232) = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    v15 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v15,
      "cgminer.c",
      "update_work_stats",
      8750);

LABEL_xB48:
    applog(3, s, 1);
    _quit(1, 1);
  }

  return selective_yield();
}
