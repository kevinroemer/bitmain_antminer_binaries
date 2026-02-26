unsigned __int64 __fastcall share_diff(int a1)
{
  double v2; // d7
  unsigned __int64 v3; // r6
  int v4; // r5
  int v5; // r3
  unsigned __int64 *v6; // r3
  unsigned __int64 v7; // t1
  int *v9; // r0
  int *v10; // r0
  int *v11; // r0
  int *v12; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v2 = (double)*(unsigned __int64 *)(a1 + 216) * 6.27710174e57
     + (double)*(unsigned __int64 *)(a1 + 208) * 3.40282367e38
     + (double)*(unsigned __int64 *)(a1 + 200) * 1.84467441e19
     + (double)*(unsigned __int64 *)(a1 + 192);
  if ( v2 == 0.0 )
  {
    v2 = 0.0;
  }

  round();
  v3 = (unsigned __int64)(2.69595353e67 / v2);
  if ( pthread_mutex_lock(&control_lock) )
  {
    v9 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v9, "cgminer.c", "share_diff", 5073);
    goto LABEL_x18C2;
  }

  if ( pthread_rwlock_wrlock(&rwlock) )
  {
    v10 = _errno_location();
    snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v10, "cgminer.c", "share_diff", 5073);
    goto LABEL_x18C2;
  }

  if ( best_diff < v3 )
  {
    best_diff = (unsigned __int64)(2.69595353e67 / v2);
    v4 = 1;
    suffix_string(v3, best_share, 8u, 0);
  }
  else
  {
    v4 = 0;
  }

  v5 = *(_DWORD *)(a1 + 260);
  v7 = *(_QWORD *)(v5 + 368);
  v6 = (unsigned __int64 *)(v5 + 368);
  if ( v7 < v3 )
  {
    *v6 = v3;
  }

  if ( pthread_rwlock_unlock(&rwlock) )
  {
    v11 = _errno_location();
    snprintf(s, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v11, "cgminer.c", "share_diff", 5087);
    goto LABEL_x18C2;
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    v12 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v12, "cgminer.c", "share_diff", 5087);

LABEL_x18C2:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  if ( v4 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "New best share: %s", best_share);
      applog(6, s, 0);
    }
  }

  return (unsigned __int64)(2.69595353e67 / v2);
}
