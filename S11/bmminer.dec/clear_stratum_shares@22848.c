int *__fastcall clear_stratum_shares(int a1)
{
  int v2; // r4
  int v3; // r3
  int v4; // r5
  int v5; // r7
  double v6; // d8
  int *v7; // r1
  int **v8; // lr
  int v9; // r2
  int v10; // r0
  int v11; // r2
  bool v12; // zf
  int v13; // r0
  int **v14; // r2
  int *v15; // r1
  int v16; // r0
  int v17; // lr
  int v18; // r2
  int *v19; // r12
  int v20; // r11
  int v21; // r0
  int v22; // r2
  int *result; // r0
  double v24; // d6
  double v25; // d8
  __int64 v26; // r2
  int v27; // r7
  int v28; // r0
  int v29; // r12
  int *v30; // r0
  int *v31; // r0
  void **v32; // r11
  char s[2052]; // [sp+18h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&sshare_lock) )
  {
    v30 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v30,
      "cgminer.c",
      "clear_stratum_shares",
      7280);
    goto LABEL_xA76;
  }

  v2 = stratum_shares;
  if ( !stratum_shares )
  {
    if ( !pthread_mutex_unlock(&sshare_lock) )
    {
      return (int *)selective_yield();
    }

    goto LABEL_xA88;
  }

  v3 = *(_DWORD *)(stratum_shares + 36);
  v4 = *(_DWORD *)(stratum_shares + 8);
  v5 = 0;
  v6 = 0.0;
  if ( *(_DWORD *)(v3 + 260) == a1 )
  {
    goto LABEL_x8A6;
  }

LABEL_x894:
  if ( v4 )
  {
    while ( 1 )
    {
      v2 = v4;
      v4 = *(_DWORD *)(v4 + 8);
      v3 = *(_DWORD *)(v2 + 36);
      if ( *(_DWORD *)(v3 + 260) != a1 )
      {
        goto LABEL_x894;
      }

LABEL_x8A6:
      v7 = *(int **)(v2 + 4);
      if ( v7 )
      {
        break;
      }

      v14 = *(int ***)(v2 + 8);
      if ( v14 )
      {
        v28 = stratum_shares;
        stratum_shares = *(_DWORD *)(v2 + 8);
        v29 = *(_DWORD *)(*(_DWORD *)v28 + 20);
        if ( v2 == *(_DWORD *)(*(_DWORD *)v28 + 16) - v29 )
        {
          *(_DWORD *)(*(_DWORD *)v28 + 16) = v29;
        }

        v8 = v14;

LABEL_x8D2:
        *(int **)((char *)v14 + (*v8)[5] + 4) = v7;

LABEL_x8DC:
        v15 = *v8;
        v16 = (*v8)[1];
        v17 = **v8;
        v18 = 3 * (*(_DWORD *)(v2 + 28) & (v16 - 1));
        v19 = (int *)(v17 + 12 * (*(_DWORD *)(v2 + 28) & (v16 - 1)));
        v20 = *v19;
        --v19[1];
        v21 = *(_DWORD *)(v2 + 16);
        if ( v20 == v2 )
        {
          *(_DWORD *)(v17 + 4 * v18) = v21;
        }

        v22 = *(_DWORD *)(v2 + 12);
        if ( v22 )
        {
          *(_DWORD *)(v22 + 16) = v21;
          v21 = *(_DWORD *)(v2 + 16);
        }

        if ( v21 )
        {
          *(_DWORD *)(v21 + 12) = v22;
        }

        --v15[3];
        goto LABEL_x920;
      }

      v32 = (void **)stratum_shares;
      free(**(void ***)stratum_shares);
      free(*v32);
      v3 = *(_DWORD *)(v2 + 36);
      stratum_shares = 0;

LABEL_x920:
      ++v5;
      v6 = v6 + *(double *)(v3 + 376);
      free_work((void ***)(v2 + 36), "cgminer.c", "clear_stratum_shares", 7288);
      --*(_DWORD *)(a1 + 732);
      free((void *)v2);
      if ( !v4 )
      {
        goto LABEL_x94E;
      }
    }

    v8 = (int **)stratum_shares;
    v9 = *(_DWORD *)(*(_DWORD *)stratum_shares + 20);
    v10 = *(_DWORD *)(*(_DWORD *)stratum_shares + 16) - v9;
    v11 = (int)v7 + v9;
    v12 = v2 == v10;
    v13 = *(_DWORD *)(v2 + 8);
    if ( v12 )
    {
      *(_DWORD *)(*(_DWORD *)stratum_shares + 16) = v11;
    }

    *(_DWORD *)(v11 + 8) = v13;
    v14 = *(int ***)(v2 + 8);
    if ( v14 )
    {
      goto LABEL_x8D2;
    }

    goto LABEL_x8DC;
  }

LABEL_x94E:
  if ( pthread_mutex_unlock(&sshare_lock) )
  {
LABEL_xA88:
    v31 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v31,
      "cgminer.c",
      "clear_stratum_shares",
      7294);

LABEL_xA76:
    applog(3, s, 1);
    _quit(1, 1);
  }

  result = (int *)selective_yield();
  if ( v5 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(s, 2048u, "Lost %d shares due to stratum disconnect on pool %d", v5, *(_DWORD *)a1);
      applog(4, s, 0);
    }

    result = &total_stale;
    v24 = *(double *)(a1 + 88) + v6;
    v25 = total_diff_stale + v6;
    v26 = *(_QWORD *)&total_stale + v5;
    v27 = v5 + *(_DWORD *)(a1 + 120);
    *(double *)(a1 + 88) = v24;
    *(_QWORD *)&total_stale = v26;
    *(_DWORD *)(a1 + 120) = v27;
    total_diff_stale = v25;
  }

  return result;
}
