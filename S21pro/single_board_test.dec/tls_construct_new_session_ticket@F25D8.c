int __fastcall tls_construct_new_session_ticket(int *a1, int a2)
{
  int *v2; // r3
  _DWORD *v5; // r6
  int v6; // r5
  int v7; // r3
  _BOOL4 v8; // r2
  int v9; // r8
  int v10; // r7
  _DWORD *v11; // r5
  int v12; // r1
  int (__fastcall *v14)(int *, _DWORD); // r3
  int *v15; // r3
  int v16; // r3
  _BOOL4 v17; // r2
  int v18; // r3
  int v19; // r2
  int v20; // r0
  int v21; // r10
  _BOOL4 v22; // r6
  int v23; // r5
  int v24; // r9
  int v25; // r8
  int v26; // r7
  int *v27; // r2
  int v28; // r2
  _BOOL4 v29; // r1
  __int64 v30; // r2
  int v31; // r5
  int v32; // kr00_4
  int v33; // r0
  bool v34; // zf
  int v35; // r3
  int v36; // r0
  int v37; // r3
  int v38; // r0
  _BOOL4 v39; // r10
  int v40; // r2
  unsigned int v41; // r3
  unsigned int v42; // r5
  int v43; // r2
  unsigned int v44; // r3
  int v45; // r5
  time_t v46; // r0
  int v47; // r3
  int v48; // r5
  int v49; // r0
  _DWORD *v50; // r1
  int (__fastcall *v51)(int *, _DWORD); // r3
  int v52; // r0
  int (__fastcall *v53)(int *, _DWORD *, _BYTE *, int, int, int); // r6
  int v54; // r0
  int v55; // r3
  int v56; // r10
  int v57; // r0
  int v58; // r6
  int v59; // r0
  int v60; // r1
  int v61; // r2
  int v62; // r3
  _DWORD *v63; // [sp+20h] [bp-6Ch]
  int v64; // [sp+24h] [bp-68h]
  int v65; // [sp+24h] [bp-68h]
  int v66; // [sp+28h] [bp-64h]
  int v67; // [sp+2Ch] [bp-60h]
  int v68; // [sp+30h] [bp-5Ch] BYREF
  int v69; // [sp+34h] [bp-58h] BYREF
  int v70; // [sp+38h] [bp-54h] BYREF
  int v71; // [sp+3Ch] [bp-50h] BYREF
  int v72; // [sp+40h] [bp-4Ch] BYREF
  int v73; // [sp+44h] [bp-48h] BYREF
  int v74; // [sp+48h] [bp-44h] BYREF
  int v75; // [sp+4Ch] [bp-40h] BYREF
  int v76; // [sp+50h] [bp-3Ch] BYREF
  unsigned int v77; // [sp+54h] [bp-38h] BYREF
  int v78; // [sp+58h] [bp-34h] BYREF
  int v79; // [sp+5Ch] [bp-30h] BYREF
  _BYTE v80[8]; // [sp+60h] [bp-2Ch] BYREF
  _BYTE v81[16]; // [sp+68h] [bp-24h] BYREF
  _DWORD v82[4]; // [sp+78h] [bp-14h] BYREF

  v2 = (int *)a1[1];
  v68 = 0;
  v5 = (_DWORD *)a1[376];
  v6 = *(_DWORD *)(v2[25] + 48) & 8;
  if ( v6 )
  {
    v14 = (int (__fastcall *)(int *, _DWORD))v5[141];
    if ( !v14 )
    {
      v6 = 0;
      v63 = (_DWORD *)a1[376];
      goto LABEL_x2714;
    }
  }
  else
  {
    v7 = *v2;
    v8 = v7 >= 772;
    if ( v7 == 65536 )
    {
      v8 = 0;
    }

    if ( v8 )
    {
      v9 = ssl_handshake_md((int)a1);
      v10 = EVP_MD_size(v9);
      if ( v10 < 0 )
      {
        v37 = 4081;
        goto LABEL_x2870;
      }

      if ( a1[988] || a1[35] )
      {
        v11 = ssl_session_dup((_DWORD *)a1[285], 0);
        if ( !v11 )
        {
          return 0;
        }

        SSL_SESSION_free(a1[285]);
        v12 = (int)v11;
        a1[285] = (int)v11;
      }
      else
      {
        v12 = a1[285];
      }

      if ( !ssl_generate_session_id(a1, v12) )
      {
        return 0;
      }

      if ( RAND_bytes(&v68, 4) <= 0 )
      {
        v31 = 0;
        ossl_statem_fatal(a1, 80, 428, 68, (int)"ssl/statem/statem_srvr.c", 4110);
      }
      else
      {
        v41 = a1[990];
        v42 = a1[991];
        v43 = a1[285];
        v80[7] = v41;
        v44 = (v41 >> 8) | (v42 << 24);
        v80[6] = v44;
        *(_DWORD *)(v43 + 476) = v68;
        v80[5] = BYTE1(v44);
        v80[4] = (unsigned __int16)(v44 >> 8) >> 8;
        v80[3] = (unsigned __int16)(((v44 >> 8) | (v42 >> 8 << 24)) >> 8) >> 8;
        v80[0] = ((((((v44 >> 8) | (v42 >> 8 << 24)) >> 8) | (HIWORD(v42) << 24)) >> 8) | (HIBYTE(v42) << 24)) >> 24;
        v80[2] = (unsigned __int16)(((((v44 >> 8) | (v42 >> 8 << 24)) >> 8) | (HIWORD(v42) << 24)) >> 8) >> 8;
        v80[1] = ((((((v44 >> 8) | (v42 >> 8 << 24)) >> 8) | (HIWORD(v42) << 24)) >> 8) | (HIBYTE(v42) << 24)) >> 16;
        if ( !tls13_hkdf_expand(a1, v9, a1 + 99, "resumption", 10, v80, 8, v43 + 72, v10, 1) )
        {
          return 0;
        }

        v45 = a1[285];
        *(_DWORD *)(v45 + 4) = v10;
        v46 = time(nullptr);
        v47 = a1[31];
        *(_DWORD *)(v45 + 432) = v46;
        if ( !*(_DWORD *)(v47 + 832) )
        {
          v50 = (_DWORD *)a1[285];
          goto LABEL_x2A36;
        }

        CRYPTO_free(*(_DWORD *)(a1[285] + 484), "ssl/statem/statem_srvr.c", 4135);
        v48 = a1[285];
        v49 = CRYPTO_memdup(*(_DWORD *)(a1[31] + 832), *(_DWORD *)(a1[31] + 836), "ssl/statem/statem_srvr.c", 4137);
        v50 = (_DWORD *)a1[285];
        *(_DWORD *)(v48 + 484) = v49;
        v31 = v50[121];
        if ( v31 )
        {
          v50[122] = *(_DWORD *)(a1[31] + 836);

LABEL_x2A36:
          v51 = (int (__fastcall *)(int *, _DWORD))v5[141];
          v50[120] = a1[980];
          if ( v51 )
          {
            v6 = v51(a1, v5[143]);
            if ( !v6 )
            {
              goto LABEL_x2866;
            }
          }

          goto LABEL_x2678;
        }

        v50[122] = 0;
        ossl_statem_fatal(a1, 80, 428, 65, (int)"ssl/statem/statem_srvr.c", 4142);
      }

      return v31;
    }

    v14 = (int (__fastcall *)(int *, _DWORD))v5[141];
    if ( !v14 )
    {
      goto LABEL_x270C;
    }
  }

  v6 = v14(a1, v5[143]);
  if ( v6 )
  {
LABEL_x2678:
    v15 = (int *)a1[1];
    if ( (*(_DWORD *)(v15[25] + 48) & 8) != 0 )
    {
      v6 = v68;
      v63 = (_DWORD *)a1[376];
      goto LABEL_x2714;
    }

    v16 = *v15;
    v6 = v68;
    v17 = v16 >= 772;
    if ( v16 == 65536 )
    {
      v17 = 0;
    }

    if ( v17 )
    {
      v18 = a1[315];
      if ( (v18 & 0x4000) != 0 || a1[980] && (v18 & 0x1000000) == 0 )
      {
        if ( !create_ticket_prequel(a1, a2, v68, (int)v80) )
        {
          return 0;
        }

        v19 = *(_DWORD *)(a1[285] + 328);
        if ( !WPACKET_memcpy(a2) || !WPACKET_close(a2) )
        {
          ossl_statem_fatal(a1, 80, 636, 68, (int)"ssl/statem/statem_srvr.c", 4052);
          return 0;
        }

        goto LABEL_x277C;
      }

      v63 = (_DWORD *)a1[376];

LABEL_x2714:
      v20 = i2d_SSL_SESSION(a1[285], 0);
      v21 = v20;
      v22 = v20 > 65280;
      if ( !v20 )
      {
        v22 = 1;
      }

      if ( v22 )
      {
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", 3890);
        goto LABEL_x275A;
      }

      v26 = CRYPTO_malloc(v20, "ssl/statem/statem_srvr.c", 3893);
      if ( !v26 )
      {
        v23 = 0;
        v24 = 0;
        v25 = 0;
        ossl_statem_fatal(a1, 80, 637, 65, (int)"ssl/statem/statem_srvr.c", 3896);
        goto LABEL_x275A;
      }

      v25 = EVP_CIPHER_CTX_new();
      v33 = HMAC_CTX_new();
      v34 = v33 == 0;
      if ( v33 )
      {
        v34 = v25 == 0;
      }

      v24 = v33;
      v35 = v34;
      v64 = v35;
      if ( v34 )
      {
        v23 = 0;
        ossl_statem_fatal(a1, 80, 637, 65, (int)"ssl/statem/statem_srvr.c", 3904);
        goto LABEL_x275A;
      }

      v36 = a1[285];
      v69 = v26;
      if ( !i2d_SSL_SESSION(v36, &v69) )
      {
        v23 = 0;
        ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", 3911);
        goto LABEL_x275A;
      }

      v74 = v26;
      v38 = d2i_SSL_SESSION(v64, &v74, v21);
      v66 = v38;
      if ( !v38 )
      {
        v23 = 0;
        ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", 3922);
        goto LABEL_x275A;
      }

      v67 = i2d_SSL_SESSION(v38, v64);
      v39 = v21 < v67;
      if ( v67 )
      {
        v40 = v39;
      }
      else
      {
        v40 = v39 | 1;
      }

      if ( v40 )
      {
        v23 = v64;
        ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", 3930);
        SSL_SESSION_free(v66);
        goto LABEL_x275A;
      }

      v69 = v26;
      if ( !i2d_SSL_SESSION(v66, &v69) )
      {
        v23 = 0;
        ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", 3937);
        SSL_SESSION_free(v66);
        goto LABEL_x275A;
      }

      v52 = SSL_SESSION_free(v66);
      v53 = (int (__fastcall *)(int *, _DWORD *, _BYTE *, int, int, int))v63[83];
      if ( v53 )
      {
        v54 = v53(a1, v82, v81, v25, v24, 1);
        if ( !v54 )
        {
          if ( WPACKET_put_bytes__(a2, 4, 0, 0, 4) && WPACKET_put_bytes__(a2, 2, 0, 0, 2) )
          {
            CRYPTO_free(v26, "ssl/statem/statem_srvr.c", 3962);
            EVP_CIPHER_CTX_free(v25);
            HMAC_CTX_free(v24);

LABEL_x277C:
            v27 = (int *)a1[1];
            if ( (*(_DWORD *)(v27[25] + 48) & 8) != 0 )
            {
              return 1;
            }

            v28 = *v27;
            v29 = v28 != 65536;
            if ( v28 < 772 )
            {
              v29 = 0;
            }

            if ( !v29 )
            {
              return 1;
            }

            if ( !tls_construct_extensions(a1, a2, 8192, 0, 0) )
            {
              return 0;
            }

            v30 = *((_QWORD *)a1 + 495);
            v31 = 1;
            v32 = a1[990];
            ++a1[988];
            *((_QWORD *)a1 + 495) = __PAIR64__(HIDWORD(v30), v32) + 1;
            ssl_update_cache(a1, 2);
            return v31;
          }

          v55 = 3959;
          goto LABEL_x2B28;
        }

        if ( v54 < 0 )
        {
          ossl_statem_fatal(a1, 80, 637, 234, (int)"ssl/statem/statem_srvr.c", 3969);
          goto LABEL_x2AC4;
        }

        EVP_CIPHER_CTX_iv_length(v25);
      }
      else
      {
        v56 = EVP_aes_256_cbc(v52);
        v65 = EVP_CIPHER_iv_length(v56);
        if ( RAND_bytes(v81, v65) <= 0
          || (v57 = EVP_EncryptInit_ex(v25, v56, 0, v63[82] + 32, v81)) == 0
          || (v58 = v63[82], v59 = EVP_sha256(v57), !HMAC_Init_ex(v24, v58, 32, v59, 0)) )
        {
          v55 = 3984;
          goto LABEL_x2B28;
        }

        v60 = v63[79];
        v61 = v63[80];
        v62 = v63[81];
        v82[0] = v63[78];
        v82[1] = v60;
        v82[2] = v61;
        v82[3] = v62;
      }

      if ( !create_ticket_prequel(a1, a2, v6, (int)v80) )
      {
LABEL_x2AC4:
        v23 = 0;
        goto LABEL_x275A;
      }

      if ( WPACKET_get_total_written(a2, &v78)
        && WPACKET_memcpy(a2)
        && WPACKET_memcpy(a2)
        && WPACKET_reserve_bytes(a2, v67 + 32, &v70)
        && EVP_EncryptUpdate(v25, v70, &v75, v26, v67)
        && WPACKET_allocate_bytes(a2, v75, &v71)
        && v70 == v71
        && EVP_EncryptFinal(v25, v75 + v70, &v76)
        && WPACKET_allocate_bytes(a2, v76, &v71)
        && v71 == v70 + v75
        && v67 + 32 >= v76 + v75
        && WPACKET_get_total_written(a2, &v79)
        && HMAC_Update(v24, *(_DWORD *)(a1[27] + 4) + v78, v79 - v78)
        && WPACKET_reserve_bytes(a2, 64, &v72)
        && HMAC_Final(v24, v72, &v77)
        && v77 <= 64
        && WPACKET_allocate_bytes(a2, v77, &v73)
        && v72 == v73 )
      {
        if ( WPACKET_close(a2) )
        {
          v23 = 1;

LABEL_x275A:
          CRYPTO_free(v26, "ssl/statem/statem_srvr.c", 4034);
          EVP_CIPHER_CTX_free(v25);
          HMAC_CTX_free(v24);
          if ( !v23 )
          {
            return 0;
          }

          goto LABEL_x277C;
        }

        v55 = 4028;
      }
      else
      {
        v55 = 4021;
      }

LABEL_x2B28:
      ossl_statem_fatal(a1, 80, 637, 68, (int)"ssl/statem/statem_srvr.c", v55);
      goto LABEL_x2AC4;
    }

    v5 = (_DWORD *)a1[376];

LABEL_x270C:
    v63 = v5;
    goto LABEL_x2714;
  }

LABEL_x2866:
  v37 = 4154;

LABEL_x2870:
  ossl_statem_fatal(a1, 80, 428, 68, (int)"ssl/statem/statem_srvr.c", v37);
  return v6;
}
