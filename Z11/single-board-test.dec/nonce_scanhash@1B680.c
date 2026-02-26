int nonce_scanhash()
{
  unsigned int v0; // r0
  int v1; // r2
  _BYTE v3[360]; // [sp+18h] [bp+0h] BYREF
  char v4[1024]; // [sp+180h] [bp+168h] BYREF
  _DWORD v5[3]; // [sp+580h] [bp+568h] BYREF
  char s[140]; // [sp+58Ch] [bp+574h] BYREF
  _DWORD dest[341]; // [sp+618h] [bp+600h] BYREF
  int v8; // [sp+B6Ch] [bp+B54h]
  unsigned int v9; // [sp+B70h] [bp+B58h]
  unsigned int j; // [sp+B74h] [bp+B5Ch]
  int i; // [sp+B78h] [bp+B60h]
  unsigned int m; // [sp+B7Ch] [bp+B64h]
  int k; // [sp+B80h] [bp+B68h]
  int v14; // [sp+B84h] [bp+B6Ch]

  v9 = 0;
  v8 = 0;
  memset(s, 0, sizeof(s));
  pthread_mutex_lock(&nonce_mutex);
  v14 = dword_49DF4;
  pthread_mutex_unlock(&nonce_mutex);
  while ( v14 )
  {
    pthread_mutex_lock(&nonce_mutex);
    --v14;
    --dword_49DF4;
    memcpy(dest, (const void *)(1357 * dword_49DF0 + 302584), 1357u);
    pthread_mutex_unlock(&nonce_mutex);
    pthread_mutex_lock(&g_rt_nonce_mutex);
    memcpy(&g_rt_nonce, dest, 1357u);
    pthread_mutex_unlock(&g_rt_nonce_mutex);
    if ( LOBYTE(dest[339]) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v4, 1024u, "Error:scanhash chainid=%u\n", LOBYTE(dest[339]));
        applog(2, v4, 0);
      }
    }

    work_list_find(BYTE1(dest[336]), s);
    *(_DWORD *)&s[136 - g_nonce_shift] = dest[338];
    v5[0] = 200;
    v5[1] = 9;
    v5[2] = v3;
    digestInit(v3, 200, 9);
    blake2b_update((int)v3, s, 140u);
    v8 = sortValidator(v5, dest);
    v9 = targetValidator(s, dest);
    if ( g_new_work )
    {
      memset(one_work_nonce_each_asic, 0, 12u);
      memset(one_work_invalid_nonce_each_asic, 0, sizeof(one_work_invalid_nonce_each_asic));
      memset(one_work_invalid_nonce_each_asic_2, 0, sizeof(one_work_invalid_nonce_each_asic_2));
      g_new_work = 0;
      dest[340] = time(nullptr) - 1;
    }

    if ( v8 )
    {
      ++invalid_nonce_total;
      for ( i = 0; i <= 0; ++i )
      {
        for ( j = 0; j <= 2; ++j )
        {
          if ( LOBYTE(dest[336]) / (unsigned int)addr_interval == j )
          {
            if ( v8 == 1 )
            {
              ++nonce_invalid_num_each_asic_2[6 * i + 2 * j];
              ++one_work_invalid_nonce_each_asic_2[6 * i + 2 * j];
            }

            else if ( v8 == 2 )
            {
              ++nonce_invalid_num_each_asic_2[6 * i + 1 + 2 * j];
              ++one_work_invalid_nonce_each_asic_2[6 * i + 1 + 2 * j];
            }

            ++one_work_invalid_nonce_each_asic[3 * i + j];
            ++nonce_invalid_num_each_asic[3 * i + j];
            if ( use_syslog || opt_log_output || opt_log_level >= 0 )
            {
              snprintf(
                v4,
                1024u,
                "Fail:invalid nonce: chainid=%d chipaddr=%02x nonces=%d tm=%d errtype=%d\n",
                i,
                LOBYTE(dest[336]),
                one_work_invalid_nonce_each_asic[3 * i + j],
                v9,
                v8);
              applog(0, v4, 0);
            }
          }
        }
      }
    }
    else
    {
      ++valid_nonce_total;
      ++submit_nonce;
      for ( k = 0; k <= 0; ++k )
      {
        for ( m = 0; m <= 2; ++m )
        {
          if ( LOBYTE(dest[336]) / (unsigned int)addr_interval == m )
          {
            ++one_work_nonce_each_asic[3 * k + m];
            ++nonce_num_each_asic[3 * k + m];
            if ( dword_F37C8 )
            {
              is_patten_match(m, &dest[338], dest);
            }

            if ( use_syslog || opt_log_output || opt_log_level > 0 )
            {
              snprintf(
                v4,
                1024u,
                "Success:valid nonce: chainid=%d chipaddr=%02x nonces=%d total=%d tm=%d err=%d\n",
                k,
                LOBYTE(dest[336]),
                one_work_nonce_each_asic[3 * k + m],
                submit_nonce,
                v9,
                v8);
              applog(1, v4, 0);
            }
          }
        }
      }

      if ( dword_F3508 == 1 )
      {
        v0 = target_zero_cal(996020);
        if ( v0 <= v9 )
        {
          ++*(_QWORD *)&total_8876;
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            v1 = golden_nonce_8875++;
            snprintf(v4, 1024u, "Golden Nonce Found! %d\n", v1);
            applog(3, v4, 0);
          }

          print_solver_line(dest, s, dword_F3460, &unk_F32D4);
          ++*(_QWORD *)&total_shares_8877;
          t1_8879 = now();
          if ( *(_QWORD *)&status_period_8880 + t0_8878 < (unsigned __int64)t1_8879 )
          {
            t0_8878 = t1_8879;
            printf("status: %lld %lld\n", *(_QWORD *)&total_8876, *(_QWORD *)&total_shares_8877);
            fflush((FILE *)stdout);
          }
        }
      }
    }

    dump_str(app_conf, 0, s, 140);
    dump_str(app_conf, 0, dest, 1344);
    pthread_mutex_lock(&nonce_mutex);
    if ( (unsigned int)dword_49DF0 >= 510 )
    {
      dword_49DF0 = 0;
    }
    else
    {
      ++dword_49DF0;
    }

    pthread_mutex_unlock(&nonce_mutex);
  }

  return 0;
}
