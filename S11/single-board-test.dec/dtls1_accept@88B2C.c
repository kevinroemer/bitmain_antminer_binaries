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
  int v29; // r3
  int v30; // r1
  int v31; // r1
  int v32; // r1
  int v33; // r3
  int v34; // r3
  int v35; // r3
  int v36; // r3
  _WORD *v37; // r3
  int v38; // r3
  int v39; // r3
  int v40; // r0
  void *v41; // r11
  _DWORD *v42; // r2
  int v43; // r1
  int v44; // r2
  int v45; // r3
  int v46; // r3
  void *v47; // r0
  int v48; // [sp+8h] [bp-14h]
  int v49; // [sp+Ch] [bp-10h]
  time_t v50; // [sp+14h] [bp-8h] BYREF

  v50 = time(nullptr);
  v2 = RAND_add(&v50, 4);
  ERR_clear_error(v2);
  v3 = _errno_location();
  v4 = (int (__fastcall *)(int *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(int (__fastcall **)(int *, int, int))(a1[57] + 156);
  }

  v5 = *(_DWORD *)(a1[23] + 596);
  ++a1[7];
  v49 = v5;
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (cert_verify = SSL_state((int)a1), (cert_verify & 0x4000) != 0) )
  {
    cert_verify = SSL_clear((int)a1);
  }

  v7 = a1[38];
  *(_DWORD *)(a1[23] + 596) = v49;
  if ( !v7 )
  {
    ERR_put_error(20, 246, 179, "d1_srvr.c", 201);
    return -1;
  }

  if ( a1[98] )
  {
    cert_verify = dtls1_stop_timer((int)a1);
    v35 = a1[99];
    a1[98] = 0;
    a1[99] = v35 + 1;
  }

  v8 = a1[13];

LABEL_x8BB4:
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
              goto LABEL_x8E48;
            }

            a1[100] = 1;
          }

          goto LABEL_x8E98;
        }

        if ( v8 < 8704 )
        {
          if ( v8 < 8672 )
          {
            goto LABEL_x8E48;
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
              goto LABEL_x8D14;
            }

            v34 = a1[27];
            a1[13] = 8448;
            v17 = (_DWORD *)a1[22];
            if ( v34 )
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
              goto LABEL_x8E48;
            }

            cert_verify = ssl3_send_newsession_ticket((int)a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x8D14;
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
            goto LABEL_x8D14;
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
            goto LABEL_x9470;
          }

          finished = dtls1_send_change_cipher_spec(a1, 8656, 8657);
          if ( finished <= 0 )
          {
            goto LABEL_x8D14;
          }

          v16 = a1[2];
          a1[17] = 0;
          a1[13] = 8672;
          if ( !(*(int (__fastcall **)(int *, int))(*(_DWORD *)(v16 + 100) + 16))(a1, 34) )
          {
            goto LABEL_x9470;
          }

          cert_verify = dtls1_reset_seq_numbers((int)a1, 2);

LABEL_x8C8E:
          v17 = (_DWORD *)a1[22];
          v18 = 0;
          goto LABEL_x8DA0;
        }

        if ( v8 > 8593 )
        {
          if ( v8 < 8608 )
          {
            goto LABEL_x8E48;
          }

          if ( v8 <= 8609 )
          {
            cert_verify = ssl3_get_cert_verify((int)a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x8D14;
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
              goto LABEL_x8E48;
            }

            if ( !*(_DWORD *)(a1[22] + 384) )
            {
              *(_DWORD *)(a1[23] + 744) = 1;
            }

            finished = ssl3_get_finished(a1, 8640);
            if ( finished <= 0 )
            {
              goto LABEL_x8D14;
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
            goto LABEL_x8E48;
          }

          v17 = (_DWORD *)a1[22];
          if ( v17[228] )
          {
            cert_verify = ssl3_get_client_certificate(a1);
            finished = cert_verify;
            if ( cert_verify <= 0 )
            {
              goto LABEL_x8D14;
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
            goto LABEL_x8D14;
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
                goto LABEL_x9064;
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
              cert_verify = ssl3_digest_cached_records((int)a1);
              if ( !cert_verify )
              {
                finished = -1;
                a1[13] = 5;
                return finished;
              }

              goto LABEL_x8C8E;
            }

            (*(void (__fastcall **)(int *, int, int))(v22 + 28))(a1, 4, a1[22] + 436);
            cert_verify = (*(int (__fastcall **)(int *, int, int))(*(_DWORD *)(a1[2] + 100) + 28))(a1, 64, a1[22] + 452);
            v18 = 0;
            v17 = (_DWORD *)a1[22];
          }
        }
      }

LABEL_x8DA0:
      v13 = v17[213] | v18;
      if ( v13 )
      {
        goto LABEL_x8DAA;
      }

LABEL_x8BF4:
      if ( a1[58] )
      {
        cert_verify = BIO_ctrl(a1[4], 11, v13, v13);
        finished = cert_verify;
        if ( cert_verify <= 0 )
        {
          goto LABEL_x8D14;
        }
      }

      if ( !v4 )
      {
LABEL_x8DAA:
        v8 = a1[13];
        goto LABEL_x8BB4;
      }

      v14 = a1[13];
      if ( v8 == v14 )
      {
        goto LABEL_x8BB4;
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
      goto LABEL_x8D14;
    }

    v10 = (_DWORD *)a1[22];
    v11 = 0;
    v10[212] = 8576;
    a1[13] = 8448;
    goto LABEL_x8BE8;
  }

  if ( v8 > 8481 )
  {
    if ( v8 > 8513 )
    {
      if ( v8 < 8528 )
      {
        goto LABEL_x8E48;
      }

      if ( v8 <= 8529 )
      {
        v17 = (_DWORD *)a1[22];
        v32 = v17[209];
        v33 = *(_DWORD *)(v32 + 12);
        v17[220] = 0;
        if ( (v33 & 0x100) != 0 && *(_DWORD *)(a1[57] + 332) )
        {
          goto LABEL_x90E8;
        }

        if ( (v33 & 0x88) != 0 )
        {
          goto LABEL_x90E8;
        }

        cert_verify = v33 << 31;
        if ( (v33 & 1) == 0 )
        {
          goto LABEL_x9170;
        }

        cert_verify = *(_DWORD *)(a1[38] + 64);
        if ( !cert_verify
          || (*(_DWORD *)(v32 + 32) & 2) != 0
          && ((cert_verify = EVP_PKEY_size(cert_verify), v17 = (_DWORD *)a1[22], (*(_DWORD *)(v17[209] + 32) & 8) != 0)
            ? (v45 = 512)
            : (v45 = 1024),
              v45 < 8 * cert_verify) )
        {
LABEL_x90E8:
          dtls1_start_timer((int)a1);
          cert_verify = ssl3_send_server_key_exchange(a1);
          finished = cert_verify;
          if ( cert_verify <= 0 )
          {
            goto LABEL_x8D14;
          }

          v17 = (_DWORD *)a1[22];
          v18 = 0;
        }
        else
        {
LABEL_x9170:
          v18 = 1;
        }

        a1[17] = 0;
        a1[13] = 8544;
      }
      else
      {
        if ( (unsigned int)(v8 - 8544) > 1 )
        {
          goto LABEL_x8E48;
        }

        v29 = a1[50];
        if ( (v29 & 1) == 0 || *(_DWORD *)(a1[48] + 156) && (v29 & 4) != 0 )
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
          v30 = *(_DWORD *)(cert_verify + 16);
          if ( (v30 & 4) != 0 && (v29 & 2) == 0 || (v30 & 0x20) != 0 || (*(_DWORD *)(cert_verify + 12) & 0x100) != 0 )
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
              goto LABEL_x8D14;
            }

            a1[13] = 8560;
            v18 = 0;
            a1[17] = 0;
            v17 = (_DWORD *)a1[22];
          }
        }
      }

      goto LABEL_x8DA0;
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
          goto LABEL_x8D14;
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

LABEL_x8BE8:
      v12 = v10[213];
      a1[17] = 0;
      v13 = v12 | v11;
      if ( v13 )
      {
        goto LABEL_x8DAA;
      }

      goto LABEL_x8BF4;
    }

    if ( v8 == 8482 )
    {
      v17 = (_DWORD *)a1[22];
      a1[13] = 3;
      v18 = 0;
      goto LABEL_x8DA0;
    }

    if ( (unsigned int)(v8 - 8496) > 1 )
    {
      goto LABEL_x8E48;
    }

    a1[100] = 2;
    dtls1_start_timer((int)a1);
    cert_verify = ssl3_send_server_hello(a1);
    finished = cert_verify;
    if ( cert_verify <= 0 )
    {
      goto LABEL_x8D14;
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

LABEL_x9064:
    v17 = (_DWORD *)a1[22];
    goto LABEL_x8DA0;
  }

  if ( v8 >= 8480 )
  {
    a1[12] = 0;
    dtls1_clear_record_buffer((int)a1);
    dtls1_start_timer((int)a1);
    finished = ssl3_send_hello_request((int)a1);
    if ( finished <= 0 )
    {
      goto LABEL_x8D14;
    }

    *(_DWORD *)(a1[22] + 848) = 8464;
    a1[13] = 8448;
    a1[17] = 0;
    cert_verify = ssl3_init_finished_mac((int)a1);
    v17 = (_DWORD *)a1[22];
    v18 = 0;
    goto LABEL_x8DA0;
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
        v46 = a1[22];
        a1[6] = 1;
        finished = -1;
        a1[13] = *(_DWORD *)(v46 + 848);
      }

      goto LABEL_x8D14;
    }

    v17 = (_DWORD *)a1[22];
    a1[6] = 1;
    v18 = 0;
    a1[13] = v17[212];
    goto LABEL_x8DA0;
  }

  if ( v8 > 8448 )
  {
    if ( v8 < 8464 )
    {
      goto LABEL_x8E48;
    }

    if ( v8 > 8466 )
    {
      if ( v8 > 8468 )
      {
        goto LABEL_x8E48;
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
          goto LABEL_x8D14;
        }

        v19[14] = *(_DWORD *)(a1[23] + 516);
        memcpy(v19 + 15, (const void *)(a1[23] + 4), *(_DWORD *)(a1[23] + 516));
        v48 = (int)&v19[*(_DWORD *)(a1[23] + 516) + 15];
        dtls1_set_message_header((int)a1, (int)v19, 3, v48 - (_DWORD)(v19 + 12), 0, v48 - (_DWORD)(v19 + 12));
        a1[18] = 0;
        a1[13] = 8468;
        a1[17] = v48 - (_DWORD)v19;
      }

      finished = dtls1_do_write(a1, 22);
      if ( finished <= 0 )
      {
        goto LABEL_x8D14;
      }

      v39 = *a1;
      v17 = (_DWORD *)a1[22];
      cert_verify = 8448;
      a1[13] = 8448;
      v17[212] = 8464;
      if ( v39 != 256 )
      {
        cert_verify = ssl3_init_finished_mac((int)a1);
        v17 = (_DWORD *)a1[22];
      }

      v18 = 0;
      goto LABEL_x8DA0;
    }

    a1[12] = 0;
    finished = ssl3_get_client_hello(a1);
    if ( finished <= 0 )
    {
      goto LABEL_x8D14;
    }

    cert_verify = dtls1_stop_timer((int)a1);
    if ( finished == 1 && (cert_verify = SSL_ctrl(a1, 32, 0, nullptr) << 18, cert_verify < 0) )
    {
      v38 = 8467;
    }
    else
    {
      v38 = 8496;
    }

    a1[13] = v38;
    v18 = 0;
    a1[17] = 0;
    if ( !v49 )
    {
      v18 = 0;
      v17 = (_DWORD *)a1[22];
      goto LABEL_x8DA0;
    }

    v42 = (_DWORD *)a1[22];
    cert_verify = 8496;
    v43 = v42[3];
    v42[21] = v42[2];
    v42[22] = v43;
    if ( a1[13] == 8496 )
    {
      v44 = a1[23];
      finished = 2;
      *(_DWORD *)(v44 + 596) = 0;
      *(_WORD *)(v44 + 552) = 2;
      *(_WORD *)(v44 + 548) = 1;
      *(_WORD *)(v44 + 550) = 1;
      goto LABEL_x8D14;
    }

    goto LABEL_x9064;
  }

  if ( v8 == 8192 || v8 == 8195 )
  {
LABEL_x8E98:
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
      v40 = BUF_MEM_new(cert_verify);
      v41 = (void *)v40;
      if ( !v40 )
      {
LABEL_x9470:
        finished = -1;
        a1[13] = 5;
        goto LABEL_x8D14;
      }

      if ( !BUF_MEM_grow(v40, 16384) )
      {
        v47 = v41;
        finished = -1;
        BUF_MEM_free(v47);
        a1[13] = 5;
        goto LABEL_x8D14;
      }

      a1[15] = (int)v41;
    }

    if ( !ssl3_setup_buffers(a1) )
    {
      goto LABEL_x9470;
    }

    v26 = a1[13];
    v27 = a1[23];
    v17 = (_DWORD *)a1[22];
    a1[17] = 0;
    *(_DWORD *)(v27 + 744) = 0;
    v17[96] = 0;
    if ( v26 == 12292 )
    {
      v31 = a1[57];
      v18 = 0;
      cert_verify = *(_DWORD *)(v31 + 68) + 1;
      *(_DWORD *)(v31 + 68) = cert_verify;
      a1[13] = 8480;
    }
    else
    {
      if ( !ssl_init_wbio_buffer((int)a1, 1) )
      {
        goto LABEL_x9470;
      }

      ssl3_init_finished_mac((int)a1);
      v28 = a1[57];
      a1[13] = 8464;
      v18 = 0;
      v17 = (_DWORD *)a1[22];
      cert_verify = *(_DWORD *)(v28 + 64) + 1;
      *(_DWORD *)(v28 + 64) = cert_verify;
    }

    goto LABEL_x8DA0;
  }

  if ( v8 == 3 )
  {
    ssl3_cleanup_key_block((int)a1);
    ssl_free_wbio_buffer((int)a1);
    v36 = a1[100];
    a1[17] = 0;
    if ( v36 == 2 )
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

    v37 = (_WORD *)a1[23];
    finished = 1;
    v37[276] = 0;
    v37[274] = 0;
    v37[275] = 0;
  }
  else
  {
LABEL_x8E48:
    ERR_put_error(20, 246, 255, "d1_srvr.c", 879);
    finished = -1;
  }

LABEL_x8D14:
  --a1[7];
  if ( v4 )
  {
    v4(a1, 8194, finished);
  }

  return finished;
}
