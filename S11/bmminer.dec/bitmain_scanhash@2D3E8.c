int __fastcall bitmain_scanhash(int *a1)
{
  pthread_mutex_t *v1; // r3
  pthread_mutex_t *v2; // r4
  int v3; // r2
  unsigned int v4; // r8
  unsigned int v5; // r4
  int *v6; // r3
  int v7; // r6
  unsigned int v8; // r9
  char *v9; // r3
  int v10; // r3
  int v11; // r3
  unsigned int *p_nusers; // r7
  int v13; // r3
  bool v14; // cc
  __int64 v15; // r0
  _BOOL4 v17; // r3
  unsigned int v18; // r4
  void **v19; // r9
  unsigned __int64 v20; // r2
  __int64 i; // r0
  bool v22; // cf
  unsigned __int64 v23; // r0
  unsigned __int64 v24; // r2
  __int64 j; // r4
  __int64 v26; // r2
  void *v27; // r1
  void *v28; // r2
  void *v29; // r3
  void *v30; // r0
  void *v31; // r1
  void *v32; // r2
  void *v33; // r3
  unsigned int v34; // r0
  unsigned int v35; // r1
  unsigned int v36; // r2
  void ***v37; // r1
  int *v38; // r2
  unsigned int v39; // t1
  unsigned __int64 v40; // r2
  __int64 v41; // r4
  _BOOL4 v42; // r2
  unsigned int v43; // r4
  unsigned int v44; // r4
  int *v45; // r3
  char v47; // r1
  unsigned int v48; // r6
  int *v49; // r0
  int *v50; // r0
  int *v51; // r0
  int *v52; // r0
  int v53; // [sp+1Ch] [bp-960h]
  int v54; // [sp+20h] [bp-95Ch]
  double v55; // [sp+20h] [bp-95Ch]
  int v56; // [sp+2Ch] [bp-950h]
  unsigned __int64 v57; // [sp+30h] [bp-94Ch]
  pthread_mutex_t *mutex; // [sp+38h] [bp-944h]
  void **v60; // [sp+4Ch] [bp-930h] BYREF
  _DWORD src[6]; // [sp+50h] [bp-92Ch] BYREF
  unsigned int v62; // [sp+68h] [bp-914h]
  int v63; // [sp+6Ch] [bp-910h] BYREF
  char v64; // [sp+8Ch] [bp-8F0h] BYREF
  _DWORD v65[58]; // [sp+90h] [bp-8ECh] BYREF
  char s[2048]; // [sp+178h] [bp-804h] BYREF

  v1 = *(pthread_mutex_t **)(a1[9] + 20);
  *(_QWORD *)&h = 0;
  v2 = v1;
  mutex = v1;
  pthread_mutex_lock(&nonce_mutex);
  if ( pthread_mutex_lock(v2) )
  {
    v52 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v52,
      "driver-btm-c5.c",
      "bitmain_scanhash",
      16836);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_rwlock_rdlock((pthread_rwlock_t *)&mutex[1]) )
  {
    v49 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v49,
      "driver-btm-c5.c",
      "bitmain_scanhash",
      16836);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock(mutex) )
  {
    v50 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v50,
      "driver-btm-c5.c",
      "bitmain_scanhash",
      16836);
    applog(3, s, 1);
    quit(1);
  }

LABEL_xD456:
  while ( dword_80EF7C )
  {
    while ( 1 )
    {
      v3 = 0;
      v4 = nonce_read_out[15 * dword_80EF78 + 8];
      v5 = nonce_read_out[15 * dword_80EF78 + 3];
      v6 = &nonce_read_out[15 * dword_80EF78];
      v54 = v6[6];
      v56 = v6[7];
      v53 = v6[9];
      v7 = v6[4];
      v8 = (v6[5] << 24) | HIBYTE(v6[5]) | ((v6[5] & 0xFF0000u) >> 8) | ((v6[5] & 0xFF00) << 8);
      do
      {
        v9 = (char *)&nonce_read_out[15 * dword_80EF78] + v3++;
        v10 = (unsigned __int8)v9[40];
      }
      while ( v3 != 32 );

      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s: job_id:0x%x   work_id:0x%x   nonce2:0x%llx   nonce3:0x%x   version:0x%x\n",
            "bitmain_scanhash",
            v5,
            v7,
            __PAIR64__(v56, v54),
            v4,
            v8);
          applog(7, s, 0);
        }
      }

      if ( (unsigned int)dword_80EF78 >= 510 )
      {
        v11 = 0;
      }
      else
      {
        v11 = dword_80EF78;
      }

      p_nusers = &mutex[30].__nusers;
      if ( (unsigned int)dword_80EF78 < 510 )
      {
        ++v11;
      }

      dword_80EF78 = v11;
      --dword_80EF7C;
      if ( v4 == last_nonce3_15022 && v7 == last_workid_15023 )
      {
        goto LABEL_xD62A;
      }

      last_nonce3_15022 = v4;
      last_workid_15023 = v7;
      if ( !opt_debug )
      {
        v17 = v5 < given_id - 2;
        if ( v5 <= given_id )
        {
          v17 = 0;
        }

        if ( v17 )
        {
          goto LABEL_xD62A;
        }

LABEL_xD742:
        v18 = given_id - v5;
        switch ( v18 )
        {
          case 1u:
            goto LABEL_xDAEA;

          case 0u:
            goto LABEL_xD75E;

          case 2u:
            goto LABEL_xD756;
        }

        goto LABEL_xD62A;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: Chain ID J%d ...\n", "bitmain_scanhash", v53 + 1);
        applog(7, s, 0);
        v13 = given_id;
        v42 = v5 < given_id - 2;
        if ( v5 <= given_id )
        {
          v42 = 0;
        }

        if ( v42 )
        {
          if ( !opt_debug )
          {
            goto LABEL_xD62A;
          }

          if ( !use_syslog && !opt_log_output )
          {
LABEL_xDA86:
            if ( opt_log_level <= 6 )
            {
              goto LABEL_xD62A;
            }
          }

LABEL_xD60C:
          snprintf(s, 2048u, "%s: job_id error ...\n", "bitmain_scanhash");
          goto LABEL_xD620;
        }

        if ( !opt_debug )
        {
          goto LABEL_xD742;
        }
      }
      else
      {
        v13 = given_id;
        v14 = given_id - 2 > v5;
        if ( given_id - 2 > v5 )
        {
          v14 = v5 > given_id;
        }

        if ( v14 )
        {
          if ( !opt_log_output )
          {
            goto LABEL_xDA86;
          }

          goto LABEL_xD60C;
        }
      }

      if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        v43 = given_id - v5;
        switch ( v43 )
        {
          case 1u:
            goto LABEL_xDAEA;

          case 0u:
            goto LABEL_xD75E;

          case 2u:
LABEL_xD756:
            p_nusers = &mutex[184].__nusers;
            goto LABEL_xD75E;
        }

        if ( !opt_log_output )
        {
          goto LABEL_xDB4E;
        }

        goto LABEL_xDADE;
      }

      snprintf(s, 2048u, "%s: given_id:%d job_id:%d switch:%d  ...\n", "bitmain_scanhash", v13, v5, v13 - v5);
      applog(7, s, 0);
      v44 = given_id - v5;
      if ( v44 == 1 )
      {
        break;
      }

      if ( !v44 )
      {
        goto LABEL_xD75E;
      }

      if ( v44 == 2 )
      {
        goto LABEL_xD756;
      }

      if ( opt_debug )
      {
        if ( !use_syslog && !opt_log_output )
        {
LABEL_xDB4E:
          if ( opt_log_level <= 6 )
          {
            goto LABEL_xD62A;
          }
        }

LABEL_xDADE:
        snprintf(s, 2048u, "%s: job_id non't found ...\n", "bitmain_scanhash");

LABEL_xD620:
        applog(7, s, 0);
      }

LABEL_xD62A:
      if ( *(_DWORD *)(dev + 4 * (v53 + 2)) != 1 )
      {
        goto LABEL_xD456;
      }

      inc_hw_errors((int)a1);
      ++*(_DWORD *)(dev + 4 * v53 + 2748);
      if ( !dword_80EF7C )
      {
        goto LABEL_xD664;
      }
    }

LABEL_xDAEA:
    p_nusers = &mutex[107].__nusers;

LABEL_xD75E:
    get_work_by_nonce2(a1, (int *)&v60, (int)p_nusers, *(_DWORD *)(pools + 4 * *p_nusers), v54, v56, v8);
    v19 = v60;
    v55 = *((double *)v60 + 39);
    if ( (unsigned __int64)v55 != pool_diff_14987 )
    {
      pool_diff_bit_14989 = 0;
      pool_diff_14987 = (unsigned __int64)v55;
      if ( (unsigned __int64)v55 )
      {
        v20 = (unsigned __int64)v55;
        for ( i = 1; ; ++i )
        {
          v20 >>= 1;
          if ( !v20 )
          {
            break;
          }
        }

        v22 = (_DWORD)i != 0;
        LODWORD(i) = i - 1;
        HIDWORD(i) = v22 + HIDWORD(i) - 1;
      }
      else
      {
        i = -1;
      }

      pool_diff_bit_14989 = i;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s: pool_diff:%d work_diff:%d pool_diff_bit:%d ...\n",
            "hashtest_submit",
            (unsigned int)(unsigned __int64)v55,
            (_DWORD)((unsigned __int64)v55 >> 32),
            LODWORD(v55));
          applog(7, s, 0);
        }
      }
    }

    v23 = (unsigned __int64)current_diff;
    if ( (unsigned __int64)current_diff != net_diff_14988 )
    {
      net_diff_14988 = (unsigned __int64)current_diff;
      if ( v23 )
      {
        v24 = (unsigned __int64)current_diff;
        for ( j = 1; ; ++j )
        {
          v24 >>= 1;
          if ( !v24 )
          {
            break;
          }
        }

        v26 = j - 1;
      }
      else
      {
        v26 = -1;
      }

      *(_QWORD *)&net_diff_bit_14990 = v26;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s:net_diff:%d current_diff:%d net_diff_bit %d ...\n",
            "hashtest_submit",
            (_DWORD)v23,
            HIDWORD(v23),
            LODWORD(current_diff));
          applog(7, s, 0);
        }
      }
    }

    v27 = v19[33];
    v28 = v19[34];
    v29 = v19[35];
    v65[2] = v19[32];
    v65[3] = v27;
    v65[4] = v28;
    v65[5] = v29;
    v30 = v19[36];
    v31 = v19[37];
    v32 = v19[38];
    v33 = v19[39];
    v65[1] = 0;
    v65[6] = v30;
    v65[7] = v31;
    v65[8] = v32;
    v65[9] = v33;
    v34 = (unsigned int)v19[16];
    v65[0] = 80;
    v35 = (unsigned int)v19[17];
    v36 = (unsigned int)v19[18];
    v65[13] = bswap32(v4);
    v65[10] = bswap32(v34);
    src[1] = v35;
    src[2] = v36;
    src[0] = v4;
    v65[11] = bswap32(v35);
    v65[12] = bswap32(v36);
    sha2_finish((int)v65);
    memset(v65, 0, sizeof(v65));
    sha2(src);
    v37 = &v60;
    v38 = &v63;
    do
    {
      v39 = v38[1];
      ++v38;
      v37[1] = (void **)bswap32(v39);
      ++v37;
    }
    while ( v38 != (int *)&v64 );

    LODWORD(v40) = v63;
    if ( v63 )
    {
      if ( *(_DWORD *)(dev + 4 * (v53 + 2)) == 1 )
      {
        inc_hw_errors((int)a1);
        ++*(_DWORD *)(dev + 4 * v53 + 2748);
      }

      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "%s: HASH2_32[7] != 0", "hashtest_submit");
          applog(7, s, 0);
        }
      }

      goto LABEL_xD970;
    }

    v45 = &v63;
    while ( !*--v45 )
    {
      LODWORD(v40) = v40 + 1;
      if ( (_DWORD)v40 == 7 )
      {
        v40 = 7;
        goto LABEL_xDB84;
      }
    }

    v40 = (int)v40;

LABEL_xDB84:
    v47 = pool_diff_bit_14989;
    v57 = (unsigned __int64)pool_diff_bit_14989 >> 5;
    if ( v40 < (unsigned __int64)pool_diff_bit_14989 >> 5 )
    {
LABEL_xD970:
      v41 = 0;
    }
    else
    {
      v48 = (unsigned int)((2863311531u * (unsigned __int64)HIBYTE(v4)) >> 32) >> 1;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s: chain %d which_asic_nonce %d which_core_nonce %d",
            "hashtest_submit",
            v53,
            v48,
            v4 & 0x7F);
          applog(7, s, 0);
          v47 = pool_diff_bit_14989;
          v57 = (unsigned __int64)pool_diff_bit_14989 >> 5;
        }
      }

      ++*(_QWORD *)(dev + 8 * (v48 + (v53 << 7)) + 2812);
      if ( bswap32(*(&v62 - v57)) < 4294967295u >> (v47 & 0x1F) )
      {
        v41 = 256;
        submit_nonce((int)a1, (int)v19, v4);
      }
      else
      {
        if ( bswap32(v62) > 16777214 )
        {
          goto LABEL_xD970;
        }

        v41 = 256;
      }
    }

    *(_QWORD *)&h += v41;
    free_work(&v60, "driver-btm-c5.c", "bitmain_scanhash", 16922);
  }

LABEL_xD664:
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)&mutex[1]) )
  {
    v51 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v51,
      "driver-btm-c5.c",
      "bitmain_scanhash",
      16924);
    applog(3, s, 1);
    quit(1);
  }

  selective_yield();
  pthread_mutex_unlock(&nonce_mutex);
  cgsleep_ms(1);
  v15 = *(_QWORD *)&h;
  if ( *(_QWORD *)&h )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: hashes %u ...\n", "bitmain_scanhash", -h);
        applog(7, s, 0);
        v15 = *(_QWORD *)&h;
      }
    }
  }

  *(_QWORD *)&h = -4294967297LL * v15;
  return 0;
}
