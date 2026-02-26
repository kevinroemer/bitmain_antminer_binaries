void *__fastcall bitmain_scanhash(void *arg)
{
  bitmain_c5_info *v1; // r1
  const char *v2; // r2
  int v3; // r3
  const char *v4; // r2
  int v5; // r3
  int v6; // r3
  unsigned int nonce3; // r10
  unsigned int job_id; // r4
  unsigned int *v9; // r2
  unsigned int v10; // r7
  unsigned int v11; // r6
  unsigned int v12; // r12
  unsigned int v13; // r5
  char *v14; // r2
  int v15; // r2
  unsigned int p_rd; // r3
  _BOOL4 v17; // r2
  unsigned int v18; // r3
  const char *v19; // r2
  int v20; // r3
  void *result; // r0
  uint64_t v22; // r4
  __int64 v23; // r2
  unsigned int v24; // r3
  pool *p_pool0; // r2
  unsigned __int64 v26; // r6
  unsigned __int64 v27; // r2
  __int64 i; // r0
  __int64 v29; // r2
  unsigned __int64 v30; // r6
  unsigned __int64 v31; // r2
  __int64 j; // r0
  __int64 v33; // r2
  unsigned int v34; // r1
  unsigned int v35; // r2
  unsigned int v36; // r3
  unsigned int v37; // r1
  unsigned int v38; // r2
  unsigned int v39; // r3
  unsigned int v40; // t1
  unsigned int v41; // r1
  unsigned int v42; // r2
  int v43; // r7
  int v44; // r1
  __int64 v45; // r6
  int *v46; // r3
  unsigned int v47; // t1
  unsigned __int64 v48; // r2
  char v49; // r6
  all_parameters *v50; // r2
  unsigned int v51; // r5
  char *v52; // r1
  int *v53; // r0
  unsigned int work_id; // [sp+1Ch] [bp-960h]
  unsigned int chain_id; // [sp+20h] [bp-95Ch]
  double sdiff; // [sp+28h] [bp-954h]
  __int64 v57; // [sp+30h] [bp-94Ch]
  work *v58; // [sp+38h] [bp-944h]
  bitmain_c5_info *info; // [sp+3Ch] [bp-940h]
  work *work; // [sp+4Ch] [bp-930h] BYREF
  unsigned __int8 output[4]; // [sp+50h] [bp-92Ch] BYREF
  unsigned int v63; // [sp+54h] [bp-928h]
  unsigned int v64; // [sp+58h] [bp-924h]
  unsigned int v65; // [sp+68h] [bp-914h]
  int v66; // [sp+6Ch] [bp-910h] BYREF
  unsigned __int8 v67[32]; // [sp+70h] [bp-90Ch] BYREF
  sha2_context ctx; // [sp+90h] [bp-8ECh] BYREF
  char tmp42[2048]; // [sp+178h] [bp-804h] BYREF

  v1 = *(bitmain_c5_info **)(*((_DWORD *)arg + 9) + 20);
  h = 0;
  info = v1;
  pthread_mutex_lock(&nonce_mutex);
  if ( pthread_mutex_lock(&info->update_lock.mutex) )
  {
    mutex_lock_3((pthread_mutex_t *)(&_func___14299.__align + 5), (const char *)11924, v2, v3);
  }

  if ( pthread_rwlock_rdlock(&info->update_lock.rwlock) )
  {
    v53 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v53,
      "driver-btm-c5.c",
      &_func___14299.__size[20],
      11924);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock(&info->update_lock.mutex) )
  {
    mutex_unlock_noyield_3((pthread_mutex_t *)(&_func___14299.__align + 5), (const char *)11924, v4, v5);
  }

LABEL_xAF48:
  while ( nonce_read_out.nonce_num )
  {
    while ( 1 )
    {
      v6 = 0;
      nonce3 = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce3;
      job_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].job_id;
      v9 = &nonce_read_out.p_wr + 15 * nonce_read_out.p_rd;
      v10 = v9[6];
      v11 = v9[7];
      chain_id = v9[9];
      v12 = v9[4];
      v13 = HIBYTE(v9[5]) | (v9[5] << 24) | ((v9[5] & 0xFF0000) >> 8) | ((v9[5] & 0xFF00) << 8);
      do
      {
        v14 = (char *)&nonce_read_out + 60 * nonce_read_out.p_rd + v6++;
        v15 = (unsigned __int8)v14[40];
      }
      while ( v6 != 32 );

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        work_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].work_id;
        snprintf(
          tmp42,
          2048u,
          "%s: job_id:0x%x   work_id:0x%x   nonce2:0x%llx   nonce3:0x%x   version:0x%x\n",
          "bitmain_scanhash",
          job_id,
          v12,
          __PAIR64__(v11, v10),
          nonce3,
          v13);
        applog(7, tmp42, 0);
        v12 = work_id;
      }

      if ( nonce_read_out.p_rd > 510 )
      {
        p_rd = 0;
      }
      else
      {
        p_rd = nonce_read_out.p_rd;
      }

      if ( nonce_read_out.p_rd <= 510 )
      {
        ++p_rd;
      }

      nonce_read_out.p_rd = p_rd;
      --nonce_read_out.nonce_num;
      if ( nonce3 == last_nonce3_14475 && v12 == last_workid_14476 )
      {
        goto LABEL_xB146;
      }

      last_nonce3_14475 = nonce3;
      last_workid_14476 = v12;
      v17 = opt_debug;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(tmp42, 2048u, "%s: Chain ID J%d ...\n", "bitmain_scanhash", chain_id + 1);
          applog(7, tmp42, 0);
          v17 = opt_debug;
        }
        else
        {
          v17 = 1;
        }
      }

      v18 = given_id;
      if ( job_id < given_id - 2 && job_id > given_id )
      {
        if ( !v17 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
        {
          goto LABEL_xB146;
        }

        snprintf(tmp42, 2048u, "%s: job_id error ...\n", "bitmain_scanhash");
        goto LABEL_xB13C;
      }

      if ( v17 && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: given_id:%d job_id:%d switch:%d  ...\n",
          "bitmain_scanhash",
          given_id,
          job_id,
          given_id - job_id);
        applog(7, tmp42, 0);
        v18 = given_id;
      }

      v24 = v18 - job_id;
      if ( v24 == 1 )
      {
        break;
      }

      if ( !v24 )
      {
        p_pool0 = &info->pool0;
        goto LABEL_xB25E;
      }

      if ( v24 == 2 )
      {
        p_pool0 = &info->pool2;
        goto LABEL_xB25E;
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: job_id non't found ...\n", "bitmain_scanhash");

LABEL_xB13C:
        applog(7, tmp42, 0);
      }

LABEL_xB146:
      if ( dev->chain_exist[chain_id] != 1 )
      {
        goto LABEL_xAF48;
      }

      inc_hw_errors((thr_info *)arg);
      ++dev->chain_hw[chain_id];
      if ( !nonce_read_out.nonce_num )
      {
        goto LABEL_xB17C;
      }
    }

    p_pool0 = &info->pool1;

LABEL_xB25E:
    get_work_by_nonce2(
      (thr_info *)arg,
      &work,
      p_pool0,
      pools[p_pool0->pool_no],
      __PAIR64__(v11, v10),
      (unsigned int)p_pool0->ntime,
      v13);
    v58 = work;
    sdiff = work->sdiff;
    v26 = (unsigned __int64)sdiff;
    if ( (unsigned __int64)sdiff != pool_diff_14430 )
    {
      pool_diff_14430 = (unsigned __int64)sdiff;
      if ( v26 )
      {
        v27 = (unsigned __int64)sdiff;
        for ( i = 1; ; ++i )
        {
          v27 >>= 1;
          if ( !v27 )
          {
            break;
          }
        }

        v29 = i - 1;
      }
      else
      {
        v29 = -1;
      }

      *(_QWORD *)&pool_diff_bit_14432 = v29;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: pool_diff:%d work_diff:%d pool_diff_bit:%d ...\n",
          "hashtest_submit",
          (_DWORD)v26,
          HIDWORD(v26),
          LODWORD(sdiff));
        applog(7, tmp42, 0);
      }
    }

    v30 = (unsigned __int64)current_diff;
    if ( (unsigned __int64)current_diff != net_diff_14431 )
    {
      net_diff_14431 = (unsigned __int64)current_diff;
      if ( v30 )
      {
        v31 = (unsigned __int64)current_diff;
        for ( j = 1; ; ++j )
        {
          v31 >>= 1;
          if ( !v31 )
          {
            break;
          }
        }

        v33 = j - 1;
      }
      else
      {
        v33 = -1;
      }

      *(_QWORD *)&net_diff_bit_14433 = v33;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s:net_diff:%d current_diff:%d net_diff_bit %d ...\n",
          "hashtest_submit",
          (_DWORD)v30,
          HIDWORD(v30),
          LODWORD(current_diff));
        applog(7, tmp42, 0);
      }
    }

    v34 = *(_DWORD *)&v58->midstate[4];
    v35 = *(_DWORD *)&v58->midstate[8];
    v36 = *(_DWORD *)&v58->midstate[12];
    ctx.state[0] = *(_DWORD *)v58->midstate;
    ctx.state[1] = v34;
    ctx.state[2] = v35;
    ctx.state[3] = v36;
    v37 = *(_DWORD *)&v58->midstate[20];
    v38 = *(_DWORD *)&v58->midstate[24];
    v39 = *(_DWORD *)&v58->midstate[28];
    ctx.state[4] = *(_DWORD *)&v58->midstate[16];
    ctx.state[5] = v37;
    ctx.state[6] = v38;
    ctx.state[7] = v39;
    v40 = *(_DWORD *)&v58->data[64];
    ctx.total[0] = 80;
    v41 = *(_DWORD *)&v58->data[68];
    v42 = *(_DWORD *)&v58->data[72];
    v43 = 0;
    *(_DWORD *)&ctx.buffer[12] = bswap32(nonce3);
    ctx.total[1] = 0;
    v63 = v41;
    v64 = v42;
    *(_DWORD *)output = nonce3;
    *(_DWORD *)ctx.buffer = bswap32(v40);
    *(_DWORD *)&ctx.buffer[4] = bswap32(v41);
    *(_DWORD *)&ctx.buffer[8] = bswap32(v42);
    sha2_finish(&ctx, output);
    memset(&ctx, 0, sizeof(ctx));
    sha2(output, 32, v67);
    do
    {
      *(_DWORD *)&output[v43] = bswap32(*(_DWORD *)&v67[v43]);
      v43 += 4;
    }
    while ( v43 != 32 );

    v44 = v66;
    if ( v66 )
    {
      if ( dev->chain_exist[chain_id] == 1 )
      {
        inc_hw_errors((thr_info *)arg);
        ++dev->chain_hw[chain_id];
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: HASH2_32[7] != 0", "hashtest_submit");
        applog(7, tmp42, 0);
      }

      goto LABEL_xB4A4;
    }

    v46 = &v66;
    while ( 1 )
    {
      v47 = *--v46;
      if ( bswap32(v47) )
      {
        break;
      }

      if ( ++v44 == 7 )
      {
        v48 = 7;
        goto LABEL_xB580;
      }
    }

    v48 = v44;

LABEL_xB580:
    v49 = pool_diff_bit_14432;
    v57 = *(_QWORD *)&pool_diff_bit_14432 >> 5;
    if ( v48 < *(_QWORD *)&pool_diff_bit_14432 >> 5 )
    {
LABEL_xB4A4:
      v45 = 0;
    }
    else
    {
      v50 = dev;
      v51 = nonce3 >> (dev->check_bit + 24);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        v51 = (unsigned __int8)v51;
        snprintf(
          tmp42,
          2048u,
          "%s: chain %d which_asic_nonce %d which_core_nonce %d",
          "hashtest_submit",
          chain_id,
          (unsigned __int8)v51,
          nonce3 & 0x7F);
        applog(5, tmp42, 0);
        v49 = pool_diff_bit_14432;
        v50 = dev;
        v57 = *(_QWORD *)&pool_diff_bit_14432 >> 5;
      }
      else
      {
        v51 = (unsigned __int8)v51;
      }

      v52 = (char *)&v50->chain_hw[128 * chain_id + 15 + 2 * v51] + 2;
      ++*(_QWORD *)(v52 + 2);
      if ( bswap32(*(&v65 - v57)) >= 4294967295u >> (v49 & 0x1F) )
      {
        if ( bswap32(v65) > 16777214 )
        {
          goto LABEL_xB4A4;
        }

        v45 = 256;
      }
      else
      {
        v45 = 256;
        submit_nonce((thr_info *)arg, v58, nonce3);
      }
    }

    h += v45;
    free_work(&work, "driver-btm-c5.c", &_func___14299.__size[20], 12011);
  }

LABEL_xB17C:
  if ( pthread_rwlock_unlock(&info->update_lock.rwlock) )
  {
    rw_unlock_2((pthread_rwlock_t *)(&_func___14299.__align + 5), (const char *)12013, v19, v20);
  }

  selective_yield();
  pthread_mutex_unlock(&nonce_mutex);
  cgsleep_ms(1);
  v22 = h;
  if ( h )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: hashes %u ...\n", "bitmain_scanhash", -(int)h);
      applog(7, tmp42, 0);
      v22 = h;
    }
  }

  v23 = 4294967295LL * (unsigned int)v22;
  HIDWORD(v23) -= HIDWORD(v22);
  h = v23;
  return result;
}
