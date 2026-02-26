int __fastcall copy_pool_stratum(int result, int a2)
{
  pthread_mutex_t *v2; // r8
  int v3; // r4
  int v5; // r7
  size_t v6; // r5
  void *v7; // r0
  int v8; // r5
  void *v9; // r0
  __int64 v10; // r10
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r0
  _DWORD *v18; // r11
  int v19; // r5
  _DWORD *v20; // r2
  int v21; // lr
  int v22; // r0
  int v23; // r1
  int v24; // lr
  int v25; // r0
  int v26; // r1
  int v27; // r10
  _DWORD *v28; // r3
  int *v29; // r0
  int *v30; // r0
  int *v31; // r0
  int *v32; // r0
  char s[2088]; // [sp+10h] [bp-828h] BYREF

  if ( *(_DWORD *)(a2 + 672) )
  {
    v2 = (pthread_mutex_t *)(result + 212);
    v3 = result;
    v5 = *(_DWORD *)(a2 + 1708);
    v6 = *(_DWORD *)(a2 + 1572);
    if ( pthread_mutex_lock((pthread_mutex_t *)(result + 212)) )
    {
      v29 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
        *v29,
        "driver-btm-c5.c",
        "copy_pool_stratum",
        16564);
      applog(3, s, 1);
      quit(1);
    }

    if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v3 + 236)) )
    {
      v32 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
        *v32,
        "driver-btm-c5.c",
        "copy_pool_stratum",
        16564);
      applog(3, s, 1);
      quit(1);
    }

    free(*(void **)(v3 + 672));
    free(*(void **)(v3 + 612));
    free(*(void **)(v3 + 1568));
    if ( v6 << 30 )
    {
      v6 = (v6 & 0xFFFFFFFC) + 4;
    }

    v7 = calloc(v6, 1u);
    *(_DWORD *)(v3 + 1568) = v7;
    if ( !v7 )
    {
      strcpy(s, "Failed to calloc pool_stratum coinbase in c5");
      applog(3, s, 1);
      quit(1);
    }

    memcpy(v7, *(const void **)(a2 + 1568), v6);
    if ( *(int *)(v3 + 1708) > 0 )
    {
      v8 = 0;
      do
      {
        v9 = *(void **)(*(_DWORD *)(v3 + 676) + 4 * v8++);
        free(v9);
      }
      while ( *(_DWORD *)(v3 + 1708) > v8 );
    }

    if ( v5 )
    {
      v17 = realloc(*(void **)(v3 + 676), 4 * v5 + 1);
      *(_DWORD *)(v3 + 676) = v17;
      if ( v5 > 0 )
      {
        v18 = v17;
        v19 = 0;
        while ( 1 )
        {
          v27 = 4 * v19;
          v18[v19] = malloc(32u);
          v28 = *(_DWORD **)(*(_DWORD *)(v3 + 676) + 4 * v19);
          if ( !v28 )
          {
            strcpy(s, "Failed to malloc pool_stratum swork merkle_bin");
            applog(3, s, 1);
            quit(1);
          }

          ++v19;
          v20 = *(_DWORD **)(*(_DWORD *)(a2 + 676) + v27);
          v21 = v20[1];
          v22 = v20[2];
          v23 = v20[3];
          *v28 = *v20;
          v28[1] = v21;
          v28[2] = v22;
          v28[3] = v23;
          v24 = v20[5];
          v25 = v20[6];
          v26 = v20[7];
          v28[4] = v20[4];
          v28[5] = v24;
          v28[6] = v25;
          v28[7] = v26;
          if ( v5 == v19 )
          {
            break;
          }

          v18 = *(_DWORD **)(v3 + 676);
        }
      }
    }

    v10 = *(_QWORD *)(a2 + 1824);
    v11 = *(_DWORD *)(a2 + 1572);
    v12 = *(_DWORD *)(a2 + 1576);
    *(_DWORD *)v3 = *(_DWORD *)a2;
    v13 = *(_DWORD *)(a2 + 632);
    *(_QWORD *)(v3 + 1824) = v10;
    v14 = *(_DWORD *)(a2 + 1708);
    *(_DWORD *)(v3 + 1576) = v12;
    *(_DWORD *)(v3 + 632) = v13;
    *(_DWORD *)(v3 + 1708) = v14;
    *(_DWORD *)(v3 + 1572) = v11;
    *(_DWORD *)(v3 + 672) = _strdup(*(const char **)(a2 + 672));
    *(_DWORD *)(v3 + 612) = _strdup(*(const char **)(a2 + 612));
    v15 = *(_DWORD *)(a2 + 1808);
    v16 = *(_DWORD *)(a2 + 1812);
    *(_DWORD *)(v3 + 1804) = *(_DWORD *)(a2 + 1804);
    *(_DWORD *)(v3 + 1808) = v15;
    *(_DWORD *)(v3 + 1812) = v16;
    memcpy((void *)(v3 + 1580), (const void *)(a2 + 1580), 128u);
    if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v3 + 236)) )
    {
      v30 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v30,
        "driver-btm-c5.c",
        "copy_pool_stratum",
        16602);
      applog(3, s, 1);
      quit(1);
    }

    if ( pthread_mutex_unlock(v2) )
    {
      v31 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v31,
        "driver-btm-c5.c",
        "copy_pool_stratum",
        16602);
      applog(3, s, 1);
      quit(1);
    }

    return selective_yield();
  }

  return result;
}
