int nonce_scanhash()
{
  float v0; // s0
  int v1; // r3
  double v2; // r2
  unsigned int v3; // r0
  int v4; // r2
  _BYTE v6[360]; // [sp+30h] [bp+0h] BYREF
  char v7[1024]; // [sp+198h] [bp+168h] BYREF
  _DWORD v8[3]; // [sp+598h] [bp+568h] BYREF
  char s[140]; // [sp+5A4h] [bp+574h] BYREF
  unsigned int dest[340]; // [sp+630h] [bp+600h] BYREF
  float v11; // [sp+B80h] [bp+B50h]
  unsigned int v12; // [sp+B84h] [bp+B54h]
  float v13; // [sp+B88h] [bp+B58h]
  float v14; // [sp+B8Ch] [bp+B5Ch]
  int v15; // [sp+B90h] [bp+B60h]
  unsigned int v16; // [sp+B94h] [bp+B64h]
  unsigned int j; // [sp+B98h] [bp+B68h]
  int i; // [sp+B9Ch] [bp+B6Ch]
  unsigned int m; // [sp+BA0h] [bp+B70h]
  int k; // [sp+BA4h] [bp+B74h]
  int v21; // [sp+BA8h] [bp+B78h]
  int v22; // [sp+BACh] [bp+B7Ch]

  v16 = 0;
  v15 = 0;
  memset(s, 0, sizeof(s));
  pthread_mutex_lock(&nonce_mutex);
  v21 = dword_492E0;
  pthread_mutex_unlock(&nonce_mutex);
  while ( v21 )
  {
    pthread_mutex_lock(&nonce_mutex);
    --v21;
    --dword_492E0;
    memcpy(dest, (const void *)(1357 * dword_492DC + 299748), 1357u);
    pthread_mutex_unlock(&nonce_mutex);
    pthread_mutex_lock(&g_rt_nonce_mutex);
    memcpy(&g_rt_nonce, dest, 1357u);
    pthread_mutex_unlock(&g_rt_nonce_mutex);
    if ( LOBYTE(dest[339]) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v7, 1024u, "Error:scanhash chainid=%u\n", LOBYTE(dest[339]));
        applog(2, v7, 0);
      }
    }

    memcpy(s, &g_work_header, sizeof(s));
    *(_DWORD *)&s[136 - g_nonce_shift] = dest[338];
    v8[0] = 200;
    v8[1] = 9;
    v8[2] = v6;
    digestInit(v6, 200, 9);
    blake2b_update((int)v6, s, 140u);
    v15 = sortValidator(v8, dest);
    v16 = targetValidator(s, dest);
    if ( g_new_work )
    {
      memset(one_work_nonce_each_asic, 0, 12u);
      memset(one_work_invalid_nonce_each_asic, 0, sizeof(one_work_invalid_nonce_each_asic));
      memset(one_work_invalid_nonce_each_asic_2, 0, sizeof(one_work_invalid_nonce_each_asic_2));
      g_new_work = 0;
      v22 = time(nullptr) - 1;
    }

    if ( v15 )
    {
      ++invalid_nonce_total;
      for ( i = 0; i <= 0; ++i )
      {
        for ( j = 0; j <= 2; ++j )
        {
          if ( LOBYTE(dest[336]) / (unsigned int)addr_interval == j )
          {
            if ( v15 == 1 )
            {
              ++nonce_invalid_num_each_asic_2[6 * i + 2 * j];
              ++one_work_invalid_nonce_each_asic_2[6 * i + 2 * j];
            }

            else if ( v15 == 2 )
            {
              ++nonce_invalid_num_each_asic_2[6 * i + 1 + 2 * j];
              ++one_work_invalid_nonce_each_asic_2[6 * i + 1 + 2 * j];
            }

            ++one_work_invalid_nonce_each_asic[3 * i + j];
            ++nonce_invalid_num_each_asic[3 * i + j];
            if ( use_syslog || opt_log_output || opt_log_level >= 0 )
            {
              snprintf(
                v7,
                1024u,
                "Fail:invalid nonce: chainid=%d chipaddr=%02x nonces=%d tm=%d errtype=%d\n",
                i,
                LOBYTE(dest[336]),
                one_work_invalid_nonce_each_asic[3 * i + j],
                v16,
                v15);
              applog(0, v7, 0);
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
            if ( dword_F2CB0 )
            {
              is_patten_match(m, &dest[338], dest);
            }

            v1 = one_work_nonce_each_asic[3 * k + m];
            cal_avg_hashrate();
            v14 = v0;
            cal_rt_hashrate(one_work_nonce_each_asic[3 * k + m], 60);
            v13 = v0;
            v12 = bswap32(dest[338]);
            LODWORD(v2) = one_work_nonce_each_asic;
            HIDWORD(v2) = one_work_nonce_each_asic[3 * k + m];
            cal_factor_hashrate(COERCE_DOUBLE(__PAIR64__(HIDWORD(v2), v12)), v2);
            v11 = v0;
            if ( use_syslog || opt_log_output || opt_log_level > 0 )
            {
              snprintf(
                v7,
                1024u,
                "Success:valid nonce: chainid=%d chipaddr=%02x nonces=%d total=%d tm=%d err=%d avg=%.2f rt=%.2f factor=%.2f\n",
                k,
                LOBYTE(dest[336]),
                one_work_nonce_each_asic[3 * k + m],
                submit_nonce,
                v16,
                v15,
                v14,
                v13,
                v11);
              applog(1, v7, 0);
            }
          }
        }
      }

      if ( dword_F29F4 == 1 )
      {
        v3 = target_zero_cal(993184);
        if ( v3 <= v16 )
        {
          ++*(_QWORD *)&total_8896;
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            v4 = golden_nonce_8895++;
            snprintf(v7, 1024u, "Golden Nonce Found! %d\n", v4);
            applog(3, v7, 0);
          }

          print_solver_line(dest, s, dword_F294C, &unk_F27C0);
          ++*(_QWORD *)&total_shares_8897;
          t1_8899 = now();
          if ( *(_QWORD *)&status_period_8900 + t0_8898 < (unsigned __int64)t1_8899 )
          {
            t0_8898 = t1_8899;
            printf("status: %lld %lld\n", *(_QWORD *)&total_8896, *(_QWORD *)&total_shares_8897);
            fflush((FILE *)stdout);
          }
        }
      }
    }

    dump_str(app_conf, 0, s, 140);
    pthread_mutex_lock(&nonce_mutex);
    if ( (unsigned int)dword_492DC >= 510 )
    {
      dword_492DC = 0;
    }
    else
    {
      ++dword_492DC;
    }

    pthread_mutex_unlock(&nonce_mutex);
  }

  return 0;
}
