int __fastcall dtls1_accept(int *a1)
{
  int v2; // r0
  int *v3; // r0
  int (__fastcall *v4)(int *, int, int); // r8
  int v5; // r3
  int cert_verify; // r0
  int v7; // r3
  int v8; // r5
  int finished; // r11
  _DWORD *v10; // r2
  int v11; // r3
  int v12; // r2
  int v13; // r2
  int v14; // r11
  int v15; // r3
  int v16; // r3
  _DWORD *v17; // r2
  int v18; // r3
  _BYTE *v19; // r11
  int (__fastcall *v20)(int *, int, int); // r3
  int v22; // r1
  _DWORD *v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r3
  int v27; // r1
  int v28; // r1
  int v29; // r1
  int v30; // r3
  int v31; // r1
  int v32; // r1
  int v33; // r1
  int v34; // r3
  int v35; // r3
  int v36; // r3
  int v37; // r3
  _WORD *v38; // r3
  int v39; // r3
  int v40; // r3
  int v41; // r0
  void *v42; // r11
  _DWORD *v43; // r2
  int v44; // r1
  int v45; // r2
  int v46; // r3
  int v47; // r3
  void *v48; // r0
  int v49; // [sp+8h] [bp-14h]
  int v50; // [sp+Ch] [bp-10h]
  time_t v51; // [sp+14h] [bp-8h] BYREF

  v51 = sub_4B444(nullptr);
  v2 = RAND_add(&v51, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = (int (__fastcall *)(int *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(int (__fastcall **)(int *, int, int))(a1[57] + 156);
  }

  v5 = *(_DWORD *)(a1[23] + 596);
  ++a1[7];
  v50 = v5;
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (cert_verify = SSL_state((int)a1), (cert_verify & 0x4000) != 0) )
  {
    cert_verify = SSL_clear((int)a1);
  }

  v7 = a1[38];
  *(_DWORD *)(a1[23] + 596) = v50;
  if ( !v7 )
  {
    ERR_put_error(20, 246, 179, "d1_srvr.c", 201);
    return -1;
  }

  if ( a1[98] )
  {
    cert_verify = dtls1_stop_timer((int)a1);
    v36 = a1[99];
    a1[98] = 0;
    a1[99] = v36 + 1;
  }

  v8 = a1[13];

LABEL_x465C:
  if ( v8 > 8561 )
  {
    do
    {
      if ( v8 > 8657 )
      {
        if ( v8 > 8705 )
        {
          if ( v8 != 16384 && v8 != 24576 )
          {
            if ( v8 != 12292 )
            {
              goto LABEL_x48F0;
            }

            a1[100] = 1;
          }

          goto LABEL_x4940;
        }

        if ( v8 < 8704 )
        {
          if ( v8 < 8672 )
          {
            goto LABEL_x48F0;
          }

          if ( v8 <= 8673 )
          {
            cert_verify = ssl3_send_finished(
                            a1,
                            8672,
                            8673,
                            *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 40),
                            *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 44));
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x47BC;
            }

            v35 = a1[27];
            a1[13] = 8448;
            v17 = (_DWORD *)a1[22];
            if ( v35 )
            {
              v17[212] = 8640;
            }
            else
            {
              v17[212] = 3;
            }

            a1[17] = 0;
            v18 = 0;
          }
          else
          {
            if ( (unsigned int)(v8 - 8688) > 1 )
            {
              goto LABEL_x48F0;
            }

            cert_verify = ssl3_send_newsession_ticket((int)a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x47BC;
            }

            a1[17] = 0;
            a1[13] = 8656;
            v18 = 0;
            v17 = (_DWORD *)a1[22];
          }
        }
        else
        {
          cert_verify = ssl3_send_cert_status((int)a1);
          finished = cert_verify;
          if ( cert_verify <= 0 )
          {
            goto LABEL_x47BC;
          }

          v17 = (_DWORD *)a1[22];
          a1[13] = 8528;
          v18 = 0;
          a1[17] = 0;
        }
      }
      else
      {
        if ( v8 >= 8656 )
        {
          v15 = a1[2];
          *(_DWORD *)(a1[48] + 180) = *(_DWORD *)(a1[22] + 836);
          if ( !(*(int (__fastcall **)(int *))(*(_DWORD *)(v15 + 100) + 8))(a1) )
          {
            goto LABEL_x4F18;
          }

          finished = dtls1_send_change_cipher_spec(a1, 8656, 8657);
          if ( finished <= 0 )
          {
            goto LABEL_x47BC;
          }

          v16 = a1[2];
          a1[17] = 0;
          a1[13] = 8672;
          if ( !(*(int (__fastcall **)(int *, int))(*(_DWORD *)(v16 + 100) + 16))(a1, 34) )
          {
            goto LABEL_x4F18;
          }

          cert_verify = dtls1_reset_seq_numbers((int)a1, 2);

LABEL_x4736:
          v17 = (_DWORD *)a1[22];
          v18 = 0;
          goto LABEL_x4848;
        }

        if ( v8 > 8593 )
        {
          if ( v8 < 8608 )
          {
            goto LABEL_x48F0;
          }

          if ( v8 <= 8609 )
          {
            cert_verify = ssl3_get_cert_verify((int)a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x47BC;
            }

            a1[17] = 0;
            a1[13] = 8640;
            v18 = 0;
            v17 = (_DWORD *)a1[22];
          }
          else
          {
            if ( (unsigned int)(v8 - 8640) > 1 )
            {
              goto LABEL_x48F0;
            }

            if ( !*(_DWORD *)(a1[22] + 384) )
            {
              *(_DWORD *)(a1[23] + 744) = 1;
            }

            finished = ssl3_get_finished(a1, 8640);
            if ( finished <= 0 )
            {
              goto LABEL_x47BC;
            }

            cert_verify = dtls1_stop_timer((int)a1);
            if ( a1[27] )
            {
              a1[13] = 3;
            }

            else if ( a1[80] )
            {
              a1[13] = 8688;
            }
            else
            {
              a1[13] = 8656;
            }

            a1[17] = 0;
            v18 = 0;
            v17 = (_DWORD *)a1[22];
          }
        }

        else if ( v8 < 8592 )
        {
          if ( (unsigned int)(v8 - 8576) > 1 )
          {
            goto LABEL_x48F0;
          }

          v17 = (_DWORD *)a1[22];
          if ( v17[228] )
          {
            cert_verify = ssl3_get_client_certificate(a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x47BC;
            }

            v17 = (_DWORD *)a1[22];
          }

          a1[17] = 0;
          a1[13] = 8592;
          v18 = 0;
        }
        else
        {
          cert_verify = ssl3_get_client_key_exchange(a1);
          finished = cert_verify;
          if ( cert_verify <= 0 )
          {
            goto LABEL_x47BC;
          }

          a1[17] = 0;
          a1[13] = 8608;
          if ( cert_verify == 2 )
          {
            v17 = (_DWORD *)a1[22];
            a1[13] = 8640;
            v18 = 0;
          }
          else
          {
            v22 = *(_DWORD *)(a1[2] + 100);
            if ( (*(_DWORD *)(v22 + 56) & 2) != 0 )
            {
              v18 = *(_DWORD *)(a1[48] + 156);
              if ( !v18 )
              {
                goto LABEL_x4B0C;
              }

              v23 = (_DWORD *)a1[22];
              if ( !v23[94] )
              {
                ERR_put_error(20, 246, 68, "d1_srvr.c", 667);
                finished = -1;
                a1[13] = 5;
                return finished;
              }

              *v23 |= 32u;
              cert_verify = ssl3_digest_cached_records((int)a1, v22);
              if ( !cert_verify )
              {
                finished = -1;
                a1[13] = 5;
                return finished;
              }

              goto LABEL_x4736;
            }

            (*(void (__fastcall **)(int *, int, int))(v22 + 28))(a1, 4, a1[22] + 436);
            cert_verify = (*(int (__fastcall **)(int *, int, int))(*(_DWORD *)(a1[2] + 100) + 28))(a1, 64, a1[22] + 452);
            v18 = 0;
            v17 = (_DWORD *)a1[22];
          }
        }
      }

LABEL_x4848:
      v13 = v17[213] | v18;
      if ( v13 )
      {
        goto LABEL_x4852;
      }

LABEL_x469C:
      if ( a1[58] )
      {
        cert_verify = BIO_ctrl(a1[4], 11, v13, v13);
        finished = cert_verify;
        if ( cert_verify <= 0 )
        {
          goto LABEL_x47BC;
        }
      }

      if ( !v4 )
      {
LABEL_x4852:
        v8 = a1[13];
        goto LABEL_x465C;
      }

      v14 = a1[13];
      if ( v8 == v14 )
      {
        goto LABEL_x465C;
      }

      a1[13] = v8;
      cert_verify = v4(a1, 8193, 1);
      v8 = v14;
      a1[13] = v14;
    }
    while ( v14 > 8561 );
  }

  if ( v8 >= 8560 )
  {
    dtls1_start_timer((int)a1);
    cert_verify = ssl3_send_server_done((int)a1);
    finished = cert_verify;
    if ( cert_verify <= 0 )
    {
      goto LABEL_x47BC;
    }

    v10 = (_DWORD *)a1[22];
    v11 = 0;
    v10[212] = 8576;
    a1[13] = 8448;
    goto LABEL_x4690;
  }

  if ( v8 > 8481 )
  {
    if ( v8 > 8513 )
    {
      if ( v8 < 8528 )
      {
        goto LABEL_x48F0;
      }

      if ( v8 <= 8529 )
      {
        v17 = (_DWORD *)a1[22];
        v33 = v17[209];
        v34 = *(_DWORD *)(v33 + 12);
        v17[220] = 0;
        if ( (v34 & 0x100) != 0 && *(_DWORD *)(a1[57] + 332) )
        {
          goto LABEL_x4B90;
        }

        if ( (v34 & 0x88) != 0 )
        {
          goto LABEL_x4B90;
        }

        cert_verify = v34 << 31;
        if ( (v34 & 1) == 0 )
        {
          goto LABEL_x4C18;
        }

        cert_verify = *(_DWORD *)(a1[38] + 64);
        if ( !cert_verify
          || (*(_DWORD *)(v33 + 32) & 2) != 0
          && ((cert_verify = EVP_PKEY_size(cert_verify), v17 = (_DWORD *)a1[22], (*(_DWORD *)(v17[209] + 32) & 8) != 0)
            ? (v46 = 512)
            : (v46 = 1024),
              v46 < 8 * cert_verify) )
        {
LABEL_x4B90:
          dtls1_start_timer((int)a1);
          cert_verify = ssl3_send_server_key_exchange(a1);
          finished = cert_verify;
          if ( cert_verify <= 0 )
          {
            goto LABEL_x47BC;
          }

          v17 = (_DWORD *)a1[22];
          v18 = 0;
        }
        else
        {
LABEL_x4C18:
          v18 = 1;
        }

        a1[17] = 0;
        a1[13] = 8544;
      }
      else
      {
        if ( (unsigned int)(v8 - 8544) > 1 )
        {
          goto LABEL_x48F0;
        }

        v30 = a1[50];
        if ( (v30 & 1) == 0 || *(_DWORD *)(a1[48] + 156) && (v30 & 4) != 0 )
        {
          v17 = (_DWORD *)a1[22];
          v18 = 1;
          v17[228] = 0;
          a1[13] = 8560;
        }
        else
        {
          v17 = (_DWORD *)a1[22];
          cert_verify = v17[209];
          v31 = *(_DWORD *)(cert_verify + 16);
          if ( (v31 & 4) != 0 && (v30 & 2) == 0 || (v31 & 0x20) != 0 || (*(_DWORD *)(cert_verify + 12) & 0x100) != 0 )
          {
            v17[228] = 0;
            v18 = 1;
            a1[13] = 8560;
          }
          else
          {
            v17[228] = 1;
            dtls1_start_timer((int)a1);
            cert_verify = ssl3_send_certificate_request(a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x47BC;
            }

            a1[13] = 8560;
            v18 = 0;
            a1[17] = 0;
            v17 = (_DWORD *)a1[22];
          }
        }
      }

      goto LABEL_x4848;
    }

    if ( v8 >= 8512 )
    {
      v10 = (_DWORD *)a1[22];
      v24 = v10[209];
      if ( (*(_DWORD *)(v24 + 16) & 4) != 0 || (*(_DWORD *)(v24 + 12) & 0x100) != 0 )
      {
        v11 = 1;
        a1[13] = 8528;
      }
      else
      {
        dtls1_start_timer((int)a1);
        cert_verify = ssl3_send_server_certificate(a1);
        finished = cert_verify;
        v11 = 0;
        if ( cert_verify <= 0 )
        {
          goto LABEL_x47BC;
        }

        if ( a1[75] )
        {
          a1[13] = 8704;
        }
        else
        {
          v11 = 0;
          a1[13] = 8528;
        }

        v10 = (_DWORD *)a1[22];
      }

LABEL_x4690:
      v12 = v10[213];
      a1[17] = 0;
      v13 = v12 | v11;
      if ( v13 )
      {
        goto LABEL_x4852;
      }

      goto LABEL_x469C;
    }

    if ( v8 == 8482 )
    {
      v17 = (_DWORD *)a1[22];
      a1[13] = 3;
      v18 = 0;
      goto LABEL_x4848;
    }

    if ( (unsigned int)(v8 - 8496) > 1 )
    {
      goto LABEL_x48F0;
    }

    a1[100] = 2;
    dtls1_start_timer((int)a1);
    cert_verify = ssl3_send_server_hello(a1);
    finished = cert_verify;
    if ( cert_verify <= 0 )
    {
      goto LABEL_x47BC;
    }

    if ( a1[27] )
    {
      if ( a1[80] )
      {
        a1[13] = 8688;
      }
      else
      {
        a1[13] = 8656;
      }
    }
    else
    {
      a1[13] = 8512;
    }

    v18 = 0;
    a1[17] = 0;

LABEL_x4B0C:
    v17 = (_DWORD *)a1[22];
    goto LABEL_x4848;
  }

  if ( v8 >= 8480 )
  {
    a1[12] = 0;
    dtls1_clear_record_buffer((int)a1);
    dtls1_start_timer((int)a1);
    finished = ssl3_send_hello_request((int)a1);
    if ( finished <= 0 )
    {
      goto LABEL_x47BC;
    }

    *(_DWORD *)(a1[22] + 848) = 8464;
    a1[13] = 8448;
    a1[17] = 0;
    cert_verify = ssl3_init_finished_mac((int)a1, 8448);
    v17 = (_DWORD *)a1[22];
    v18 = 0;
    goto LABEL_x4848;
  }

  if ( v8 == 8448 )
  {
    a1[6] = 2;
    cert_verify = BIO_ctrl(a1[4], 11, 0, 0);
    if ( cert_verify <= 0 )
    {
      finished = -1;
      if ( !BIO_test_flags(a1[4], 8) )
      {
        v47 = a1[22];
        a1[6] = 1;
        finished = -1;
        a1[13] = *(_DWORD *)(v47 + 848);
      }

      goto LABEL_x47BC;
    }

    v17 = (_DWORD *)a1[22];
    a1[6] = 1;
    v18 = 0;
    a1[13] = v17[212];
    goto LABEL_x4848;
  }

  if ( v8 > 8448 )
  {
    if ( v8 < 8464 )
    {
      goto LABEL_x48F0;
    }

    if ( v8 > 8466 )
    {
      if ( v8 > 8468 )
      {
        goto LABEL_x48F0;
      }

      if ( v8 == 8467 )
      {
        v19 = *(_BYTE **)(a1[15] + 4);
        v19[12] = -2;
        v19[13] = -1;
        v20 = *(int (__fastcall **)(int *, int, int))(a1[57] + 120);
        if ( !v20 || !v20(a1, a1[23] + 4, a1[23] + 516) )
        {
          finished = 0;
          ERR_put_error(20, 264, 68, "d1_srvr.c", 935);
          a1[13] = 5;
          goto LABEL_x47BC;
        }

        v19[14] = *(_DWORD *)(a1[23] + 516);
        sub_4B2D8(v19 + 15, (const void *)(a1[23] + 4), *(_DWORD *)(a1[23] + 516));
        v49 = (int)&v19[*(_DWORD *)(a1[23] + 516) + 15];
        dtls1_set_message_header((int)a1, (int)v19, 3, v49 - (_DWORD)(v19 + 12), 0, v49 - (_DWORD)(v19 + 12));
        a1[18] = 0;
        a1[13] = 8468;
        a1[17] = v49 - (_DWORD)v19;
      }

      finished = dtls1_do_write(a1, 22);
      if ( finished <= 0 )
      {
        goto LABEL_x47BC;
      }

      v40 = *a1;
      v17 = (_DWORD *)a1[22];
      cert_verify = 8448;
      a1[13] = 8448;
      v17[212] = 8464;
      if ( v40 != 256 )
      {
        cert_verify = ssl3_init_finished_mac((int)a1, 8464);
        v17 = (_DWORD *)a1[22];
      }

      v18 = 0;
      goto LABEL_x4848;
    }

    a1[12] = 0;
    finished = ssl3_get_client_hello(a1);
    if ( finished <= 0 )
    {
      goto LABEL_x47BC;
    }

    cert_verify = dtls1_stop_timer((int)a1);
    if ( finished == 1 && (cert_verify = SSL_ctrl(a1, 32, 0, nullptr) << 18, cert_verify < 0) )
    {
      v39 = 8467;
    }
    else
    {
      v39 = 8496;
    }

    a1[13] = v39;
    v18 = 0;
    a1[17] = 0;
    if ( !v50 )
    {
      v18 = 0;
      v17 = (_DWORD *)a1[22];
      goto LABEL_x4848;
    }

    v43 = (_DWORD *)a1[22];
    cert_verify = 8496;
    v44 = v43[3];
    v43[21] = v43[2];
    v43[22] = v44;
    if ( a1[13] == 8496 )
    {
      v45 = a1[23];
      finished = 2;
      *(_DWORD *)(v45 + 596) = 0;
      *(_WORD *)(v45 + 552) = 2;
      *(_WORD *)(v45 + 548) = 1;
      *(_WORD *)(v45 + 550) = 1;
      goto LABEL_x47BC;
    }

    goto LABEL_x4B0C;
  }

  if ( v8 == 8192 || v8 == 8195 )
  {
LABEL_x4940:
    a1[9] = 1;
    if ( v4 )
    {
      cert_verify = ((int (__fastcall *)(int *, int))v4)(a1, 16);
    }

    if ( (*a1 & 0xFF00) != 65024 )
    {
      ERR_put_error(20, 246, 68, "d1_srvr.c", 235);
      return -1;
    }

    v25 = a1[15];
    a1[1] = 8192;
    if ( !v25 )
    {
      v41 = BUF_MEM_new(cert_verify);
      v42 = (void *)v41;
      if ( !v41 )
      {
LABEL_x4F18:
        finished = -1;
        a1[13] = 5;
        goto LABEL_x47BC;
      }

      if ( !BUF_MEM_grow(v41, 16384) )
      {
        v48 = v42;
        finished = -1;
        BUF_MEM_free(v48);
        a1[13] = 5;
        goto LABEL_x47BC;
      }

      a1[15] = (int)v42;
    }

    if ( !ssl3_setup_buffers(a1) )
    {
      goto LABEL_x4F18;
    }

    v26 = a1[13];
    v27 = a1[23];
    v17 = (_DWORD *)a1[22];
    a1[17] = 0;
    *(_DWORD *)(v27 + 744) = 0;
    v17[96] = 0;
    if ( v26 == 12292 )
    {
      v32 = a1[57];
      v18 = 0;
      cert_verify = *(_DWORD *)(v32 + 68) + 1;
      *(_DWORD *)(v32 + 68) = cert_verify;
      a1[13] = 8480;
    }
    else
    {
      if ( !ssl_init_wbio_buffer((int)a1, 1) )
      {
        goto LABEL_x4F18;
      }

      ssl3_init_finished_mac((int)a1, v28);
      v29 = a1[57];
      a1[13] = 8464;
      v18 = 0;
      v17 = (_DWORD *)a1[22];
      cert_verify = *(_DWORD *)(v29 + 64) + 1;
      *(_DWORD *)(v29 + 64) = cert_verify;
    }

    goto LABEL_x4848;
  }

  if ( v8 == 3 )
  {
    ssl3_cleanup_key_block((int)a1);
    ssl_free_wbio_buffer((int)a1);
    v37 = a1[100];
    a1[17] = 0;
    if ( v37 == 2 )
    {
      a1[100] = 0;
      a1[10] = 0;
      ssl_update_cache(a1, 2);
      ++*(_DWORD *)(a1[57] + 72);
      a1[8] = (int)dtls1_accept;
      if ( v4 )
      {
        v4(a1, 32, 1);
      }
    }

    v38 = (_WORD *)a1[23];
    finished = 1;
    v38[276] = 0;
    v38[274] = 0;
    v38[275] = 0;
  }
  else
  {
LABEL_x48F0:
    ERR_put_error(20, 246, 255, "d1_srvr.c", 879);
    finished = -1;
  }

LABEL_x47BC:
  --a1[7];
  if ( v4 )
  {
    v4(a1, 8194, finished);
  }

  return finished;
}
