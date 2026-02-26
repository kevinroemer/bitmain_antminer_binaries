int __fastcall gen_stratum_work(int a1, int a2)
{
  int v4; // r0
  int v5; // r2
  __int64 v6; // r2
  int v7; // r1
  int v8; // r7
  int v9; // r1
  char *v10; // r2
  char *v11; // r1
  unsigned int v12; // t1
  const char *v13; // r0
  __int64 v14; // d0
  int v15; // r0
  __int64 v16; // d0
  int v17; // r1
  char *v19; // r7
  const char *v20; // r0
  char *v21; // r5
  int *v22; // r0
  int *v23; // r0
  int *v24; // r0
  int *v25; // r0
  int *v26; // r0
  int *v27; // r0
  pthread_mutex_t *mutex; // [sp+10h] [bp-874h]
  __int64 v29; // [sp+18h] [bp-86Ch] BYREF
  _BYTE v30[28]; // [sp+20h] [bp-864h] BYREF
  char v31; // [sp+3Ch] [bp-848h] BYREF
  _BYTE v32[28]; // [sp+40h] [bp-844h] BYREF
  char v33; // [sp+5Ch] [bp-828h] BYREF
  _BYTE v34[32]; // [sp+60h] [bp-824h] BYREF
  char s[2052]; // [sp+80h] [bp-804h] BYREF

  mutex = (pthread_mutex_t *)(a1 + 212);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 212)) )
  {
    v22 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v22, "cgminer.c", "gen_stratum_work", 8266);
    goto LABEL_x580;
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a1 + 236)) )
  {
    v23 = _errno_location();
    snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v23, "cgminer.c", "gen_stratum_work", 8266);
    goto LABEL_x580;
  }

  v4 = *(_DWORD *)(a1 + 1568) + *(_DWORD *)(a1 + 1576);
  v5 = *(_DWORD *)(a1 + 632);
  v29 = *(_QWORD *)(a1 + 624);
  cg_memcpy(v4, &v29, v5, "cgminer.c", "gen_stratum_work", 8271);
  v6 = *(_QWORD *)(a1 + 624);
  v7 = *(_DWORD *)(a1 + 632);
  *(_QWORD *)(a1 + 624) = v6 + 1;
  *(_QWORD *)(a2 + 296) = v6;
  *(_DWORD *)(a2 + 304) = v7;
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 236)) )
  {
    v24 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v24,
      "cgminer.c",
      "gen_stratum_work",
      8277);
    goto LABEL_x580;
  }

  if ( pthread_rwlock_rdlock((pthread_rwlock_t *)(a1 + 236)) )
  {
    v25 = _errno_location();
    snprintf(s, 2048u, "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v25, "cgminer.c", "gen_stratum_work", 8277);
    goto LABEL_x580;
  }

  v8 = pthread_mutex_unlock(mutex);
  if ( v8 )
  {
    v26 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v26, "cgminer.c", "gen_stratum_work", 8277);
    goto LABEL_x580;
  }

  sha256(*(_DWORD *)(a1 + 1568), *(_DWORD *)(a1 + 1572));
  sha256((int)s, 32u);
  cg_memcpy(v32, v30, 32, "cgminer.c", "gen_stratum_work", 8281);
  if ( *(int *)(a1 + 1708) > 0 )
  {
    do
    {
      v9 = *(_DWORD *)(*(_DWORD *)(a1 + 676) + 4 * v8++);
      cg_memcpy(v34, v9, 32, "cgminer.c", "gen_stratum_work", 8285);
      sha256((int)v32, 64u);
      sha256((int)s, 32u);
      cg_memcpy(v32, v30, 32, "cgminer.c", "gen_stratum_work", 8287);
    }
    while ( *(_DWORD *)(a1 + 1708) > v8 );
  }

  v10 = &v31;
  v11 = (char *)&v29 + 4;
  do
  {
    v12 = *((_DWORD *)v10 + 1);
    v10 += 4;
    *((_DWORD *)v11 + 1) = bswap32(v12);
    v11 += 4;
  }
  while ( v10 != &v33 );

  cg_memcpy(a2, a1 + 1580, 112, "cgminer.c", "gen_stratum_work", 8296);
  cg_memcpy(a2 + 36, v30, 32, "cgminer.c", "gen_stratum_work", 8297);
  v13 = *(const char **)(a1 + 672);
  *(_QWORD *)(a2 + 312) = *(_QWORD *)(a1 + 1824);
  *(_DWORD *)(a2 + 288) = _strdup(v13);
  *(_DWORD *)(a2 + 320) = _strdup(*(const char **)(a1 + 612));
  *(_DWORD *)(a2 + 308) = _strdup((const char *)(a1 + 1804));
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 236)) )
  {
    v27 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v27,
      "cgminer.c",
      "gen_stratum_work",
      8308);

LABEL_x580:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  if ( !opt_debug )
  {
    goto LABEL_x3BC;
  }

  v19 = (char *)bin2hex(a2, 112);
  v20 = (const char *)bin2hex(v30, 32);
  v21 = (char *)v20;
  if ( opt_debug )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
LABEL_x4B6:
      if ( !opt_log_output && opt_log_level <= 6 )
      {
LABEL_x4C8:
        if ( !opt_log_output && opt_log_level <= 6 )
        {
          goto LABEL_x50A;
        }

LABEL_x4DA:
        snprintf(
          s,
          2048u,
          "Work job_id %s nonce2 %llu ntime %s",
          *(const char **)(a2 + 288),
          *(_QWORD *)(a2 + 296),
          *(const char **)(a2 + 308));
        applog(7, s, 0);
        goto LABEL_x50A;
      }

LABEL_x518:
      snprintf(s, 2048u, "Generated stratum header %s", v19);
      applog(7, s, 0);
      if ( !opt_debug )
      {
        goto LABEL_x50A;
      }

      if ( use_syslog )
      {
        goto LABEL_x4DA;
      }

      goto LABEL_x4C8;
    }

    snprintf(s, 2048u, "Generated stratum merkle %s", v20);
    applog(7, s, 0);
    if ( opt_debug )
    {
      if ( use_syslog )
      {
        goto LABEL_x518;
      }

      goto LABEL_x4B6;
    }
  }

LABEL_x50A:
  free(v19);
  free(v21);

LABEL_x3BC:
  calc_midstate(a2);
  v14 = *(_QWORD *)(a2 + 312);
  set_target(a2 + 160);
  ++local_work;
  if ( time(nullptr) - local_work_lasttime > 5 )
  {
    local_work_lasttime = time(nullptr);
    local_work_last = local_work;
  }

  v15 = work_block;
  *(_DWORD *)(a2 + 248) = 0;
  *(_DWORD *)(a2 + 336) = v15;
  *(_BYTE *)(a2 + 280) = 0;
  *(_BYTE *)(a2 + 440) = 83;
  *(_DWORD *)(a2 + 244) = 60;
  v16 = *(_QWORD *)(a2 + 312);
  *(_DWORD *)(a2 + 260) = a1;
  *(_BYTE *)(a2 + 284) = 1;
  calc_diff(a2);
  return cgtime(a2 + 264, v17);
}
