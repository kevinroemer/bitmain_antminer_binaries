int __fastcall ssl3_read_bytes(int *a1, int a2, _BYTE *a3, int a4, int a5)
{
  bool v6; // zf
  int v7; // r3
  char *v8; // r4
  char *v9; // r2
  int result; // r0
  char v11; // t1
  int v12; // r1
  unsigned int v13; // r2
  char v14; // r1
  int v15; // r3
  _BOOL4 v16; // r3
  _DWORD *v17; // r9
  unsigned int v18; // r1
  int v19; // r3
  _DWORD *v20; // r0
  int v21; // r3
  _DWORD *v22; // r5
  unsigned int v23; // r6
  unsigned int *v24; // r0
  int v25; // r0
  int v26; // r4
  void (__fastcall *v27)(_DWORD, int, int); // r7
  int v28; // r6
  int v29; // r5
  void (__fastcall *v30)(_DWORD, _DWORD, _DWORD); // r3
  int v31; // r0
  int v32; // r0
  char v33; // r4
  _DWORD *v34; // r1
  int v35; // r3
  int v36; // r2
  int v37; // r7
  int v38; // r5
  unsigned int v39; // r3
  void (__fastcall *v40)(_DWORD, _DWORD, int, unsigned __int8 *, int, int *, int); // r6
  unsigned __int8 *v41; // r4
  int v42; // r3
  int v43; // r6
  int v44; // r4
  unsigned int v45; // r2
  int v46; // r3
  int v47; // r3
  int v48; // r2
  int v49; // r4
  int v50; // r0
  unsigned int v51; // r0
  unsigned int v52; // r6
  unsigned int v53; // r11
  unsigned int v54; // r3
  _BYTE *v55; // r2
  _BOOL4 v56; // r11
  int v57; // r0
  _DWORD *v58; // r6
  int v59; // r0
  int v60; // r3
  unsigned int v61; // r2
  int v62; // r3
  int v63; // r7
  char v64; // r1
  int v65; // r2
  int v66; // r2
  int v67; // r2
  void (__fastcall *v68)(_DWORD, int, int, int, int, int *, int); // r5
  int v69; // r0
  int v70; // r4
  int v71; // r2
  int v72; // r3
  int v73; // r2
  int v74; // r0
  int v75; // r3
  int v76; // r2
  int v77; // r3
  void (__fastcall *v78)(_DWORD, int, int); // r5
  int v79; // r3
  size_t v80; // r5
  size_t v81; // r3
  size_t v82; // r2
  int v83; // r3
  int v84; // r3
  int v85; // r3
  int rbio; // r0
  int v87; // r0
  int v88; // r3
  int v89; // r3
  _DWORD *v90; // r0
  _DWORD *v91; // r1
  int v92; // r3
  int v93; // r3
  int v94; // [sp+8h] [bp-ACh]
  int v95; // [sp+8h] [bp-ACh]
  unsigned int v96; // [sp+10h] [bp-A4h]
  int v97; // [sp+14h] [bp-A0h]
  _BYTE *v99; // [sp+1Ch] [bp-98h]
  void (__fastcall *v100)(_DWORD, _DWORD, _DWORD); // [sp+24h] [bp-90h]
  _BYTE v103[64]; // [sp+30h] [bp-84h] BYREF
  _BYTE v104[68]; // [sp+70h] [bp-44h] BYREF

  if ( !*(_DWORD *)(a1[22] + 236) && !ssl3_setup_read_buffer(a1) )
  {
    return -1;
  }

  v6 = a2 == 0;
  if ( a2 )
  {
    v6 = a2 == 23;
  }

  if ( !v6 )
  {
    if ( a2 == 22 && !a5 )
    {
LABEL_x27F06:
      v7 = a1[22];
      if ( *(_DWORD *)(v7 + 352) )
      {
        v8 = (char *)(v7 + 348);
        if ( a4 <= 0 )
        {
          result = 0;
        }
        else
        {
          v9 = (char *)(v7 + 348);
          result = 0;
          while ( 1 )
          {
            v11 = *v9++;
            a3[result++] = v11;
            v7 = a1[22];
            v8 = v9;
            v12 = *(_DWORD *)(v7 + 352) - 1;
            *(_DWORD *)(v7 + 352) = v12;
            if ( result == a4 )
            {
              break;
            }

            if ( !v12 )
            {
              return result;
            }
          }

          if ( !v12 )
          {
            return result;
          }
        }

        v13 = 0;
        do
        {
          v14 = v8[v13];
          v15 = v7 + v13++;
          *(_BYTE *)(v15 + 348) = v14;
          v7 = a1[22];
        }
        while ( *(_DWORD *)(v7 + 352) > v13 );

        return result;
      }

      goto LABEL_x27F84;
    }

LABEL_x2876A:
    ERR_put_error(20, 148, 68, "s3_pkt.c", 1175);
    return -1;
  }

  if ( a5 )
  {
    v16 = a2 != 23;
  }
  else
  {
    v16 = 0;
  }

  if ( v16 )
  {
    goto LABEL_x2876A;
  }

  if ( a2 == 22 )
  {
    goto LABEL_x27F06;
  }

LABEL_x27F84:
  if ( !a1[7] && (SSL_state((int)a1) & 0x3000) != 0 )
  {
    result = ((int (__fastcall *)(int *))a1[8])(a1);
    if ( result < 0 )
    {
      return result;
    }

    if ( !result )
    {
      v77 = 1210;

LABEL_x2866C:
      ERR_put_error(20, 148, 229, "s3_pkt.c", v77);
      return -1;
    }
  }

  v17 = (_DWORD *)a1[22];
  v100 = nullptr;
  while ( 1 )
  {
    v18 = v17[68];
    v19 = 1;
    a1[6] = 1;
    if ( !v18 || (v19 = a1[14], v19 == 241) )
    {
      v37 = a1[64] & 0x20;
      if ( !v37 )
      {
        v19 = 17728;
      }

      v97 = a1[48];
      if ( v37 )
      {
        if ( !v17[58] )
        {
          ERR_put_error(20, 143, 68, "s3_pkt.c", 331);
          return -1;
        }

        v37 = 16384;
        v96 = 34112;
      }
      else
      {
        v96 = v19;
      }

      v38 = 33;
      while ( 1 )
      {
        if ( a1[14] != 241 || (v39 = a1[20], v39 <= 4) )
        {
          result = ssl3_read_n(a1, 5, *(_DWORD *)(a1[22] + 240), 0);
          if ( result <= 0 )
          {
            return result;
          }

          v40 = (void (__fastcall *)(_DWORD, _DWORD, int, unsigned __int8 *, int, int *, int))a1[25];
          a1[14] = 241;
          v41 = (unsigned __int8 *)a1[19];
          if ( v40 )
          {
            v40(0, 0, 256, v41, 5, a1, a1[26]);
          }

          v42 = a1[67];
          v17[67] = *v41;
          v18 = v41[4] | (v41[3] << 8);
          v43 = v41[2] | (v41[1] << 8);
          v17[68] = v18;
          v44 = (__int16)v43;
          if ( !v42 )
          {
            v44 = (__int16)v43;
            if ( (__int16)v43 != *a1 )
            {
              ERR_put_error(20, 143, 267, "s3_pkt.c", 362);
              if ( ((*a1 ^ (__int16)v43) & 0xFF00) != 0 || a1[35] || a1[36] )
              {
                v31 = 70;
                goto LABEL_x2809E;
              }

              if ( v17[67] != 21 )
              {
                *a1 = v43;
                v31 = 70;
                goto LABEL_x2809E;
              }

              return -1;
            }
          }

          if ( v44 >> 8 != 3 )
          {
            ERR_put_error(20, 143, 267, "s3_pkt.c", 386);
            return -1;
          }

          if ( v18 > *(_DWORD *)(a1[22] + 240) - 5 )
          {
            ERR_put_error(20, 143, 198, "s3_pkt.c", 392);
            v31 = 22;
            goto LABEL_x2809E;
          }

          v39 = a1[20];
        }

        if ( v39 - 5 < v18 )
        {
          result = ssl3_read_n(a1, v18, v18, 1);
          if ( result <= 0 )
          {
            return result;
          }
        }

        v45 = v17[68];
        v46 = a1[19];
        a1[14] = 240;
        v47 = v46 + 5;
        v17[71] = v47;
        if ( v45 > v96 )
        {
          ERR_put_error(20, 143, 150, "s3_pkt.c", 436);
          v31 = 22;
          goto LABEL_x2809E;
        }

        v48 = a1[2];
        v17[70] = v47;
        v49 = (**(int (__fastcall ***)(int *, _DWORD))(v48 + 100))(a1, 0);
        if ( !v49 )
        {
          ERR_put_error(20, 143, 129, "s3_pkt.c", 452);
          v31 = 21;
          goto LABEL_x2809E;
        }

        if ( v97 && a1[32] && EVP_MD_CTX_md(a1[33]) )
        {
          v50 = EVP_MD_CTX_md(a1[33]);
          v51 = EVP_MD_size(v50);
          v52 = v51;
          if ( v51 > 64 )
          {
            OpenSSLDie("s3_pkt.c", 472, "mac_size <= EVP_MAX_MD_SIZE");
          }

          v53 = v17[68] + (v17[67] >> 8);
          if ( v51 > v53 || (EVP_CIPHER_CTX_flags(a1[32]) & 0xF0007) == 2 && v53 < v52 + 1 )
          {
            ERR_put_error(20, 143, 160, "s3_pkt.c", 490);
            v31 = 50;
            goto LABEL_x2809E;
          }

          if ( (EVP_CIPHER_CTX_flags(a1[32]) & 0xF0007) == 2 )
          {
            v99 = v104;
            v56 = 0;
            ssl3_cbc_copy_mac();
            v17[68] -= v52;
          }
          else
          {
            v54 = v17[68] - v52;
            v55 = (_BYTE *)(v17[70] + v54);
            v17[68] = v54;
            v56 = v55 == nullptr;
            v99 = v55;
          }

          if ( v56
             | ((unsigned int)(*(int (__fastcall **)(int *, _BYTE *, _DWORD))(*(_DWORD *)(a1[2] + 100) + 4))(
                                a1,
                                v103,
                                0) >> 31) )
          {
            v49 = -1;
          }

          else if ( CRYPTO_memcmp(v103, v99, v52) )
          {
            v49 = -1;
          }

          if ( v17[68] > v37 + 17408 + v52 )
          {
LABEL_x282D6:
            ERR_put_error(20, 143, 281, "s3_pkt.c", 532);
            v31 = 20;
            goto LABEL_x2809E;
          }
        }

        if ( v49 < 0 )
        {
          goto LABEL_x282D6;
        }

        v57 = a1[34];
        if ( v57 )
        {
          if ( v17[68] > (unsigned int)(v37 + 17408) )
          {
            ERR_put_error(20, 143, 140, "s3_pkt.c", 540);
            v31 = 22;
            goto LABEL_x2809E;
          }

          v58 = (_DWORD *)a1[22];
          v59 = COMP_expand_block(v57, v58[72], 16384, v58[70], v58[68]);
          if ( v59 < 0 )
          {
            ERR_put_error(20, 143, 107, "s3_pkt.c", 545);
            v31 = 30;
            goto LABEL_x2809E;
          }

          v60 = v58[72];
          v58[68] = v59;
          v58[70] = v60;
        }

        v18 = v17[68];
        if ( v18 > v37 + 16384 )
        {
          ERR_put_error(20, 143, 146, "s3_pkt.c", 552);
          v31 = 22;
          goto LABEL_x2809E;
        }

        v17[69] = 0;
        a1[20] = 0;
        if ( v18 )
        {
          v20 = (_DWORD *)a1[22];
          goto LABEL_x27FB4;
        }

        if ( !--v38 )
        {
          ERR_put_error(20, 143, 298, "s3_pkt.c", 574);
          v31 = 10;
          goto LABEL_x2809E;
        }
      }
    }

    v20 = v17;

LABEL_x27FB4:
    if ( v20[96] && v17[67] != 22 )
    {
      ERR_put_error(20, 148, 145, "s3_pkt.c", 1238);
      v31 = 10;
      goto LABEL_x2809E;
    }

    if ( (a1[12] & 2) != 0 )
    {
      v17[68] = 0;
      a1[6] = 1;
      return 0;
    }

    v21 = v17[67];
    if ( v21 == a2 )
    {
      break;
    }

    switch ( v21 )
    {
      case 22:
        v22 = v20 + 87;
        v23 = 4;
        v24 = v20 + 88;
        goto LABEL_x28384;

      case 21:
        v22 = v20 + 85;
        v23 = 2;
        v24 = v20 + 86;

LABEL_x28384:
        v61 = *v24;
        if ( v23 - *v24 < v18 )
        {
          v18 = v23 - *v24;
        }

        if ( v18 )
        {
          v62 = v17[69];
          v63 = v18 + v62;
          do
          {
            v64 = *(_BYTE *)(v17[70] + v62++);
            *((_BYTE *)v22 + v61) = v64;
            *v24 = v61 + 1;
            v65 = v17[68];
            v17[69] = v62;
            v17[68] = v65 - 1;
            v61 = *v24;
          }
          while ( v62 != v63 );
        }

        if ( v61 < v23 )
        {
          goto LABEL_x283C0;
        }

        break;

      case 24:
        tls1_process_heartbeat(a1);
        v17[68] = 0;
        a1[6] = 3;
        rbio = SSL_get_rbio((int)a1);
        BIO_clear_flags(rbio, 15);
        v87 = SSL_get_rbio((int)a1);
        BIO_set_flags(v87, 9);
        return -1;
    }

    if ( a1[9] )
    {
      v25 = SSL_state((int)a1);
      v26 = a1[22];
      if ( v25 == 3
        && !*(_DWORD *)(v26 + 1048)
        && *a1 > 768
        && *(_DWORD *)(v26 + 352) > 3u
        && *(_BYTE *)(v26 + 348) == 1
        && (v72 = a1[48]) != 0
        && *(_DWORD *)(v72 + 180)
        && (*(_DWORD *)(a1[57] + 164) & 0x40000) == 0 )
      {
        v73 = a1[2];
        v17[68] = 0;
        v74 = (*(int (__fastcall **)(int))(*(_DWORD *)(v73 + 100) + 48))(100);
        if ( *a1 == 768 && v74 == 70 )
        {
          LOBYTE(v74) = 40;
        }

        else if ( v74 < 0 )
        {
          goto LABEL_x283C0;
        }

        v75 = a1[22];
        *(_BYTE *)(v75 + 400) = 1;
        v76 = a1[22];
        *(_DWORD *)(v75 + 396) = 1;
        *(_BYTE *)(v76 + 401) = v74;
        v17 = (_DWORD *)a1[22];
        if ( !v17[66] )
        {
          (*(void (__fastcall **)(int *))(a1[2] + 60))(a1);
          v17 = (_DWORD *)a1[22];
        }
      }
      else
      {
LABEL_x28020:
        if ( *(_DWORD *)(v26 + 344) <= 1u )
        {
          if ( (a1[12] & 1) != 0 )
          {
            a1[6] = 1;
            v17[68] = 0;
            return 0;
          }

          v71 = v17[67];
          if ( v71 == 20 )
          {
            if ( v17[68] != 1 || v17[69] || *(_BYTE *)v17[70] != 1 )
            {
              ERR_put_error(20, 148, 103, "s3_pkt.c", 1502);
              v31 = 47;
              goto LABEL_x2809E;
            }

            if ( !*(_DWORD *)(v26 + 836) )
            {
              v85 = 1509;
              goto LABEL_x28940;
            }

            if ( (*(_DWORD *)v26 & 0x80) == 0 )
            {
              v85 = 1515;

LABEL_x28940:
              ERR_put_error(v17[67], 148, 133, "s3_pkt.c", v85);
              v31 = 10;
              goto LABEL_x2809E;
            }

            v78 = (void (__fastcall *)(_DWORD, int, int))a1[25];
            *(_DWORD *)v26 &= ~0x80u;
            v17[68] = 0;
            if ( v78 )
            {
              v95 = a1[26];
              v78(0, *a1, 20);
              v26 = a1[22];
            }

            *(_DWORD *)(v26 + 384) = 1;
            if ( !ssl3_do_change_cipher_spec(a1) )
            {
              return -1;
            }

LABEL_x283C0:
            v17 = (_DWORD *)a1[22];
          }

          else if ( *(_DWORD *)(v26 + 352) <= 3u || a1[7] )
          {
            if ( v71 >= 20 )
            {
              if ( v71 <= 22 )
              {
                ERR_put_error(20, 148, 68, "s3_pkt.c", 1603);
                v31 = 10;
                goto LABEL_x2809E;
              }

              if ( v71 == 23 )
              {
                if ( *(_DWORD *)(v26 + 416) )
                {
                  if ( *(_DWORD *)(v26 + 408) )
                  {
                    if ( (v79 = a1[13], (v79 & 0x1000) != 0) && v79 > 4367 && v79 <= 4384
                      || (v79 & 0x2000) != 0 && v79 <= 8480 && v79 > 8463 )
                    {
                      *(_DWORD *)(v26 + 416) = 2;
                      return -1;
                    }
                  }
                }

                v84 = 1627;

LABEL_x28912:
                ERR_put_error(20, 148, 245, "s3_pkt.c", v84);
                v31 = 10;
                goto LABEL_x2809E;
              }
            }

            if ( (unsigned int)(*a1 - 769) > 1 )
            {
              v84 = 1592;
              goto LABEL_x28912;
            }

            v17[68] = 0;
            v17 = (_DWORD *)v26;
          }
          else
          {
            if ( (a1[13] & 0xFFF) == 3 && (*(_DWORD *)v26 & 1) == 0 )
            {
              v92 = a1[9];
              a1[100] = 1;
              a1[10] = 1;
              if ( v92 )
              {
                v93 = 8192;
              }
              else
              {
                v93 = 4096;
              }

              a1[13] = v93;
            }

            result = ((int (__fastcall *)(int *))a1[8])(a1);
            if ( result < 0 )
            {
              return result;
            }

            if ( !result )
            {
              ERR_put_error(20, 148, 229, "s3_pkt.c", 1556);
              return -1;
            }

            if ( (a1[65] & 4) != 0 )
            {
              goto LABEL_x283C0;
            }

            v17 = (_DWORD *)a1[22];
            if ( !v17[62] )
            {
              v69 = (int)a1;
              a1[6] = 3;
              goto LABEL_x28484;
            }
          }
        }
        else
        {
          v27 = (void (__fastcall *)(_DWORD, int, int))a1[25];
          *(_DWORD *)(v26 + 344) = 0;
          v28 = *(unsigned __int8 *)(v26 + 340);
          v29 = *(unsigned __int8 *)(v26 + 341);
          if ( v27 )
          {
            v94 = a1[26];
            v27(0, *a1, 21);
          }

          v30 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))a1[52];
          if ( v30
            || (v30 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(a1[57] + 156)) != nullptr
            || (v30 = v100) != nullptr )
          {
            v100 = v30;
            v30(a1, 16388, v29 | (v28 << 8));
          }

          if ( v28 != 1 )
          {
            if ( v28 != 2 )
            {
              ERR_put_error(20, 148, 246, "s3_pkt.c", 1480);
              v31 = 47;
              goto LABEL_x2809E;
            }

            v88 = a1[22];
            a1[6] = 1;
            *(_DWORD *)(v88 + 392) = v29;
            ERR_put_error(20, 148, v29 + 1000, "s3_pkt.c", 1472);
            BIO_snprintf(v104, 16, "%d", v29);
            ERR_add_error_data(2, "SSL alert number ", v104, v89);
            v90 = (_DWORD *)a1[57];
            v91 = (_DWORD *)a1[48];
            a1[12] |= 2u;
            SSL_CTX_remove_session(v90, v91);
            return 0;
          }

          v17 = (_DWORD *)a1[22];
          v17[97] = v29;
          if ( !v29 )
          {
            a1[12] |= 2u;
            return 0;
          }

          if ( v29 == 100 )
          {
            ERR_put_error(20, 148, 339, "s3_pkt.c", 1460);
            v31 = 40;
            goto LABEL_x2809E;
          }
        }
      }
    }
    else
    {
      v26 = a1[22];
      if ( *(_DWORD *)(v26 + 352) <= 3u )
      {
        goto LABEL_x28020;
      }

      if ( *(_BYTE *)(v26 + 348) )
      {
        goto LABEL_x28020;
      }

      v66 = a1[48];
      if ( !v66 || !*(_DWORD *)(v66 + 180) )
      {
        goto LABEL_x28020;
      }

      v67 = *(_DWORD *)(v26 + 348);
      *(_DWORD *)(v26 + 352) = *(unsigned __int8 *)(v26 + 348);
      if ( (v67 & 0xFFFFFF00) != 0 )
      {
        ERR_put_error(20, 148, 105, "s3_pkt.c", 1357);
        v31 = 50;
        goto LABEL_x2809E;
      }

      v68 = (void (__fastcall *)(_DWORD, int, int, int, int, int *, int))a1[25];
      if ( v68 )
      {
        v68(0, *a1, 22, v26 + 348, 4, a1, a1[26]);
      }

      if ( SSL_state((int)a1) != 3 )
      {
        goto LABEL_x283C0;
      }

      v17 = (_DWORD *)a1[22];
      if ( (*v17 & 1) == 0 && !v17[101] )
      {
        ssl3_renegotiate((int)a1);
        if ( !ssl3_renegotiate_check((int)a1) )
        {
          goto LABEL_x283C0;
        }

        result = ((int (__fastcall *)(int *))a1[8])(a1);
        if ( result < 0 )
        {
          return result;
        }

        if ( !result )
        {
          v77 = 1376;
          goto LABEL_x2866C;
        }

        if ( (a1[65] & 4) != 0 )
        {
          goto LABEL_x283C0;
        }

        v17 = (_DWORD *)a1[22];
        if ( !v17[62] )
        {
          v69 = (int)a1;
          a1[6] = 3;

LABEL_x28484:
          v70 = SSL_get_rbio(v69);
          BIO_clear_flags(v70, 15);
          BIO_set_flags(v70, 9);
          return -1;
        }
      }
    }
  }

  if ( (SSL_state((int)a1) & 0x3000) != 0 && a2 == 23 && !a1[32] )
  {
    ERR_put_error(20, 148, 100, "s3_pkt.c", 1261);
    v31 = 10;

LABEL_x2809E:
    v32 = (*(int (__fastcall **)(int))(*(_DWORD *)(a1[2] + 100) + 48))(v31);
    if ( *a1 == 768 && v32 == 70 )
    {
      v33 = 40;
    }
    else
    {
      if ( v32 < 0 )
      {
        return -1;
      }

      v33 = v32;
    }

    v34 = (_DWORD *)a1[48];
    if ( v34 )
    {
      SSL_CTX_remove_session((_DWORD *)a1[57], v34);
    }

    v35 = a1[22];
    *(_BYTE *)(v35 + 400) = 2;
    v36 = a1[22];
    *(_DWORD *)(v35 + 396) = 1;
    *(_BYTE *)(v36 + 401) = v33;
    if ( *(_DWORD *)(a1[22] + 264) )
    {
      return -1;
    }
    else
    {
      (*(void (__fastcall **)(int *))(a1[2] + 60))(a1);
      return -1;
    }
  }

  else if ( a4 > 0 )
  {
    v80 = v17[68];
    if ( a4 < v80 )
    {
      v80 = a4;
    }

    sub_4B2D8(a3, (const void *)(v17[70] + v17[69]), v80);
    if ( !a5 )
    {
      v81 = v17[68] - v80;
      v82 = v17[69] + v80;
      v17[68] = v81;
      v17[69] = v82;
      if ( !v81 )
      {
        v83 = a1[65];
        a1[14] = 240;
        v17[69] = 0;
        if ( (v83 & 0x10) != 0 && !*(_DWORD *)(a1[22] + 248) )
        {
          ssl3_release_read_buffer(a1);
        }
      }
    }

    return v80;
  }
  else
  {
    return a4;
  }
}
