int __fastcall switch_pools(int a1)
{
  _DWORD *v2; // r6
  int v3; // r9
  int v4; // r0
  int *v5; // r2
  int v6; // r7
  int v7; // r1
  int v8; // t1
  int v9; // r3
  int v10; // r4
  int v11; // r0
  _DWORD *v12; // r4
  int v14; // r7
  int v15; // r10
  int v16; // r1
  int v17; // r8
  int v18; // r3
  _DWORD *v19; // r1
  int v20; // r3
  int v21; // r4
  int *v22; // r0
  int *v23; // r0
  int v24; // r3
  int v25; // r4
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&control_lock) )
  {
    v20 = *_errno_location();
    v21 = 5166;

LABEL_x20CE:
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", v20, "cgminer.c", "switch_pools", v21);
    goto LABEL_x20E6;
  }

  if ( pthread_rwlock_wrlock(&rwlock) )
  {
    v22 = _errno_location();
    snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v22, "cgminer.c", "switch_pools", 5166);
    goto LABEL_x20E6;
  }

  v2 = (_DWORD *)currentpool;
  v3 = *(_DWORD *)currentpool;
  if ( a1 )
  {
    v4 = *(_DWORD *)(a1 + 4);
    if ( v4 )
    {
      if ( total_pools > 0 )
      {
        v5 = (int *)pools;
        v6 = pools + 4 * total_pools;
        while ( 1 )
        {
          v8 = *v5++;
          v7 = v8;
          v9 = *(_DWORD *)(v8 + 4);
          if ( v9 < v4 )
          {
            *(_DWORD *)(v7 + 4) = v9 + 1;
          }

          if ( (int *)v6 == v5 )
          {
            break;
          }

          v4 = *(_DWORD *)(a1 + 4);
        }
      }

      *(_DWORD *)(a1 + 4) = 0;
    }

    switch ( pool_strategy )
    {
      case 0:
      case 3:
      case 4:
        goto LABEL_x1F30;

      case 1:
      case 2:
        if ( *(_BYTE *)(a1 + 97) )
        {
          goto LABEL_x2016;
        }

        v12 = *(_DWORD **)(pools + 4 * *(_DWORD *)a1);
        break;

      default:
        goto LABEL_x1F5E;
    }
  }
  else
  {
    switch ( pool_strategy )
    {
      case 0:
      case 3:
      case 4:
LABEL_x1F30:
        if ( total_pools <= 0 )
        {
          goto LABEL_x1F5E;
        }

        v10 = 0;
        while ( 1 )
        {
          v11 = priority_pool(v10);
          if ( !*(_BYTE *)(v11 + 97) && *(_DWORD *)(v11 + 100) == 1 && !pool_unusable_part_4((unsigned __int8 *)v11) )
          {
            break;
          }

          if ( total_pools <= ++v10 )
          {
            goto LABEL_x1F5E;
          }
        }

        v12 = *(_DWORD **)(pools + 4 * *v19);
        break;

      case 1:
      case 2:
LABEL_x2016:
        v14 = total_pools;
        if ( total_pools <= 1 )
        {
LABEL_x1F5E:
          v12 = *(_DWORD **)(pools + 4 * v3);
        }
        else
        {
          v15 = pools;
          v16 = v3;
          v17 = 1;
          while ( 1 )
          {
            if ( v14 <= ++v16 )
            {
              v16 = 0;
              v18 = 0;
            }
            else
            {
              v18 = 4 * v16;
            }

            v12 = *(_DWORD **)(v15 + v18);
            if ( !*((_BYTE *)v12 + 97) && v12[25] == 1 && !pool_unusable_part_4((unsigned __int8 *)v12) )
            {
              break;
            }

            if ( v14 == ++v17 )
            {
              v12 = *(_DWORD **)(v15 + 4 * v3);
              goto LABEL_x1F66;
            }
          }
        }

        break;

      default:
        v12 = *(_DWORD **)(pools + 4 * v3);
        break;
    }
  }

LABEL_x1F66:
  currentpool = (int)v12;
  if ( pthread_rwlock_unlock(&rwlock) )
  {
    v23 = _errno_location();
    snprintf(s, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v23, "cgminer.c", "switch_pools", 5247);
    goto LABEL_x20E6;
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    v24 = *_errno_location();
    v25 = 5247;

LABEL_x2158:
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", v24, "cgminer.c", "switch_pools", v25);

LABEL_x20E6:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  if ( v2 != v12 && (unsigned int)(pool_strategy - 3) > 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(s, 2048u, "Switching to pool %d %s", *v12, (const char *)v12[41]);
      applog(4, s, 0);
    }

    clear_pool_work(v2);
  }

  if ( pthread_mutex_lock(&lp_lock) )
  {
    v20 = *_errno_location();
    v21 = 5255;
    goto LABEL_x20CE;
  }

  pthread_cond_broadcast(&lp_cond);
  if ( pthread_mutex_unlock(&lp_lock) )
  {
    v24 = *_errno_location();
    v25 = 5257;
    goto LABEL_x2158;
  }

  return selective_yield();
}
