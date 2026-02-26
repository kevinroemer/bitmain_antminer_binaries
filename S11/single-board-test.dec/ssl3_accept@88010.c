int __fastcall ssl3_accept(int a1)
{
  int v2; // r0
  int *v3; // r0
  void (__fastcall *v4)(int, int, int); // r7
  int inited; // r0
  int v6; // r10
  int v7; // r3
  int v8; // r2
  int v9; // r11
  int v10; // r3
  unsigned int *v11; // r3
  int v12; // r2
  _DWORD *v13; // r3
  unsigned int v14; // r1
  int v15; // r1
  int v16; // r3
  int v18; // r3
  int v19; // r2
  unsigned int v20; // r1
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r3
  unsigned int v25; // r1
  int v26; // r1
  _DWORD *v27; // r2
  void (__fastcall *v28)(int, int, int); // r11
  int v29; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r11
  int v35; // r0
  int v36; // r0
  int v37; // r1
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r1
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r1
  int v50; // r0
  int v51; // r0
  int v52; // r0
  int v53; // r0
  int v54; // r0
  int v55; // r1
  int v56; // r0
  int v57; // r0
  int v58; // r0
  int v59; // r0
  int v60; // r1
  int v61; // r0
  int v62; // r0
  unsigned int v63; // r1
  int v64; // r2
  int v65; // r2
  _DWORD *v66; // r3
  int v67; // r3
  int v68; // r3
  _DWORD *v69; // r3
  int v70; // r2
  unsigned int v71; // r1
  unsigned int v72; // r2
  int v73; // r0
  void *v74; // r11
  int v75; // r2
  int v76; // r3
  int v77; // [sp+Ch] [bp-10h]
  void (__fastcall *v78)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v79)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v80)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v81)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v82)(int, int, int); // [sp+Ch] [bp-10h]
  time_t v83; // [sp+10h] [bp-Ch] BYREF
  int v84; // [sp+14h] [bp-8h] BYREF

  v83 = time(nullptr);
  v2 = RAND_add(&v83, 4);
  ERR_clear_error(v2);
  v3 = _errno_location();
  v4 = *(void (__fastcall **)(int, int, int))(a1 + 208);
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(a1 + 228) + 156);
  }

  ++*(_DWORD *)(a1 + 28);
  if ( (SSL_state(a1) & 0x3000) == 0 || (inited = SSL_state(a1), (inited & 0x4000) != 0) )
  {
    inited = SSL_clear(a1);
  }

  if ( !*(_DWORD *)(a1 + 152) )
  {
    ERR_put_error(20, 128, 179, "s3_srvr.c", 235);
    return -1;
  }

  if ( *(_DWORD *)(a1 + 392) )
  {
    v24 = *(_DWORD *)(a1 + 396);
    *(_DWORD *)(a1 + 392) = 0;
    *(_DWORD *)(a1 + 396) = v24 + 1;
  }

  v6 = *(_DWORD *)(a1 + 52);

LABEL_x808A:
  while ( v6 <= 8577 )
  {
    while ( 1 )
    {
      if ( v6 < 8576 )
      {
        if ( v6 == 8482 )
        {
          v12 = 0;
          *(_DWORD *)(a1 + 52) = 3;
          v11 = *(unsigned int **)(a1 + 88);
          goto LABEL_x8332;
        }

        if ( v6 > 8482 )
        {
          if ( v6 <= 8529 )
          {
            if ( v6 >= 8528 )
            {
              v11 = *(unsigned int **)(a1 + 88);
              v63 = v11[209];
              v64 = *(_DWORD *)(v63 + 12);
              v11[220] = 0;
              if ( (v64 & 0x100) != 0 && *(_DWORD *)(*(_DWORD *)(a1 + 228) + 332) )
              {
                goto LABEL_x86C4;
              }

              if ( (v64 & 0x488) != 0 )
              {
                goto LABEL_x86C4;
              }

              inited = v64 << 31;
              if ( (v64 & 1) == 0 )
              {
                goto LABEL_x8716;
              }

              inited = *(_DWORD *)(*(_DWORD *)(a1 + 152) + 64);
              if ( !inited
                || (*(_DWORD *)(v63 + 32) & 2) != 0
                && ((inited = EVP_PKEY_size(inited),
                     v11 = *(unsigned int **)(a1 + 88),
                     (*(_DWORD *)(v11[209] + 32) & 8) != 0)
                  ? (v65 = 512)
                  : (v65 = 1024),
                    v65 < 8 * inited) )
              {
LABEL_x86C4:
                inited = ssl3_send_server_key_exchange((_DWORD *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x8788;
                }

                v11 = *(unsigned int **)(a1 + 88);
                v12 = 0;
              }
              else
              {
LABEL_x8716:
                v12 = 1;
              }

              *(_DWORD *)(a1 + 68) = 0;
              *(_DWORD *)(a1 + 52) = 8544;
              goto LABEL_x8332;
            }

            if ( v6 < 8496 )
            {
              goto LABEL_x8222;
            }

            if ( v6 > 8497 )
            {
              if ( (unsigned int)(v6 - 8512) > 1 )
              {
                goto LABEL_x8222;
              }

              v11 = *(unsigned int **)(a1 + 88);
              v25 = v11[209];
              inited = *(_DWORD *)(v25 + 16);
              if ( (inited & 0x424) != 0 || (*(_DWORD *)(v25 + 12) & 0x100) != 0 )
              {
                v12 = 1;
                *(_DWORD *)(a1 + 52) = 8528;
              }
              else
              {
                inited = ssl3_send_server_certificate((_DWORD *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x8788;
                }

                v12 = *(_DWORD *)(a1 + 300);
                if ( v12 )
                {
                  v12 = 0;
                  *(_DWORD *)(a1 + 52) = 8704;
                }
                else
                {
                  *(_DWORD *)(a1 + 52) = 8528;
                }

                v11 = *(unsigned int **)(a1 + 88);
              }

              *(_DWORD *)(a1 + 68) = 0;
              goto LABEL_x8332;
            }

            inited = ssl3_send_server_hello((_DWORD *)a1);
            if ( inited <= 0 )
            {
              goto LABEL_x8788;
            }

            if ( !*(_DWORD *)(a1 + 108) )
            {
              *(_DWORD *)(a1 + 52) = 8512;
              goto LABEL_x874E;
            }

LABEL_x8740:
            if ( *(_DWORD *)(a1 + 320) )
            {
              *(_DWORD *)(a1 + 52) = 8688;
            }
            else
            {
              *(_DWORD *)(a1 + 52) = 8656;
            }

            goto LABEL_x874E;
          }

          if ( v6 < 8544 )
          {
            goto LABEL_x8222;
          }

          if ( v6 > 8545 )
          {
            if ( (unsigned int)(v6 - 8560) > 1 )
            {
              goto LABEL_x8222;
            }

            if ( v6 == 8560 )
            {
              (*(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 14, 0);
              *(_DWORD *)(a1 + 52) = 8561;
            }

            inited = (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
            if ( inited <= 0 )
            {
              goto LABEL_x8788;
            }

            v11 = *(unsigned int **)(a1 + 88);
            inited = 8576;
            v12 = 0;
            v11[212] = 8576;
            *(_DWORD *)(a1 + 68) = 0;
            *(_DWORD *)(a1 + 52) = 8448;
            goto LABEL_x8332;
          }

          v70 = *(_DWORD *)(a1 + 200);
          if ( (v70 & 1) == 0 || *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156) && (v70 & 4) != 0 )
          {
            v11 = *(unsigned int **)(a1 + 88);
          }
          else
          {
            v11 = *(unsigned int **)(a1 + 88);
            v71 = v11[209];
            inited = *(_DWORD *)(v71 + 16) << 29;
            if ( (*(_DWORD *)(v71 + 16) & 4) == 0 || (inited = v70 << 30, (v70 & 2) != 0) )
            {
              if ( (*(_DWORD *)(v71 + 16) & 0x420) == 0 && (*(_DWORD *)(v71 + 12) & 0x100) == 0 )
              {
                v11[228] = 1;
                inited = ssl3_send_certificate_request((int *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x8788;
                }

                v11 = *(unsigned int **)(a1 + 88);
                *(_DWORD *)(a1 + 52) = 8448;
                v12 = 0;
                v11[212] = 8576;
                *(_DWORD *)(a1 + 68) = 0;
                goto LABEL_x8332;
              }
            }
          }

          v72 = v11[94];
          v11[228] = 0;
          *(_DWORD *)(a1 + 52) = 8560;
          if ( v72 )
          {
            inited = ssl3_digest_cached_records(a1);
            if ( !inited )
            {
              goto LABEL_x885E;
            }

            v11 = *(unsigned int **)(a1 + 88);
            v12 = 1;
          }
          else
          {
            v12 = 1;
          }
        }
        else
        {
          if ( v6 > 8466 )
          {
            if ( v6 != 8469 )
            {
              if ( v6 < 8480 )
              {
                goto LABEL_x8222;
              }

              *(_DWORD *)(a1 + 48) = 0;
              if ( v6 == 8480 )
              {
                (*(void (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 0, 0);
                *(_DWORD *)(a1 + 52) = 8481;
              }

              inited = (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
              if ( inited <= 0 )
              {
                goto LABEL_x8788;
              }

              *(_DWORD *)(*(_DWORD *)(a1 + 88) + 848) = 8482;
              *(_DWORD *)(a1 + 52) = 8448;
              *(_DWORD *)(a1 + 68) = 0;
              inited = ssl3_init_finished_mac(a1);
              v11 = *(unsigned int **)(a1 + 88);
              v12 = 0;
              goto LABEL_x8332;
            }

            goto LABEL_x8462;
          }

          if ( v6 >= 8464 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            inited = ssl3_get_client_hello((int *)a1);
            if ( inited <= 0 )
            {
              goto LABEL_x8788;
            }

            *(_DWORD *)(a1 + 52) = 8469;

LABEL_x8462:
            v11 = *(unsigned int **)(a1 + 88);
            v84 = 112;
            inited = *(_DWORD *)(v11[209] + 12) & 0x400;
            if ( inited )
            {
              inited = *(_DWORD *)(a1 + 408);
              if ( inited )
              {
                if ( !*(_DWORD *)(a1 + 420) )
                {
                  v75 = 115;
                  v84 = 115;

LABEL_x892A:
                  ssl3_send_alert((_DWORD *)a1, 2, v75);
                  if ( v84 != 115 )
                  {
                    ERR_put_error(20, 128, 226, "s3_srvr.c", 385);
                  }

LABEL_x86A0:
                  v16 = -1;
                  *(_DWORD *)(a1 + 52) = 5;

LABEL_x8238:
                  --*(_DWORD *)(a1 + 28);
                  if ( !v4 )
                  {
                    return v16;
                  }

LABEL_x8240:
                  v77 = v16;
                  v4(a1, 8194, v16);
                  return v77;
                }

                inited = SSL_srp_server_param_with_username((_DWORD *)a1, &v84);
                if ( inited < 0 )
                {
                  v16 = inited;
                  *(_DWORD *)(a1 + 24) = 4;
                  goto LABEL_x8238;
                }

                if ( inited )
                {
                  v75 = v84;
                  goto LABEL_x892A;
                }

                v11 = *(unsigned int **)(a1 + 88);
              }
            }

            *(_DWORD *)(a1 + 400) = 2;
            v12 = 0;
            *(_DWORD *)(a1 + 68) = inited;
            *(_DWORD *)(a1 + 52) = 8496;
            goto LABEL_x8332;
          }

          if ( v6 == 8192 )
          {
            goto LABEL_x82BA;
          }

          if ( v6 <= 8192 )
          {
            if ( v6 != 3 )
            {
LABEL_x8222:
              ERR_put_error(20, 128, 255, "s3_srvr.c", 861);
              v16 = -1;
              goto LABEL_x8238;
            }

            ssl3_cleanup_key_block(a1);
            BUF_MEM_free(*(void **)(a1 + 60));
            *(_DWORD *)(a1 + 60) = 0;
            ssl_free_wbio_buffer(a1);
            v67 = *(_DWORD *)(a1 + 400);
            *(_DWORD *)(a1 + 68) = 0;
            if ( v67 != 2 )
            {
              v16 = 1;
              goto LABEL_x8238;
            }

            *(_DWORD *)(a1 + 400) = 0;
            *(_DWORD *)(a1 + 40) = 0;
            ssl_update_cache((_DWORD *)a1, 2);
            ++*(_DWORD *)(*(_DWORD *)(a1 + 228) + 72);
            *(_DWORD *)(a1 + 32) = ssl3_accept;
            if ( !v4 )
            {
              v16 = 1;
              --*(_DWORD *)(a1 + 28);
              return v16;
            }

            ((void (__fastcall *)(int, int))v4)(a1, 32);
            v16 = 1;
            --*(_DWORD *)(a1 + 28);
            goto LABEL_x8240;
          }

          if ( v6 == 8195 )
          {
            goto LABEL_x82BA;
          }

          if ( v6 != 8448 )
          {
            goto LABEL_x8222;
          }

          *(_DWORD *)(a1 + 24) = 2;
          inited = BIO_ctrl(*(_DWORD *)(a1 + 16), 11, 0, 0);
          if ( inited <= 0 )
          {
            v16 = -1;
            goto LABEL_x8238;
          }

          v11 = *(unsigned int **)(a1 + 88);
          *(_DWORD *)(a1 + 24) = 1;
          v12 = 0;
          *(_DWORD *)(a1 + 52) = v11[212];
        }

LABEL_x8332:
        v8 = v12 | v11[213];
        if ( v8 )
        {
          break;
        }
      }
      else
      {
        v7 = *(_DWORD *)(a1 + 88);
        if ( *(_DWORD *)(v7 + 912) )
        {
          inited = ssl3_get_client_certificate((int *)a1);
          if ( inited <= 0 )
          {
            goto LABEL_x8788;
          }

          v7 = *(_DWORD *)(a1 + 88);
          *(_DWORD *)(a1 + 68) = 0;
          *(_DWORD *)(a1 + 52) = 8592;
        }
        else
        {
          *(_DWORD *)(a1 + 68) = 0;
          *(_DWORD *)(a1 + 52) = 8592;
        }

        v8 = *(_DWORD *)(v7 + 852);
        if ( v8 )
        {
          break;
        }
      }

      if ( *(_DWORD *)(a1 + 232) )
      {
        inited = BIO_ctrl(*(_DWORD *)(a1 + 16), 11, v8, v8);
        if ( inited <= 0 )
        {
LABEL_x8788:
          v16 = inited;
          goto LABEL_x8238;
        }
      }

      if ( !v4 )
      {
        break;
      }

      v9 = *(_DWORD *)(a1 + 52);
      if ( v6 == v9 )
      {
        goto LABEL_x808A;
      }

      *(_DWORD *)(a1 + 52) = v6;
      v6 = v9;
      inited = ((int (__fastcall *)(int, int, int))v4)(a1, 8193, 1);
      *(_DWORD *)(a1 + 52) = v9;
      if ( v9 > 8577 )
      {
        goto LABEL_x80E8;
      }
    }

    v6 = *(_DWORD *)(a1 + 52);
  }

LABEL_x80E8:
  if ( v6 <= 8673 )
  {
    if ( v6 >= 8672 )
    {
      inited = ssl3_send_finished(
                 (_DWORD *)a1,
                 8672,
                 8673,
                 *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 40),
                 *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 44));
      if ( inited <= 0 )
      {
        goto LABEL_x8788;
      }

      v10 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 52) = 8448;
      if ( v10 )
      {
        v11 = *(unsigned int **)(a1 + 88);
        if ( v11[263] )
        {
          v11[212] = 8720;
        }
        else
        {
          v11[212] = 8640;
        }
      }
      else
      {
        v11 = *(unsigned int **)(a1 + 88);
        v11[212] = 3;
      }

      *(_DWORD *)(a1 + 68) = 0;
      v12 = 0;
      goto LABEL_x8332;
    }

    if ( v6 > 8609 )
    {
      if ( v6 < 8640 )
      {
        goto LABEL_x8222;
      }

      if ( v6 <= 8641 )
      {
        v66 = *(_DWORD **)(a1 + 88);
        if ( !v66[96] )
        {
          *v66 |= 128u;
        }

        inited = ssl3_get_finished((_DWORD *)a1, 8640);
        if ( inited <= 0 )
        {
          goto LABEL_x8788;
        }

        if ( *(_DWORD *)(a1 + 108) )
        {
          *(_DWORD *)(a1 + 52) = 3;

LABEL_x874E:
          *(_DWORD *)(a1 + 68) = 0;
          v12 = 0;
          v11 = *(unsigned int **)(a1 + 88);
          goto LABEL_x8332;
        }

        goto LABEL_x8740;
      }

      if ( (unsigned int)(v6 - 8656) > 1 )
      {
        goto LABEL_x8222;
      }

      v22 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
      *(_DWORD *)(*(_DWORD *)(a1 + 192) + 180) = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 836);
      if ( !(*(int (__fastcall **)(int))(v22 + 8))(a1) )
      {
        goto LABEL_x86A0;
      }

      inited = ssl3_send_change_cipher_spec((_DWORD *)a1, 8656, 8657);
      if ( inited <= 0 )
      {
        goto LABEL_x8788;
      }

      v23 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 52) = 8672;
      *(_DWORD *)(a1 + 68) = 0;
      inited = (*(int (__fastcall **)(int, int))(*(_DWORD *)(v23 + 100) + 16))(a1, 34);
      if ( !inited )
      {
        goto LABEL_x86A0;
      }
    }
    else
    {
      if ( v6 >= 8608 )
      {
        inited = ssl3_get_cert_verify(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x8788;
        }

LABEL_x81F0:
        v11 = *(unsigned int **)(a1 + 88);
        inited = 8720;
        v12 = 0;
        v14 = v11[263];
        *(_DWORD *)(a1 + 68) = 0;
        if ( v14 )
        {
          v15 = 8720;
        }
        else
        {
          v15 = 8640;
        }

        *(_DWORD *)(a1 + 52) = v15;
        goto LABEL_x8332;
      }

      if ( (unsigned int)(v6 - 8592) > 1 )
      {
        goto LABEL_x8222;
      }

      inited = ssl3_get_client_key_exchange((int *)a1);
      if ( inited <= 0 )
      {
        goto LABEL_x8788;
      }

      if ( inited == 2 )
      {
        goto LABEL_x81F0;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) != 0 )
      {
        v68 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a1 + 52) = 8608;
        *(_DWORD *)(a1 + 68) = 0;
        if ( *(_DWORD *)(v68 + 156) )
        {
          v69 = *(_DWORD **)(a1 + 88);
          if ( !v69[94] )
          {
            v76 = 633;
            goto LABEL_x8A68;
          }

          *v69 |= 32u;
          inited = ssl3_digest_cached_records(a1);
          if ( !inited )
          {
            goto LABEL_x885E;
          }
        }
      }
      else
      {
        v11 = *(unsigned int **)(a1 + 88);
        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 8608;
        if ( v11[94] )
        {
          if ( !ssl3_digest_cached_records(a1) )
          {
            goto LABEL_x885E;
          }

          v11 = *(unsigned int **)(a1 + 88);
        }

        v27 = (_DWORD *)v11[95];
        if ( *v27 )
        {
          v28 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v29 = EVP_MD_CTX_md(*v27);
          v31 = EVP_MD_type(v29, v30);
          v28(a1, v31, *(_DWORD *)(a1 + 88) + 436);
          v32 = EVP_MD_CTX_md(**(_DWORD **)(*(_DWORD *)(a1 + 88) + 380));
          v33 = EVP_MD_size(v32);
          if ( v33 < 0 )
          {
            goto LABEL_x86A0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v34 = v33;
          v27 = (_DWORD *)v11[95];
        }
        else
        {
          v34 = 0;
        }

        v35 = v27[1];
        if ( v35 )
        {
          v78 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v36 = EVP_MD_CTX_md(v35);
          v38 = EVP_MD_type(v36, v37);
          v78(a1, v38, *(_DWORD *)(a1 + 88) + v34 + 436);
          v39 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 4));
          v40 = EVP_MD_size(v39);
          if ( v40 < 0 )
          {
            goto LABEL_x86A0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v34 += v40;
          v27 = (_DWORD *)v11[95];
        }

        v41 = v27[2];
        if ( v41 )
        {
          v79 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v42 = EVP_MD_CTX_md(v41);
          v44 = EVP_MD_type(v42, v43);
          v79(a1, v44, *(_DWORD *)(a1 + 88) + v34 + 436);
          v45 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 8));
          v46 = EVP_MD_size(v45);
          if ( v46 < 0 )
          {
            goto LABEL_x86A0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v34 += v46;
          v27 = (_DWORD *)v11[95];
        }

        v47 = v27[3];
        if ( v47 )
        {
          v80 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v48 = EVP_MD_CTX_md(v47);
          v50 = EVP_MD_type(v48, v49);
          v80(a1, v50, *(_DWORD *)(a1 + 88) + v34 + 436);
          v51 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 12));
          v52 = EVP_MD_size(v51);
          if ( v52 < 0 )
          {
            goto LABEL_x86A0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v34 += v52;
          v27 = (_DWORD *)v11[95];
        }

        v53 = v27[4];
        if ( v53 )
        {
          v81 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v54 = EVP_MD_CTX_md(v53);
          v56 = EVP_MD_type(v54, v55);
          v81(a1, v56, *(_DWORD *)(a1 + 88) + v34 + 436);
          v57 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 16));
          v58 = EVP_MD_size(v57);
          if ( v58 < 0 )
          {
            goto LABEL_x86A0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v34 += v58;
          v27 = (_DWORD *)v11[95];
        }

        inited = v27[5];
        if ( !inited )
        {
          v12 = 0;
          goto LABEL_x8332;
        }

        v82 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
        v59 = EVP_MD_CTX_md(inited);
        v61 = EVP_MD_type(v59, v60);
        v82(a1, v61, *(_DWORD *)(a1 + 88) + v34 + 436);
        v62 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 20));
        inited = EVP_MD_size(v62);
        if ( inited < 0 )
        {
          goto LABEL_x86A0;
        }
      }
    }

    v11 = *(unsigned int **)(a1 + 88);
    v12 = 0;
    goto LABEL_x8332;
  }

  if ( v6 <= 8721 )
  {
    if ( v6 < 8720 )
    {
      if ( v6 < 8688 )
      {
        goto LABEL_x8222;
      }

      if ( v6 <= 8689 )
      {
        inited = ssl3_send_newsession_ticket(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x8788;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 8656;
        v12 = 0;
        v11 = *(unsigned int **)(a1 + 88);
      }
      else
      {
        if ( (unsigned int)(v6 - 8704) > 1 )
        {
          goto LABEL_x8222;
        }

        inited = ssl3_send_cert_status(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x8788;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 8528;
        v12 = 0;
        v11 = *(unsigned int **)(a1 + 88);
      }
    }
    else
    {
      v13 = *(_DWORD **)(a1 + 88);
      if ( !v13[96] )
      {
        *v13 |= 128u;
      }

      inited = ssl3_get_next_proto(a1);
      if ( inited <= 0 )
      {
        goto LABEL_x8788;
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 52) = 8640;
      v12 = 0;
      v11 = *(unsigned int **)(a1 + 88);
    }

    goto LABEL_x8332;
  }

  if ( v6 != 16384 && v6 != 24576 )
  {
    if ( v6 != 12292 )
    {
      goto LABEL_x8222;
    }

    *(_DWORD *)(a1 + 400) = 1;
  }

LABEL_x82BA:
  *(_DWORD *)(a1 + 36) = 1;
  if ( v4 )
  {
    inited = ((int (__fastcall *)(int, int))v4)(a1, 16);
  }

  if ( *(int *)a1 >> 8 == 3 )
  {
    v18 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 4) = 8192;
    if ( !v18 )
    {
      v73 = BUF_MEM_new(inited);
      v74 = (void *)v73;
      if ( !v73 )
      {
        goto LABEL_x86A0;
      }

      if ( !BUF_MEM_grow(v73, 16384) )
      {
        BUF_MEM_free(v74);
        v16 = -1;
        *(_DWORD *)(a1 + 52) = 5;
        goto LABEL_x8238;
      }

      *(_DWORD *)(a1 + 60) = v74;
    }

    if ( !ssl3_setup_buffers((_DWORD *)a1) )
    {
      goto LABEL_x86A0;
    }

    v11 = *(unsigned int **)(a1 + 88);
    v19 = *(_DWORD *)(a1 + 52);
    *(_DWORD *)(a1 + 68) = 0;
    v20 = *v11;
    v11[96] = 0;
    *v11 = v20 & 0xFFFFFF6F;
    if ( v19 == 12292 )
    {
      if ( !v11[262] && (*(_DWORD *)(a1 + 256) & 0x40000) == 0 )
      {
        ERR_put_error(20, 128, 338, "s3_srvr.c", 325);
        ssl3_send_alert((_DWORD *)a1, 2, 40);
        v16 = -1;
        *(_DWORD *)(a1 + 52) = 5;
        goto LABEL_x8238;
      }

      v26 = *(_DWORD *)(a1 + 228);
      v12 = 0;
      inited = *(_DWORD *)(v26 + 68) + 1;
      *(_DWORD *)(v26 + 68) = inited;
      *(_DWORD *)(a1 + 52) = 8480;
    }
    else
    {
      if ( !ssl_init_wbio_buffer(a1, 1) )
      {
        goto LABEL_x86A0;
      }

      ssl3_init_finished_mac(a1);
      v21 = *(_DWORD *)(a1 + 228);
      v12 = 0;
      *(_DWORD *)(a1 + 52) = 8464;
      v11 = *(unsigned int **)(a1 + 88);
      inited = *(_DWORD *)(v21 + 64) + 1;
      *(_DWORD *)(v21 + 64) = inited;
    }

    goto LABEL_x8332;
  }

  v76 = 268;

LABEL_x8A68:
  ERR_put_error(20, 128, 68, "s3_srvr.c", v76);

LABEL_x885E:
  v16 = -1;
  *(_DWORD *)(a1 + 52) = 5;
  return v16;
}
