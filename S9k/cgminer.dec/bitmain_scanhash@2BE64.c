void *__cdecl bitmain_scanhash(void *arg)
{
  int nonce2_high; // r4
  int v2; // r3
  uint32_t v3; // r3
  uint8_t midstate[32]; // [sp+38h] [bp+18h] BYREF
  work *work; // [sp+58h] [bp+38h] BYREF
  FILE *pFile_4; // [sp+5Ch] [bp+3Ch]
  pool *c_pool; // [sp+60h] [bp+40h]
  FILE *pFile_3; // [sp+64h] [bp+44h]
  FILE *pFile_2; // [sp+68h] [bp+48h]
  FILE *pFile_1; // [sp+6Ch] [bp+4Ch]
  FILE *pFile_0; // [sp+70h] [bp+50h]
  pool *pool_stratum2; // [sp+74h] [bp+54h]
  pool *pool_stratum1; // [sp+78h] [bp+58h]
  pool *pool_stratum0; // [sp+7Ch] [bp+5Ch]
  FILE *pFile; // [sp+80h] [bp+60h]
  uint32_t version; // [sp+84h] [bp+64h]
  uint32_t work_id; // [sp+88h] [bp+68h]
  uint32_t chain_id; // [sp+8Ch] [bp+6Ch]
  uint64_t nonce2; // [sp+90h] [bp+70h]
  uint32_t job_id; // [sp+98h] [bp+78h]
  uint32_t nonce3; // [sp+9Ch] [bp+7Ch]
  FILE *pFile_5; // [sp+A0h] [bp+80h]
  bitmain_soc_info *info; // [sp+A4h] [bp+84h]
  cgpu_info *bitmain_soc; // [sp+A8h] [bp+88h]
  thr_info *thr; // [sp+ACh] [bp+8Ch]
  pool *pool; // [sp+B0h] [bp+90h]
  int i; // [sp+B4h] [bp+94h]

  thr = (thr_info *)arg;
  bitmain_soc = *((cgpu_info **)arg + 9);
  info = (bitmain_soc_info *)bitmain_soc->device_data;
  h = 0;
  pthread_mutex_lock(&nonce_mutex);
  cg_rlock(&info->update_lock, "driver-btm-soc.c", "bitmain_scanhash", 7614);
  while ( nonce_read_out.nonce_num )
  {
    nonce3 = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce3;
    job_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].job_id;
    nonce2_high = HIDWORD(nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce2);
    LODWORD(nonce2) = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce2;
    HIDWORD(nonce2) = nonce2_high;
    chain_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].chain_num;
    work_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].work_id;
    version = (nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version << 24)
            | HIBYTE(nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version)
            | (nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version >> 8) & 0xFF00
            | (nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version << 8) & 0xFF0000;
    memset(midstate, 0, sizeof(midstate));
    for ( i = 0; i <= 31; ++i )
    {
      v2 = i & 3;
      if ( i <= 0 )
      {
        v2 = -(-i & 3);
      }

      midstate[4 * (7 - i / 4) + v2] = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].midstate[i];
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chain_id:%d   job_id:0x%x   work_id:0x%x   nonce2:0x%llx   nonce3:0x%x   version:0x%x\n",
          "driver-btm-soc.c",
          7628,
          "bitmain_scanhash",
          chain_id,
          job_id,
          work_id,
          nonce2,
          nonce3,
          version);
      }

      fclose(pFile);
    }

    pool_stratum0 = &info->pool0;
    pool_stratum1 = &info->pool1;
    pool_stratum2 = &info->pool2;
    if ( nonce_read_out.p_rd >= 510 )
    {
      nonce_read_out.p_rd = 0;
    }
    else
    {
      ++nonce_read_out.p_rd;
    }

    --nonce_read_out.nonce_num;
    if ( nonce3 == last_nonce3_16760 && work_id == last_workid_16761 )
    {
      if ( dev->chain_exist[chain_id] == 1 )
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%s:%d:%s: recv same nonce ...\n", "driver-btm-soc.c", 7656, "bitmain_scanhash");
          }

          fclose(pFile_0);
        }

        inc_hw_errors(thr);
        if ( !is_re_open_core_now() )
        {
          ++dev->chain_hw[chain_id];
        }
      }
    }
    else
    {
      last_nonce3_16760 = nonce3;
      last_workid_16761 = work_id;
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: Chain ID J%d ...\n", "driver-btm-soc.c", 7664, "bitmain_scanhash", chain_id + 1);
        }

        fclose(pFile_1);
      }

      if ( job_id >= given_id - 2 || job_id <= given_id )
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(
              pFile_3,
              "%s:%d:%s: given_id:%d job_id:%d switch:%d  ...\n",
              "driver-btm-soc.c",
              7676,
              "bitmain_scanhash",
              given_id,
              job_id,
              given_id - job_id);
          }

          fclose(pFile_3);
        }

        v3 = given_id - job_id;
        if ( given_id - job_id == 1 )
        {
          pool = pool_stratum1;
          goto LABEL_xC53C;
        }

        if ( !v3 )
        {
          pool = pool_stratum0;
          goto LABEL_xC53C;
        }

        if ( v3 == 2 )
        {
          pool = pool_stratum2;

LABEL_xC53C:
          c_pool = pools[pool->pool_no];
          get_work_by_nonce2(thr, &work, pool, c_pool, nonce2, version);
          h += hashtest_submit(thr, work, nonce3, midstate, pool, nonce2, chain_id);
          free_work(&work, "driver-btm-soc.c", "bitmain_scanhash", 7701);
        }
        else
        {
          if ( log_level > 4 )
          {
            print_crt_time_to_file(log_file, 4u);
            pFile_4 = fopen(log_file, "a+");
            if ( pFile_4 )
            {
              fprintf(
                pFile_4,
                "%s:%d:%s: job_id non't found given=%d, job=%d...\n",
                "driver-btm-soc.c",
                7690,
                "bitmain_scanhash",
                given_id,
                job_id);
            }

            fclose(pFile_4);
          }

          if ( dev->chain_exist[chain_id] == 1 )
          {
LABEL_xC392:
            inc_hw_errors(thr);
            ++dev->chain_hw[chain_id];
          }
        }
      }
      else
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: job_id error ...\n", "driver-btm-soc.c", 7667, "bitmain_scanhash");
          }

          fclose(pFile_2);
        }

        if ( dev->chain_exist[chain_id] == 1 )
        {
          goto LABEL_xC392;
        }
      }
    }
  }

  cg_runlock(&info->update_lock, "driver-btm-soc.c", "bitmain_scanhash", 7703);
  pthread_mutex_unlock(&nonce_mutex);
  cgsleep_ms(1);
  if ( h )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_5 = fopen(log_file, "a+");
      if ( pFile_5 )
      {
        fprintf(pFile_5, "%s:%d:%s: hashes %llu ...\n", "driver-btm-soc.c", 7708, "bitmain_scanhash", 4294967295LL * h);
      }

      fclose(pFile_5);
    }
  }

  h *= 4294967295LL;
  return nullptr;
}
