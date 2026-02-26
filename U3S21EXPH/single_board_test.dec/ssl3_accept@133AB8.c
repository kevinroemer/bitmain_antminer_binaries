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
  int v12; // r1
  int v13; // r2
  _DWORD *v14; // r3
  unsigned int v15; // r1
  int v16; // r1
  int v17; // r3
  int v19; // r3
  int v20; // r2
  unsigned int v21; // r1
  int v22; // r1
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r3
  unsigned int v27; // r1
  int v28; // r1
  int v29; // r1
  _DWORD *v30; // r2
  void (__fastcall *v31)(int, int, int); // r11
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r11
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r0
  int v51; // r0
  int v52; // r0
  int v53; // r0
  int v54; // r0
  int v55; // r0
  int v56; // r0
  int v57; // r0
  int v58; // r0
  int v59; // r0
  unsigned int v60; // r1
  int v61; // r2
  int v62; // r2
  _DWORD *v63; // r3
  int v64; // r3
  int v65; // r3
  _DWORD *v66; // r3
  int v67; // r2
  unsigned int v68; // r1
  unsigned int v69; // r2
  int v70; // r0
  void *v71; // r11
  int v72; // r2
  int v73; // r3
  int v74; // [sp+Ch] [bp-10h]
  void (__fastcall *v75)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v76)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v77)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v78)(int, int, int); // [sp+Ch] [bp-10h]
  void (__fastcall *v79)(int, int, int); // [sp+Ch] [bp-10h]
  time_t v80; // [sp+10h] [bp-Ch] BYREF
  int v81; // [sp+14h] [bp-8h] BYREF

  v80 = sub_4B444(nullptr);
  v2 = RAND_add(&v80, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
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
    v26 = *(_DWORD *)(a1 + 396);
    *(_DWORD *)(a1 + 392) = 0;
    *(_DWORD *)(a1 + 396) = v26 + 1;
  }

  v6 = *(_DWORD *)(a1 + 52);

LABEL_x3B32:
  while ( v6 <= 8577 )
  {
    while ( 1 )
    {
      if ( v6 < 8576 )
      {
        if ( v6 == 8482 )
        {
          v13 = 0;
          *(_DWORD *)(a1 + 52) = 3;
          v11 = *(unsigned int **)(a1 + 88);
          goto LABEL_x3DDA;
        }

        if ( v6 > 8482 )
        {
          if ( v6 <= 8529 )
          {
            if ( v6 >= 8528 )
            {
              v11 = *(unsigned int **)(a1 + 88);
              v60 = v11[209];
              v61 = *(_DWORD *)(v60 + 12);
              v11[220] = 0;
              if ( (v61 & 0x100) != 0 && *(_DWORD *)(*(_DWORD *)(a1 + 228) + 332) )
              {
                goto LABEL_x416C;
              }

              if ( (v61 & 0x488) != 0 )
              {
                goto LABEL_x416C;
              }

              inited = v61 << 31;
              if ( (v61 & 1) == 0 )
              {
                goto LABEL_x41BE;
              }

              inited = *(_DWORD *)(*(_DWORD *)(a1 + 152) + 64);
              if ( !inited
                || (*(_DWORD *)(v60 + 32) & 2) != 0
                && ((inited = EVP_PKEY_size(inited),
                     v11 = *(unsigned int **)(a1 + 88),
                     (*(_DWORD *)(v11[209] + 32) & 8) != 0)
                  ? (v62 = 512)
                  : (v62 = 1024),
                    v62 < 8 * inited) )
              {
LABEL_x416C:
                inited = ssl3_send_server_key_exchange((_DWORD *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x4230;
                }

                v11 = *(unsigned int **)(a1 + 88);
                v13 = 0;
              }
              else
              {
LABEL_x41BE:
                v13 = 1;
              }

              *(_DWORD *)(a1 + 68) = 0;
              *(_DWORD *)(a1 + 52) = 8544;
              goto LABEL_x3DDA;
            }

            if ( v6 < 8496 )
            {
              goto LABEL_x3CCA;
            }

            if ( v6 > 8497 )
            {
              if ( (unsigned int)(v6 - 8512) > 1 )
              {
                goto LABEL_x3CCA;
              }

              v11 = *(unsigned int **)(a1 + 88);
              v27 = v11[209];
              inited = *(_DWORD *)(v27 + 16);
              if ( (inited & 0x424) != 0 || (*(_DWORD *)(v27 + 12) & 0x100) != 0 )
              {
                v13 = 1;
                *(_DWORD *)(a1 + 52) = 8528;
              }
              else
              {
                inited = ssl3_send_server_certificate((_DWORD *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x4230;
                }

                v13 = *(_DWORD *)(a1 + 300);
                if ( v13 )
                {
                  v13 = 0;
                  *(_DWORD *)(a1 + 52) = 8704;
                }
                else
                {
                  *(_DWORD *)(a1 + 52) = 8528;
                }

                v11 = *(unsigned int **)(a1 + 88);
              }

              *(_DWORD *)(a1 + 68) = 0;
              goto LABEL_x3DDA;
            }

            inited = ssl3_send_server_hello((_DWORD *)a1);
            if ( inited <= 0 )
            {
              goto LABEL_x4230;
            }

            if ( !*(_DWORD *)(a1 + 108) )
            {
              *(_DWORD *)(a1 + 52) = 8512;
              goto LABEL_x41F6;
            }

LABEL_x41E8:
            if ( *(_DWORD *)(a1 + 320) )
            {
              *(_DWORD *)(a1 + 52) = 8688;
            }
            else
            {
              *(_DWORD *)(a1 + 52) = 8656;
            }

            goto LABEL_x41F6;
          }

          if ( v6 < 8544 )
          {
            goto LABEL_x3CCA;
          }

          if ( v6 > 8545 )
          {
            if ( (unsigned int)(v6 - 8560) > 1 )
            {
              goto LABEL_x3CCA;
            }

            if ( v6 == 8560 )
            {
              (*(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 14, 0);
              *(_DWORD *)(a1 + 52) = 8561;
            }

            inited = (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
            if ( inited <= 0 )
            {
              goto LABEL_x4230;
            }

            v11 = *(unsigned int **)(a1 + 88);
            inited = 8576;
            v13 = 0;
            v11[212] = 8576;
            *(_DWORD *)(a1 + 68) = 0;
            *(_DWORD *)(a1 + 52) = 8448;
            goto LABEL_x3DDA;
          }

          v67 = *(_DWORD *)(a1 + 200);
          if ( (v67 & 1) == 0 || *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156) && (v67 & 4) != 0 )
          {
            v11 = *(unsigned int **)(a1 + 88);
          }
          else
          {
            v11 = *(unsigned int **)(a1 + 88);
            v68 = v11[209];
            inited = *(_DWORD *)(v68 + 16) << 29;
            if ( (*(_DWORD *)(v68 + 16) & 4) == 0 || (inited = v67 << 30, (v67 & 2) != 0) )
            {
              if ( (*(_DWORD *)(v68 + 16) & 0x420) == 0 && (*(_DWORD *)(v68 + 12) & 0x100) == 0 )
              {
                v11[228] = 1;
                inited = ssl3_send_certificate_request((int *)a1);
                if ( inited <= 0 )
                {
                  goto LABEL_x4230;
                }

                v11 = *(unsigned int **)(a1 + 88);
                *(_DWORD *)(a1 + 52) = 8448;
                v13 = 0;
                v11[212] = 8576;
                *(_DWORD *)(a1 + 68) = 0;
                goto LABEL_x3DDA;
              }
            }
          }

          v69 = v11[94];
          v11[228] = 0;
          *(_DWORD *)(a1 + 52) = 8560;
          if ( v69 )
          {
            inited = ssl3_digest_cached_records(a1, 8560);
            if ( !inited )
            {
              goto LABEL_x4306;
            }

            v11 = *(unsigned int **)(a1 + 88);
            v13 = 1;
          }
          else
          {
            v13 = 1;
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
                goto LABEL_x3CCA;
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
                goto LABEL_x4230;
              }

              *(_DWORD *)(*(_DWORD *)(a1 + 88) + 848) = 8482;
              *(_DWORD *)(a1 + 52) = 8448;
              *(_DWORD *)(a1 + 68) = 0;
              inited = ssl3_init_finished_mac(a1, v12);
              v11 = *(unsigned int **)(a1 + 88);
              v13 = 0;
              goto LABEL_x3DDA;
            }

            goto LABEL_x3F0A;
          }

          if ( v6 >= 8464 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            inited = ssl3_get_client_hello((int *)a1);
            if ( inited <= 0 )
            {
              goto LABEL_x4230;
            }

            *(_DWORD *)(a1 + 52) = 8469;

LABEL_x3F0A:
            v11 = *(unsigned int **)(a1 + 88);
            v81 = 112;
            inited = *(_DWORD *)(v11[209] + 12) & 0x400;
            if ( inited )
            {
              inited = *(_DWORD *)(a1 + 408);
              if ( inited )
              {
                if ( !*(_DWORD *)(a1 + 420) )
                {
                  v72 = 115;
                  v81 = 115;

LABEL_x43D2:
                  ssl3_send_alert(a1, 2, v72);
                  if ( v81 != 115 )
                  {
                    ERR_put_error(20, 128, 226, "s3_srvr.c", 385);
                  }

LABEL_x4148:
                  v17 = -1;
                  *(_DWORD *)(a1 + 52) = 5;

LABEL_x3CE0:
                  --*(_DWORD *)(a1 + 28);
                  if ( !v4 )
                  {
                    return v17;
                  }

LABEL_x3CE8:
                  v74 = v17;
                  v4(a1, 8194, v17);
                  return v74;
                }

                inited = SSL_srp_server_param_with_username((_DWORD *)a1, &v81);
                if ( inited < 0 )
                {
                  v17 = inited;
                  *(_DWORD *)(a1 + 24) = 4;
                  goto LABEL_x3CE0;
                }

                if ( inited )
                {
                  v72 = v81;
                  goto LABEL_x43D2;
                }

                v11 = *(unsigned int **)(a1 + 88);
              }
            }

            *(_DWORD *)(a1 + 400) = 2;
            v13 = 0;
            *(_DWORD *)(a1 + 68) = inited;
            *(_DWORD *)(a1 + 52) = 8496;
            goto LABEL_x3DDA;
          }

          if ( v6 == 8192 )
          {
            goto LABEL_x3D62;
          }

          if ( v6 <= 8192 )
          {
            if ( v6 != 3 )
            {
LABEL_x3CCA:
              ERR_put_error(20, 128, 255, "s3_srvr.c", 861);
              v17 = -1;
              goto LABEL_x3CE0;
            }

            ssl3_cleanup_key_block(a1);
            BUF_MEM_free(*(void **)(a1 + 60));
            *(_DWORD *)(a1 + 60) = 0;
            ssl_free_wbio_buffer(a1);
            v64 = *(_DWORD *)(a1 + 400);
            *(_DWORD *)(a1 + 68) = 0;
            if ( v64 != 2 )
            {
              v17 = 1;
              goto LABEL_x3CE0;
            }

            *(_DWORD *)(a1 + 400) = 0;
            *(_DWORD *)(a1 + 40) = 0;
            ssl_update_cache((_DWORD *)a1, 2);
            ++*(_DWORD *)(*(_DWORD *)(a1 + 228) + 72);
            *(_DWORD *)(a1 + 32) = ssl3_accept;
            if ( !v4 )
            {
              v17 = 1;
              --*(_DWORD *)(a1 + 28);
              return v17;
            }

            ((void (__fastcall *)(int, int))v4)(a1, 32);
            v17 = 1;
            --*(_DWORD *)(a1 + 28);
            goto LABEL_x3CE8;
          }

          if ( v6 == 8195 )
          {
            goto LABEL_x3D62;
          }

          if ( v6 != 8448 )
          {
            goto LABEL_x3CCA;
          }

          *(_DWORD *)(a1 + 24) = 2;
          inited = BIO_ctrl(*(_DWORD *)(a1 + 16), 11, 0, 0);
          if ( inited <= 0 )
          {
            v17 = -1;
            goto LABEL_x3CE0;
          }

          v11 = *(unsigned int **)(a1 + 88);
          *(_DWORD *)(a1 + 24) = 1;
          v13 = 0;
          *(_DWORD *)(a1 + 52) = v11[212];
        }

LABEL_x3DDA:
        v8 = v13 | v11[213];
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
            goto LABEL_x4230;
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
LABEL_x4230:
          v17 = inited;
          goto LABEL_x3CE0;
        }
      }

      if ( !v4 )
      {
        break;
      }

      v9 = *(_DWORD *)(a1 + 52);
      if ( v6 == v9 )
      {
        goto LABEL_x3B32;
      }

      *(_DWORD *)(a1 + 52) = v6;
      v6 = v9;
      inited = ((int (__fastcall *)(int, int, int))v4)(a1, 8193, 1);
      *(_DWORD *)(a1 + 52) = v9;
      if ( v9 > 8577 )
      {
        goto LABEL_x3B90;
      }
    }

    v6 = *(_DWORD *)(a1 + 52);
  }

LABEL_x3B90:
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
        goto LABEL_x4230;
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
      v13 = 0;
      goto LABEL_x3DDA;
    }

    if ( v6 > 8609 )
    {
      if ( v6 < 8640 )
      {
        goto LABEL_x3CCA;
      }

      if ( v6 <= 8641 )
      {
        v63 = *(_DWORD **)(a1 + 88);
        if ( !v63[96] )
        {
          *v63 |= 128u;
        }

        inited = ssl3_get_finished((_DWORD *)a1, 8640);
        if ( inited <= 0 )
        {
          goto LABEL_x4230;
        }

        if ( *(_DWORD *)(a1 + 108) )
        {
          *(_DWORD *)(a1 + 52) = 3;

LABEL_x41F6:
          *(_DWORD *)(a1 + 68) = 0;
          v13 = 0;
          v11 = *(unsigned int **)(a1 + 88);
          goto LABEL_x3DDA;
        }

        goto LABEL_x41E8;
      }

      if ( (unsigned int)(v6 - 8656) > 1 )
      {
        goto LABEL_x3CCA;
      }

      v24 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
      *(_DWORD *)(*(_DWORD *)(a1 + 192) + 180) = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 836);
      if ( !(*(int (__fastcall **)(int))(v24 + 8))(a1) )
      {
        goto LABEL_x4148;
      }

      inited = ssl3_send_change_cipher_spec((_DWORD *)a1, 8656, 8657);
      if ( inited <= 0 )
      {
        goto LABEL_x4230;
      }

      v25 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 52) = 8672;
      *(_DWORD *)(a1 + 68) = 0;
      inited = (*(int (__fastcall **)(int, int))(*(_DWORD *)(v25 + 100) + 16))(a1, 34);
      if ( !inited )
      {
        goto LABEL_x4148;
      }
    }
    else
    {
      if ( v6 >= 8608 )
      {
        inited = ssl3_get_cert_verify(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x4230;
        }

LABEL_x3C98:
        v11 = *(unsigned int **)(a1 + 88);
        inited = 8720;
        v13 = 0;
        v15 = v11[263];
        *(_DWORD *)(a1 + 68) = 0;
        if ( v15 )
        {
          v16 = 8720;
        }
        else
        {
          v16 = 8640;
        }

        *(_DWORD *)(a1 + 52) = v16;
        goto LABEL_x3DDA;
      }

      if ( (unsigned int)(v6 - 8592) > 1 )
      {
        goto LABEL_x3CCA;
      }

      inited = ssl3_get_client_key_exchange((int *)a1);
      if ( inited <= 0 )
      {
        goto LABEL_x4230;
      }

      if ( inited == 2 )
      {
        goto LABEL_x3C98;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) != 0 )
      {
        v65 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a1 + 52) = 8608;
        *(_DWORD *)(a1 + 68) = 0;
        if ( *(_DWORD *)(v65 + 156) )
        {
          v66 = *(_DWORD **)(a1 + 88);
          if ( !v66[94] )
          {
            v73 = 633;
            goto LABEL_x4510;
          }

          *v66 |= 32u;
          inited = ssl3_digest_cached_records(a1, v29);
          if ( !inited )
          {
            goto LABEL_x4306;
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
          if ( !ssl3_digest_cached_records(a1, v29) )
          {
            goto LABEL_x4306;
          }

          v11 = *(unsigned int **)(a1 + 88);
        }

        v30 = (_DWORD *)v11[95];
        if ( *v30 )
        {
          v31 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v32 = EVP_MD_CTX_md(*v30);
          v33 = EVP_MD_type(v32);
          v31(a1, v33, *(_DWORD *)(a1 + 88) + 436);
          v34 = EVP_MD_CTX_md(**(_DWORD **)(*(_DWORD *)(a1 + 88) + 380));
          v35 = EVP_MD_size(v34);
          if ( v35 < 0 )
          {
            goto LABEL_x4148;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v36 = v35;
          v30 = (_DWORD *)v11[95];
        }
        else
        {
          v36 = 0;
        }

        v37 = v30[1];
        if ( v37 )
        {
          v75 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v38 = EVP_MD_CTX_md(v37);
          v39 = EVP_MD_type(v38);
          v75(a1, v39, *(_DWORD *)(a1 + 88) + v36 + 436);
          v40 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 4));
          v41 = EVP_MD_size(v40);
          if ( v41 < 0 )
          {
            goto LABEL_x4148;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v36 += v41;
          v30 = (_DWORD *)v11[95];
        }

        v42 = v30[2];
        if ( v42 )
        {
          v76 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v43 = EVP_MD_CTX_md(v42);
          v44 = EVP_MD_type(v43);
          v76(a1, v44, *(_DWORD *)(a1 + 88) + v36 + 436);
          v45 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 8));
          v46 = EVP_MD_size(v45);
          if ( v46 < 0 )
          {
            goto LABEL_x4148;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v36 += v46;
          v30 = (_DWORD *)v11[95];
        }

        v47 = v30[3];
        if ( v47 )
        {
          v77 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v48 = EVP_MD_CTX_md(v47);
          v49 = EVP_MD_type(v48);
          v77(a1, v49, *(_DWORD *)(a1 + 88) + v36 + 436);
          v50 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 12));
          v51 = EVP_MD_size(v50);
          if ( v51 < 0 )
          {
            goto LABEL_x4148;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v36 += v51;
          v30 = (_DWORD *)v11[95];
        }

        v52 = v30[4];
        if ( v52 )
        {
          v78 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
          v53 = EVP_MD_CTX_md(v52);
          v54 = EVP_MD_type(v53);
          v78(a1, v54, *(_DWORD *)(a1 + 88) + v36 + 436);
          v55 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 16));
          v56 = EVP_MD_size(v55);
          if ( v56 < 0 )
          {
            goto LABEL_x4148;
          }

          v11 = *(unsigned int **)(a1 + 88);
          v36 += v56;
          v30 = (_DWORD *)v11[95];
        }

        inited = v30[5];
        if ( !inited )
        {
          v13 = 0;
          goto LABEL_x3DDA;
        }

        v79 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 28);
        v57 = EVP_MD_CTX_md(inited);
        v58 = EVP_MD_type(v57);
        v79(a1, v58, *(_DWORD *)(a1 + 88) + v36 + 436);
        v59 = EVP_MD_CTX_md(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 20));
        inited = EVP_MD_size(v59);
        if ( inited < 0 )
        {
          goto LABEL_x4148;
        }
      }
    }

    v11 = *(unsigned int **)(a1 + 88);
    v13 = 0;
    goto LABEL_x3DDA;
  }

  if ( v6 <= 8721 )
  {
    if ( v6 < 8720 )
    {
      if ( v6 < 8688 )
      {
        goto LABEL_x3CCA;
      }

      if ( v6 <= 8689 )
      {
        inited = ssl3_send_newsession_ticket(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x4230;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 8656;
        v13 = 0;
        v11 = *(unsigned int **)(a1 + 88);
      }
      else
      {
        if ( (unsigned int)(v6 - 8704) > 1 )
        {
          goto LABEL_x3CCA;
        }

        inited = ssl3_send_cert_status(a1);
        if ( inited <= 0 )
        {
          goto LABEL_x4230;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 8528;
        v13 = 0;
        v11 = *(unsigned int **)(a1 + 88);
      }
    }
    else
    {
      v14 = *(_DWORD **)(a1 + 88);
      if ( !v14[96] )
      {
        *v14 |= 128u;
      }

      inited = ssl3_get_next_proto(a1);
      if ( inited <= 0 )
      {
        goto LABEL_x4230;
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 52) = 8640;
      v13 = 0;
      v11 = *(unsigned int **)(a1 + 88);
    }

    goto LABEL_x3DDA;
  }

  if ( v6 != 16384 && v6 != 24576 )
  {
    if ( v6 != 12292 )
    {
      goto LABEL_x3CCA;
    }

    *(_DWORD *)(a1 + 400) = 1;
  }

LABEL_x3D62:
  *(_DWORD *)(a1 + 36) = 1;
  if ( v4 )
  {
    inited = ((int (__fastcall *)(int, int))v4)(a1, 16);
  }

  if ( *(int *)a1 >> 8 == 3 )
  {
    v19 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 4) = 8192;
    if ( !v19 )
    {
      v70 = BUF_MEM_new(inited);
      v71 = (void *)v70;
      if ( !v70 )
      {
        goto LABEL_x4148;
      }

      if ( !BUF_MEM_grow(v70, 16384) )
      {
        BUF_MEM_free(v71);
        v17 = -1;
        *(_DWORD *)(a1 + 52) = 5;
        goto LABEL_x3CE0;
      }

      *(_DWORD *)(a1 + 60) = v71;
    }

    if ( !ssl3_setup_buffers((_DWORD *)a1) )
    {
      goto LABEL_x4148;
    }

    v11 = *(unsigned int **)(a1 + 88);
    v20 = *(_DWORD *)(a1 + 52);
    *(_DWORD *)(a1 + 68) = 0;
    v21 = *v11;
    v11[96] = 0;
    *v11 = v21 & 0xFFFFFF6F;
    if ( v20 == 12292 )
    {
      if ( !v11[262] && (*(_DWORD *)(a1 + 256) & 0x40000) == 0 )
      {
        ERR_put_error(20, 128, 338, "s3_srvr.c", 325);
        ssl3_send_alert(a1, 2, 40);
        v17 = -1;
        *(_DWORD *)(a1 + 52) = 5;
        goto LABEL_x3CE0;
      }

      v28 = *(_DWORD *)(a1 + 228);
      v13 = 0;
      inited = *(_DWORD *)(v28 + 68) + 1;
      *(_DWORD *)(v28 + 68) = inited;
      *(_DWORD *)(a1 + 52) = 8480;
    }
    else
    {
      if ( !ssl_init_wbio_buffer(a1, 1) )
      {
        goto LABEL_x4148;
      }

      ssl3_init_finished_mac(a1, v22);
      v23 = *(_DWORD *)(a1 + 228);
      v13 = 0;
      *(_DWORD *)(a1 + 52) = 8464;
      v11 = *(unsigned int **)(a1 + 88);
      inited = *(_DWORD *)(v23 + 64) + 1;
      *(_DWORD *)(v23 + 64) = inited;
    }

    goto LABEL_x3DDA;
  }

  v73 = 268;

LABEL_x4510:
  ERR_put_error(20, 128, 68, "s3_srvr.c", v73);

LABEL_x4306:
  v17 = -1;
  *(_DWORD *)(a1 + 52) = 5;
  return v17;
}
