int __fastcall send_job(unsigned __int8 *a1)
{
  int result; // r0
  int v3; // r4
  size_t v4; // r4
  unsigned __int16 *v5; // r0
  int v6; // r3
  int v7; // r3
  size_t v8; // r1
  unsigned int v9; // r3
  size_t v10; // r9
  int v11; // r3
  char *v12; // r8
  int v13; // r1
  int v14; // r3
  char *v15; // r2
  char v16; // t1
  int v17; // r4
  int v18; // r7
  int v19; // t1
  int v20; // r5
  char *v21; // r0
  int v22; // r3
  char *v23; // r8
  char *v24; // r1
  unsigned int v25; // r3
  char *v26; // t1
  unsigned int v27; // r4
  int v28; // r7
  int v29; // t1
  int v30; // r5
  int dhash_acc_control; // r0
  int v32; // r6
  void **v33; // r7
  unsigned __int8 *v34; // r6
  int v35; // r2
  int v36; // r3
  double v37; // r0
  int v38; // r0
  int v39; // r1
  int v40; // r0
  int nonce_fifo_interrupt; // r0
  unsigned __int8 v42; // r7
  unsigned __int8 *v43; // [sp+14h] [bp-8C0h]
  char *ptr; // [sp+1Ch] [bp-8B8h]
  size_t n; // [sp+20h] [bp-8B4h]
  int v46; // [sp+28h] [bp-8ACh]
  unsigned int v47; // [sp+34h] [bp-8A0h]
  _BOOL4 v48; // [sp+40h] [bp-894h]
  void *v49; // [sp+4Ch] [bp-888h] BYREF
  _DWORD s[32]; // [sp+50h] [bp-884h] BYREF
  char v51[2052]; // [sp+D0h] [bp-804h] BYREF

  memset(s, 0, sizeof(s));
  result = 0;
  if ( !doTestPatten )
  {
    if ( *a1 != 82 )
    {
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        return -1;
      }

      snprintf(v51, 2048u, "%s: SEND_JOB_TYPE is wrong : 0x%x\n", "send_job", *a1);
      applog(7, v51, 0);
      return -1;
    }

    v3 = *((_DWORD *)a1 + 1);
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(v51, 2048u, "%s: len = 0x%x\n", "send_job", *((_DWORD *)a1 + 1));
        applog(7, v51, 0);
      }
    }

    v4 = v3 + 8;
    v5 = (unsigned __int16 *)calloc(v4, 1u);
    v43 = (unsigned __int8 *)v5;
    if ( v5 )
    {
      memcpy(v5, a1, v4);
      v6 = *(_DWORD *)dev;
      if ( *(_DWORD *)dev == job_start_address_1 )
      {
        *(_DWORD *)dev = job_start_address_2;
      }
      else
      {
        if ( v6 != job_start_address_2 )
        {
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(
                v51,
                2048u,
                "%s: dev->current_job_start_address = 0x%x, but job_start_address_1 = 0x%x, job_start_address_2 = 0x%x\n",
                "send_job",
                v6,
                job_start_address_1,
                job_start_address_2);
              applog(7, v51, 0);
            }
          }

          free(v43);
          return -3;
        }

        *(_DWORD *)dev = job_start_address_1;
      }

      if ( v43[80] || *((_DWORD *)v43 + 21) == 4 )
      {
        v7 = 4;
        opt_multi_version = 4;
      }
      else
      {
        v7 = 1;
        opt_multi_version = 1;
      }

      v48 = last_version_num_14890 != v7;
      if ( last_version_num_14890 != v7 )
      {
        last_version_num_14890 = v7;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(v51, 2048u, "Verion num %d", v7);
        applog(5, v51, 0);
      }

      v8 = *((unsigned __int16 *)v43 + 30);
      n = v8;
      if ( (v8 & 0x3F) > 55 )
      {
        v9 = (v8 >> 6) + 2;
      }
      else
      {
        v9 = *((unsigned __int16 *)v43 + 30);
      }

      if ( (v8 & 0x3F) <= 55 )
      {
        v9 = (v9 >> 6) + 1;
      }

      v10 = v9 << 6;
      ptr = (char *)malloc(v9 << 6);
      if ( ptr )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(v51, 2048u, "%s: coinbase_padding = 0x%x", "send_job", ptr);
            applog(7, v51, 0);
          }
        }

        v11 = *((unsigned __int16 *)v43 + 33);
        v46 = v11;
        if ( !*((_WORD *)v43 + 33) )
        {
          v49 = nullptr;
          v47 = 0;

LABEL_xA7C2:
          v12 = ptr - 1;
          memset(ptr, 0, v10);
          memcpy(ptr, a1 + 88, n);
          v13 = c_coinbase_padding;
          ptr[n] = -128;
          *(_DWORD *)&ptr[v10 - 4] = (((8 * n) & 0xFF00) << 8) | (((8 * n) & 0xFF0000) >> 8) | (n << 27);
          v14 = 0;
          v15 = ptr - 1;
          *(_DWORD *)&ptr[4 * ((v10 - 8) >> 2)] = 0;
          c_coinbase_padding = v10;
          l_coinbase_padding = v13;
          do
          {
            v16 = *++v15;
            *(_BYTE *)(*(_DWORD *)dev + v14++) = v16;
          }
          while ( v10 != v14 );

          v17 = 0;
          do
          {
            v19 = (unsigned __int8)*++v12;
            v18 = v19;
            v20 = *(unsigned __int8 *)(*(_DWORD *)dev + v17);
            if ( v20 != v19 )
            {
              if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  snprintf(
                    v51,
                    2048u,
                    "%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x",
                    "send_job",
                    v17,
                    v20,
                    v17,
                    v18);
                  applog(7, v51, 0);
                }
              }
            }

            ++v17;
          }
          while ( v10 != v17 );

          v21 = (char *)v46;
          v22 = c_merkles_num;
          c_merkles_num = v46;
          l_merkles_num = v22;
          if ( v46 )
          {
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf(v51, 2048u, "%s: copy merkle bin into memory ...\n", "send_job");
                applog(7, v51, 0);
              }
            }

            v23 = (char *)v49 - 1;
            memset(v49, 0, v47);
            memcpy(v49, &a1[n + 88], v47);
            v24 = (char *)v49 - 1;
            v25 = 0;
            do
            {
              v26 = (char *)(unsigned __int8)*++v24;
              v21 = v26;
              *(_BYTE *)(*(_DWORD *)dev + v10 + v25++) = (_BYTE)v26;
            }
            while ( v47 > v25 );

            v27 = 0;
            do
            {
              v29 = (unsigned __int8)*++v23;
              v28 = v29;
              v30 = *(unsigned __int8 *)(*(_DWORD *)dev + v10 + v27);
              if ( v30 != v29 )
              {
                v21 = v51;
                if ( opt_debug )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 6 )
                  {
                    snprintf(
                      v51,
                      2048u,
                      "%s: merkles_in_ddr[%d] = 0x%x, but *(merkles_bin + %d) =0x%x",
                      "send_job",
                      v27,
                      v30,
                      v27,
                      v28);
                    v21 = (char *)applog(7, v51, 0);
                  }
                }
              }

              ++v27;
            }
            while ( v47 > v27 );
          }

          dhash_acc_control = get_dhash_acc_control(v21);
          if ( v48 )
          {
            set_dhash_acc_control(dhash_acc_control & 0xFFFEFFBF | 0x10000);
          }
          else
          {
            set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
          }

          cgsleep_ms(1);
          if ( *(_DWORD *)dev == job_start_address_1 )
          {
            set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
          }

          else if ( *(_DWORD *)dev == job_start_address_2 )
          {
            set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688);
          }

          if ( (v43[9] & 2) != 0 )
          {
            v42 = v43[10];
            set_ticket_mask(v42);
            *(_BYTE *)(dev + 21568) = v42;
          }

          set_job_id(*((_DWORD *)v43 + 3));
          v32 = *((_DWORD *)v43 + 4);
          set_block_header_version(v32);
          if ( opt_multi_version == 4 )
          {
            set_block_header_version1_ab(v32 | 0x4000);
            set_block_header_version2_ab(v32 | 0x8000);
            set_block_header_version3_ab(v32 | 0xC000);
          }

          v33 = &v49;
          memset(s, 0, sizeof(s));
          v34 = v43;
          do
          {
            v35 = v34[22];
            v34 += 4;
            v33[1] = (void *)(v34[16] | (v35 << 16) | (v34[19] << 24) | (v34[17] << 8));
            ++v33;
          }
          while ( v34 != v43 + 32 );

          set_pre_header_hash(s);
          set_time_stamp(*((_DWORD *)v43 + 13));
          set_target_bits(*((_DWORD *)v43 + 14));
          set_coinbase_length_and_nonce2_length((unsigned __int8)(v10 >> 6) | (v43[64] << 8)
                                                                            | (*((unsigned __int16 *)v43 + 31) << 16));
          v36 = *((_DWORD *)v43 + 19);
          s[0] = *((_DWORD *)v43 + 18);
          s[1] = v36;
          set_work_nonce2(s);
          set_merkle_bin_number(v46);
          set_job_length((v47 + v10) & 0xFFE0);
          LODWORD(v37) = cgsleep_ms(1);
          if ( !gBegin_get_nonce_0 )
          {
            nonce_fifo_interrupt = get_nonce_fifo_interrupt(LODWORD(v37));
            set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
            gBegin_get_nonce_0 = 1;
            v37 = reCalculateAVG();
          }

          if ( opt_multi_version )
          {
            v38 = get_dhash_acc_control(LODWORD(v37));
            set_dhash_acc_control(v38 & 0xFFFEF0FF | ((opt_multi_version & 0xF) << 8) | 0x8060);
          }
          else
          {
            v40 = get_dhash_acc_control(LODWORD(v37));
            set_dhash_acc_control(v40 & 0xFFFEF0FF | ((opt_multi_version & 0xF) << 8) | 0x60);
          }

          free(ptr);
          if ( v46 )
          {
            free(v49);
          }

          free(v43);
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(v51, 2048u, "--- %s end\n", "send_job");
              applog(7, v51, 0);
            }
          }

          cgtime(&tv_send_job, v39);
          cgsleep_ms(1);
          set_asic_ticket_mask(ticket_mask);
          set_sno(0);
          set_hcnt(0);
          return 0;
        }

        v47 = 32 * v11;
        v49 = malloc(32 * v11);
        if ( v49 )
        {
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(v51, 2048u, "%s: merkles_bin = 0x%x", "send_job", v49);
              applog(7, v51, 0);
            }
          }

          goto LABEL_xA7C2;
        }

        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(v51, 2048u, "%s: malloc merkles_bin failed.\n", "send_job");
            applog(7, v51, 0);
          }
        }

        free(v43);
        free(ptr);
        return -5;
      }
      else
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(v51, 2048u, "%s: malloc coinbase_padding failed.\n", "send_job");
            applog(7, v51, 0);
          }
        }

        free(v43);
        return -4;
      }
    }

    else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(v51, 2048u, "%s: malloc buffer failed.\n", "send_job");
      applog(7, v51, 0);
      return -2;
    }
    else
    {
      return -2;
    }
  }

  return result;
}
