int __fastcall dtls1_connect(int *a1)
{
  int v2; // r0
  int *v3; // r0
  int (__fastcall *v4)(int *, int, int); // r8
  int finished; // r0
  int v6; // r5
  int v7; // r3
  int v8; // r2
  int v9; // r11
  int v10; // r1
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r1
  int v14; // r3
  int v15; // r3
  int v16; // r0
  int (__fastcall *v17)(int *, int, int, int, int, int *); // r12
  int v18; // r3
  int v19; // r3
  int v20; // r1
  int v21; // r1
  int v22; // r3
  int v24; // r2
  int v25; // r3
  int v26; // r1
  _DWORD *v27; // r2
  int v28; // r1
  int v29; // r1
  int v30; // r3
  int v31; // r3
  bool v32; // zf
  int v33; // r3
  int v34; // lr
  void *v35; // r0
  _DWORD *v36; // r1
  unsigned int v37; // r2
  int v38; // r1
  unsigned int v39; // r1
  int v40; // r1
  int v41; // r3
  int v42; // r2
  int v43; // r2
  int v44; // r3
  int v45; // r1
  unsigned int v46; // r2
  unsigned int v47; // r1
  int v48; // r1
  _DWORD *v49; // r2
  int v50; // r0
  void *v51; // r11
  int v52; // r1
  int v53; // r1
  int v54; // r0
  int v55; // r2
  int v56; // r2
  int v57; // [sp+Ch] [bp-10h]
  size_t v58; // [sp+Ch] [bp-10h]
  time_t v59; // [sp+10h] [bp-Ch] BYREF
  int v60; // [sp+14h] [bp-8h] BYREF

  v59 = sub_4B444(nullptr);
  v2 = RAND_add(&v59, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = (int (__fastcall *)(int *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(int (__fastcall **)(int *, int, int))(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (finished = SSL_state((int)a1), (finished & 0x4000) != 0) )
  {
    finished = SSL_clear((int)a1);
    if ( !a1[98] )
    {
      goto LABEL_xADF8;
    }

LABEL_xAEBC:
    finished = dtls1_stop_timer(a1);
    v14 = a1[99];
    a1[98] = 0;
    a1[99] = v14 + 1;
    goto LABEL_xADF8;
  }

  if ( a1[98] )
  {
    goto LABEL_xAEBC;
  }

LABEL_xADF8:
  v6 = a1[13];

LABEL_xAE04:
  if ( v6 > 4467 )
  {
LABEL_xAE6C:
    if ( v6 <= 4561 )
    {
      if ( v6 < 4560 )
      {
        if ( v6 <= 4497 )
        {
          if ( v6 >= 4496 )
          {
            dtls1_start_timer(a1);
            finished = ssl3_send_client_verify((int)a1);
            if ( finished <= 0 )
            {
              goto LABEL_xB258;
            }

            a1[17] = 0;
            a1[13] = 4512;
            v11 = 0;
            v12 = (unsigned int *)a1[22];
          }
          else
          {
            if ( (unsigned int)(v6 - 4480) > 1 )
            {
              goto LABEL_xAF6C;
            }

            dtls1_start_timer(a1);
            finished = ssl3_send_client_key_exchange((int)a1);
            if ( finished <= 0 )
            {
              goto LABEL_xB258;
            }

            v12 = (unsigned int *)a1[22];
            v11 = 0;
            v39 = v12[214];
            a1[17] = 0;
            if ( v39 == 1 )
            {
              v40 = 4496;
            }
            else
            {
              v40 = 4512;
            }

            a1[13] = v40;
          }
        }
        else
        {
          if ( v6 < 4512 )
          {
            goto LABEL_xAF6C;
          }

          if ( v6 > 4513 )
          {
            if ( (unsigned int)(v6 - 4528) > 1 )
            {
              goto LABEL_xAF6C;
            }

            if ( !a1[27] )
            {
              dtls1_start_timer(a1);
            }

            finished = ssl3_send_finished(
                         a1,
                         4528,
                         4529,
                         *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 32),
                         *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 36));
            if ( finished <= 0 )
            {
              goto LABEL_xB258;
            }

            v12 = (unsigned int *)a1[22];
            a1[13] = 4352;
            finished = a1[27];
            v46 = *v12;
            v47 = *v12 & 0xFFFFFFFB;
            *v12 = v47;
            if ( finished )
            {
              finished = 3;
              v12[212] = 3;
              if ( (v46 & 2) != 0 )
              {
                a1[13] = 3;
                *v12 = v47 | 4;
                v12[1] = 0;
              }
            }

            else if ( a1[80] )
            {
              v12[212] = 4576;
            }
            else
            {
              v12[212] = 4560;
            }

            a1[17] = 0;
            v11 = 0;
          }
          else
          {
            if ( !a1[27] )
            {
              dtls1_start_timer(a1);
            }

            finished = dtls1_send_change_cipher_spec(a1, 4512, 4513);
            if ( finished <= 0 )
            {
              goto LABEL_xB258;
            }

            v24 = a1[22];
            v25 = a1[48];
            a1[17] = 0;
            v26 = *(_DWORD *)(v24 + 836);
            v27 = *(_DWORD **)(v24 + 908);
            a1[13] = 4528;
            *(_DWORD *)(v25 + 180) = v26;
            if ( v27 )
            {
              v27 = (_DWORD *)*v27;
            }

            v28 = a1[2];
            *(_DWORD *)(v25 + 176) = v27;
            if ( !(*(int (__fastcall **)(int *))(*(_DWORD *)(v28 + 100) + 8))(a1)
              || !(*(int (__fastcall **)(int *, int))(*(_DWORD *)(a1[2] + 100) + 16))(a1, 18) )
            {
              goto LABEL_xB468;
            }

            finished = dtls1_reset_seq_numbers(a1, 2);
            v12 = (unsigned int *)a1[22];
            v11 = 0;
          }
        }
      }
      else
      {
        *(_DWORD *)(a1[23] + 744) = 1;
        finished = ssl3_get_finished(a1, 4560);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        finished = dtls1_stop_timer(a1);
        v10 = a1[27];
        v11 = 0;
        a1[17] = 0;
        v12 = (unsigned int *)a1[22];
        if ( v10 )
        {
          v13 = 4512;
        }
        else
        {
          v13 = 3;
        }

        a1[13] = v13;
      }

      goto LABEL_xB138;
    }

    if ( v6 <= 4593 )
    {
      if ( v6 >= 4592 )
      {
        finished = ssl3_get_cert_status(a1);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        a1[17] = 0;
        a1[13] = 4416;
        v11 = 0;
        v12 = (unsigned int *)a1[22];
      }
      else
      {
        if ( (unsigned int)(v6 - 4576) > 1 )
        {
          goto LABEL_xAF6C;
        }

        finished = ssl3_get_new_session_ticket(a1);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        a1[17] = 0;
        a1[13] = 4560;
        v11 = 0;
        v12 = (unsigned int *)a1[22];
      }

      goto LABEL_xB138;
    }

    if ( v6 != 16384 && v6 != 20480 )
    {
      if ( v6 != 12292 )
      {
        goto LABEL_xAF6C;
      }

      v30 = a1[57];
      a1[13] = 4096;
      a1[100] = 1;
      ++*(_DWORD *)(v30 + 56);
    }

    goto LABEL_xB0B8;
  }

  while ( v6 >= 4464 )
  {
    dtls1_start_timer(a1);
    finished = ssl3_send_client_certificate(a1);
    if ( finished <= 0 )
    {
      goto LABEL_xB258;
    }

    a1[13] = 4480;
    v7 = a1[22];
    a1[17] = 0;
    v8 = *(_DWORD *)(v7 + 852);
    if ( v8 )
    {
      goto LABEL_xB142;
    }

LABEL_xAE38:
    if ( a1[58] )
    {
      finished = BIO_ctrl(a1[4], 11, v8, v8);
      if ( finished <= 0 )
      {
LABEL_xB258:
        v22 = finished;
        goto LABEL_xAF82;
      }
    }

    if ( !v4 )
    {
LABEL_xB142:
      v6 = a1[13];
      goto LABEL_xAE04;
    }

    v9 = a1[13];
    if ( v6 == v9 )
    {
      goto LABEL_xAE04;
    }

    a1[13] = v6;
    finished = v4(a1, 4097, 1);
    v6 = v9;
    a1[13] = v9;
    if ( v9 > 4467 )
    {
      goto LABEL_xAE6C;
    }
  }

  if ( v6 > 4391 )
  {
    if ( v6 > 4417 )
    {
      if ( v6 < 4432 )
      {
        goto LABEL_xAF6C;
      }

      if ( v6 <= 4433 )
      {
        finished = ssl3_get_certificate_request(a1);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        a1[17] = 0;
        a1[13] = 4448;
        v11 = 0;
        v12 = (unsigned int *)a1[22];
      }
      else
      {
        if ( (unsigned int)(v6 - 4448) > 1 )
        {
          goto LABEL_xAF6C;
        }

        finished = ssl3_get_server_done((int)a1);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        finished = dtls1_stop_timer(a1);
        v12 = (unsigned int *)a1[22];
        v11 = 0;
        if ( v12[214] )
        {
          v29 = 4464;
        }
        else
        {
          v29 = 4480;
        }

        v12[212] = v29;
        a1[13] = v29;
        a1[17] = 0;
      }

      goto LABEL_xB138;
    }

    if ( v6 < 4416 )
    {
      if ( (unsigned int)(v6 - 4400) > 1 )
      {
        goto LABEL_xAF6C;
      }

      v12 = (unsigned int *)a1[22];
      v37 = v12[209];
      v38 = *(_DWORD *)(v37 + 16);
      finished = v38 << 29;
      if ( (v38 & 4) != 0 || (*(_DWORD *)(v37 + 12) & 0x100) != 0 )
      {
        v11 = 1;
        a1[13] = 4416;
      }
      else
      {
        finished = ssl3_get_server_certificate(a1);
        if ( finished <= 0 )
        {
          goto LABEL_xB258;
        }

        v12 = (unsigned int *)a1[22];
        if ( a1[75] )
        {
          a1[13] = 4592;
        }
        else
        {
          a1[13] = 4416;
        }

        v11 = 0;
      }

      a1[17] = 0;
      goto LABEL_xB138;
    }

    finished = ssl3_get_key_exchange(a1);
    if ( finished <= 0 )
    {
      goto LABEL_xB258;
    }

    a1[17] = 0;
    a1[13] = 4432;
    finished = ssl3_check_cert_and_algorithm(a1);
    if ( !finished )
    {
LABEL_xB468:
      v22 = -1;
      a1[13] = 5;
      goto LABEL_xAF82;
    }

LABEL_xB292:
    v12 = (unsigned int *)a1[22];
    v11 = 0;
    goto LABEL_xB138;
  }

  if ( v6 >= 4390 )
  {
    v15 = a1[2];
    v16 = a1[66];
    v60 = 0;
    v17 = *(int (__fastcall **)(int *, int, int, int, int, int *))(v15 + 48);
    a1[67] = 1;
    finished = v17(a1, 4390, 4391, -1, v16, &v60);
    v18 = v60;
    a1[67] = 0;
    if ( v18 )
    {
      v19 = a1[22];
      if ( *(_DWORD *)(v19 + 832) == 3 )
      {
        v48 = a1[16];
        v58 = *(unsigned __int8 *)(v48 + 2);
        sub_4B2D8((void *)(a1[23] + 4), (const void *)(v48 + 3), v58);
        v49 = (_DWORD *)a1[23];
        *v49 = 1;
        v49[129] = v58;
      }
      else
      {
        *(_DWORD *)a1[23] = 0;
        *(_DWORD *)(v19 + 852) = 1;
      }
    }

    else if ( finished <= 0 )
    {
      goto LABEL_xB258;
    }

    dtls1_stop_timer(a1);
    finished = 4368;
    v11 = 0;
    v12 = (unsigned int *)a1[22];
    v20 = *(_DWORD *)a1[23];
    a1[17] = 0;
    if ( v20 )
    {
      v21 = 4368;
    }
    else
    {
      v21 = 4400;
    }

    a1[13] = v21;

LABEL_xB138:
    v8 = v11 | v12[213];
    if ( v8 )
    {
      goto LABEL_xB142;
    }

    goto LABEL_xAE38;
  }

  if ( v6 == 4352 )
  {
    a1[6] = 2;
    finished = BIO_ctrl(a1[4], 11, 0, 0);
    if ( finished <= 0 )
    {
      v54 = BIO_test_flags(a1[4], 8);
      v22 = -1;
      if ( !v54 )
      {
        v55 = a1[22];
        a1[6] = 1;
        v22 = -1;
        a1[13] = *(_DWORD *)(v55 + 848);
      }

      goto LABEL_xAF82;
    }

    v12 = (unsigned int *)a1[22];
    a1[6] = 1;
    v11 = 0;
    a1[13] = v12[212];
    goto LABEL_xB138;
  }

  if ( v6 > 4352 )
  {
    if ( v6 < 4368 )
    {
      goto LABEL_xAF6C;
    }

    if ( v6 > 4369 )
    {
      if ( (unsigned int)(v6 - 4384) > 1 )
      {
        goto LABEL_xAF6C;
      }

      finished = ssl3_get_server_hello((int)a1);
      if ( finished <= 0 )
      {
        goto LABEL_xB258;
      }

      v52 = a1[27];
      finished = 4560;
      v11 = 0;
      a1[17] = 0;
      if ( v52 )
      {
        v53 = 4560;
      }
      else
      {
        v53 = 4390;
      }

      v12 = (unsigned int *)a1[22];
      a1[13] = v53;
      goto LABEL_xB138;
    }

    a1[12] = 0;
    ssl3_init_finished_mac((int)a1, 4390);
    dtls1_start_timer(a1);
    finished = ssl3_client_hello(a1);
    if ( finished <= 0 )
    {
      goto LABEL_xB258;
    }

    if ( *(_DWORD *)a1[23] )
    {
      v44 = a1[22];
      a1[13] = 4352;
      *(_DWORD *)(v44 + 848) = 4384;
    }
    else
    {
      a1[13] = 4384;
    }

    finished = a1[5];
    v45 = a1[4];
    a1[17] = 0;
    if ( finished != v45 )
    {
      finished = BIO_push(finished);
      v12 = (unsigned int *)a1[22];
      v11 = 0;
      a1[4] = finished;
      goto LABEL_xB138;
    }

    goto LABEL_xB292;
  }

  if ( v6 != 4096 && v6 != 4099 )
  {
    if ( v6 == 3 )
    {
      ssl3_cleanup_key_block((int)a1);
      if ( (*(_DWORD *)a1[22] & 4) == 0 )
      {
        ssl_free_wbio_buffer((int)a1);
      }

      a1[17] = 0;
      a1[100] = 0;
      a1[10] = 0;
      ssl_update_cache(a1, 1);
      v41 = a1[57];
      if ( a1[27] )
      {
        ++*(_DWORD *)(v41 + 88);
      }

      v42 = *(_DWORD *)(v41 + 60) + 1;
      a1[8] = (int)dtls1_connect;
      *(_DWORD *)(v41 + 60) = v42;
      if ( v4 )
      {
        v4(a1, 32, 1);
      }

      v43 = a1[23];
      v22 = 1;
      *(_WORD *)(v43 + 552) = 0;
      *(_WORD *)(v43 + 550) = 0;
    }
    else
    {
LABEL_xAF6C:
      ERR_put_error(20, 249, 255, "d1_clnt.c", 764);
      v22 = -1;
    }

    goto LABEL_xAF82;
  }

LABEL_xB0B8:
  a1[9] = 0;
  if ( v4 )
  {
    finished = v4(a1, 16, 1);
  }

  v31 = *a1 & 0xFF00;
  v32 = v31 == 256;
  if ( v31 != 256 )
  {
    v32 = v31 == 65024;
  }

  if ( !v32 )
  {
    ERR_put_error(20, 249, 68, "d1_clnt.c", 229);
    v22 = -1;
    a1[13] = 5;

LABEL_xAF82:
    --a1[7];
    goto LABEL_xAF88;
  }

  v33 = a1[15];
  a1[1] = 4096;
  if ( v33 )
  {
LABEL_xB0EA:
    if ( !ssl3_setup_buffers(a1) || !ssl_init_wbio_buffer((int)a1, 0) )
    {
      goto LABEL_xB468;
    }

    v34 = a1[57];
    a1[13] = 4368;
    v35 = (void *)(a1[22] + 192);
    ++*(_DWORD *)(v34 + 52);
    a1[17] = 0;
    finished = (int)memset(v35, 0, 32u);
    v36 = (_DWORD *)a1[23];
    v11 = 0;
    v12 = (unsigned int *)a1[22];
    *v36 = 0;
    a1[27] = 0;
    v36[186] = 0;
    v12[96] = 0;
    goto LABEL_xB138;
  }

  v50 = BUF_MEM_new(finished);
  v51 = (void *)v50;
  if ( !v50 )
  {
    goto LABEL_xB468;
  }

  if ( BUF_MEM_grow(v50, 16384) )
  {
    a1[15] = (int)v51;
    goto LABEL_xB0EA;
  }

  v56 = a1[7];
  a1[13] = 5;
  a1[7] = v56 - 1;
  BUF_MEM_free(v51);
  v22 = -1;

LABEL_xAF88:
  if ( v4 )
  {
    v57 = v22;
    v4(a1, 4098, v22);
    return v57;
  }

  return v22;
}
