int __fastcall ssl23_connect(_DWORD *a1)
{
  int v2; // r0
  int *v3; // r0
  unsigned int v4; // r9
  int inited; // r0
  int i; // r11
  int v7; // r7
  int v8; // r6
  int v9; // r2
  int v10; // r3
  int v11; // lr
  int v12; // r5
  int v13; // r0
  int v14; // r1
  int v15; // r6
  int v16; // r8
  _BYTE *v17; // r7
  int v18; // r0
  size_t v19; // r7
  int v20; // r0
  int v21; // r0
  int v22; // r2
  int v23; // r3
  bool v24; // zf
  int v25; // r3
  int v26; // r2
  int v27; // r0
  bool v28; // zf
  int bytes; // r7
  int v30; // r3
  int v31; // r3
  int v32; // r5
  void (__fastcall *v34)(int, int, int, int, int, _DWORD *, _DWORD); // r12
  int v35; // r3
  int ciphers; // r8
  bool v37; // cc
  int v38; // r1
  int *v39; // r5
  __int16 v40; // r1
  unsigned int v41; // r2
  int v42; // r3
  int v43; // r3
  int v44; // r3
  int v45; // r0
  int v46; // r3
  int v47; // r2
  int v48; // r0
  void *v49; // r5
  void (__fastcall *v50)(_DWORD *, int, int); // r6
  void (__fastcall *v51)(_DWORD, _DWORD, int, int *, int, _DWORD *, _DWORD); // r6
  time_t v52; // r0
  int v53; // r3
  _DWORD *v54; // r3
  int v55; // t1
  int v56; // lr
  int v57; // r7
  int v58; // r1
  int v59; // lr
  int v60; // r1
  int v61; // r7
  int v62; // r0
  int v63; // r0
  int v64; // r3
  int v65; // r2
  int v66; // r0
  int v67; // r0
  int v68; // r7
  int v69; // r5
  _DWORD *v70; // r6
  int v71; // r4
  int v72; // r1
  int v73; // r0
  unsigned int v74; // r3
  int v75; // r1
  _BYTE *v76; // lr
  int v77; // r3
  int v78; // r0
  size_t v79; // r2
  int v80; // r3
  int v81; // r0
  int v82; // r3
  int v83; // r3
  char v84; // r0
  _DWORD *v85; // r3
  _DWORD *v86; // r0
  int v87; // r3
  int v88; // r3
  int v89; // r3
  int v90; // [sp+10h] [bp-34h]
  int v91; // [sp+14h] [bp-30h]
  int v92; // [sp+18h] [bp-2Ch]
  int v93; // [sp+18h] [bp-2Ch]
  void *dest; // [sp+1Ch] [bp-28h]
  char *desta; // [sp+1Ch] [bp-28h]
  int v96; // [sp+20h] [bp-24h]
  _BYTE *v97; // [sp+24h] [bp-20h]
  int v98; // [sp+28h] [bp-1Ch]
  int v99; // [sp+2Ch] [bp-18h]
  time_t v100; // [sp+30h] [bp-14h] BYREF
  int v101; // [sp+34h] [bp-10h] BYREF
  int v102; // [sp+38h] [bp-Ch]
  __int16 v103; // [sp+3Ch] [bp-8h]
  char v104; // [sp+3Eh] [bp-6h]

  v100 = time(nullptr);
  v2 = RAND_add(&v100, 4);
  ERR_clear_error(v2);
  v3 = _errno_location();
  v4 = a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(_DWORD *)(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state(a1) & 0x3000) == 0 || (inited = SSL_state(a1), (inited & 0x4000) != 0) )
  {
    inited = SSL_clear(a1);
  }

  for ( i = a1[13]; ; i = v32 )
  {
    if ( i > 4625 )
    {
      if ( i == 16384 )
      {
        goto LABEL_xF3FA;
      }

      if ( i <= 16384 )
      {
        if ( (unsigned int)(i - 4640) > 1 )
        {
LABEL_xF486:
          bytes = -1;
          ERR_put_error(20, 117, 255, "s23_clnt.c", 235);
          goto LABEL_xF49A;
        }

        bytes = ssl23_read_bytes(a1, 7);
        if ( bytes != 7 )
        {
          goto LABEL_xF4CE;
        }

        v39 = (int *)a1[19];
        v102 = *v39;
        v40 = *((_WORD *)v39 + 2);
        v104 = *((_BYTE *)v39 + 6);
        v103 = v40;
        if ( (v102 & 0x80) != 0 && *((_BYTE *)v39 + 2) == 4 && !*((_BYTE *)v39 + 5) && *((_BYTE *)v39 + 6) == 2 )
        {
          if ( (a1[64] & 0x1000000) != 0 )
          {
            v53 = 647;
            goto LABEL_xF776;
          }

          if ( a1[21] )
          {
            ssl2_clear(a1);
          }

          else if ( !ssl2_new(a1) )
          {
            goto LABEL_xF72C;
          }

          v77 = a1[22];
          v78 = a1[21];
          if ( (a1[64] & 2) != 0 )
          {
            v79 = 16;
          }
          else
          {
            v79 = 32;
          }

          *(_DWORD *)(v78 + 100) = v79;
          memcpy((void *)(v78 + 104), (const void *)(v77 + 224 - v79), v79);
          if ( a1[22] )
          {
            ssl3_free((int)a1);
          }

          if ( !BUF_MEM_grow_clean(a1[15], 16383) )
          {
            ERR_put_error(20, 119, 7, "s23_clnt.c", 678);
            goto LABEL_xF72C;
          }

          v80 = a1[68];
          a1[13] = 4128;
          v81 = v102;
          v24 = v80 == 2;
          v82 = a1[21];
          if ( !v24 )
          {
            *(_DWORD *)(v82 + 12) = 1;
          }

          v83 = *(_DWORD *)(v82 + 48);
          a1[14] = 240;
          a1[20] = 7;
          a1[19] = v83;
          *(_DWORD *)v83 = v81;
          v84 = v104;
          *(_WORD *)(v83 + 4) = v103;
          *(_BYTE *)(v83 + 6) = v84;
          v85 = (_DWORD *)a1[21];
          v85[10] = 7;
          v85[11] = 0;
          v85[53] = 1;
          v86 = SSLv2_client_method();
          v87 = v86[5];
          a1[2] = v86;
          a1[8] = v87;

LABEL_xF682:
          a1[17] = 0;
          if ( !ssl_get_new_session(a1) )
          {
            goto LABEL_xF72C;
          }

          bytes = SSL_connect(a1);

LABEL_xF4CE:
          v4 &= bytes >> 31;

LABEL_xF49A:
          --a1[7];
          goto LABEL_xF4A0;
        }

        if ( *((_BYTE *)v39 + 1) == 3 )
        {
          v41 = *((unsigned __int8 *)v39 + 2);
          if ( v41 <= 3 )
          {
            if ( (unsigned __int8)v102 == 22 )
            {
              if ( *((_BYTE *)v39 + 5) == 2 )
              {
                goto LABEL_xF604;
              }
            }

            else if ( (unsigned __int8)v102 == 21 && !*((_BYTE *)v39 + 3) && *((_BYTE *)v39 + 4) == 2 )
            {
LABEL_xF604:
              *((_BYTE *)v39 + 2);
              if ( *((_BYTE *)v39 + 2) )
              {
                if ( v41 == 1 )
                {
                  if ( (a1[64] & 0x4000000) == 0 )
                  {
                    *a1 = 769;
                    a1[2] = TLSv1_client_method();
                    goto LABEL_xF620;
                  }
                }

                else if ( v41 == 2 )
                {
                  if ( (a1[64] & 0x10000000) == 0 )
                  {
                    *a1 = 770;
                    a1[2] = TLSv1_1_client_method();
                    goto LABEL_xF620;
                  }
                }

                else if ( v41 == 3 && (a1[64] & 0x8000000) == 0 )
                {
                  *a1 = 771;
                  a1[2] = TLSv1_2_client_method();
                  goto LABEL_xF620;
                }
              }

              else if ( (a1[64] & 0x2000000) == 0 )
              {
                *a1 = 768;
                a1[2] = SSLv3_client_method();

LABEL_xF620:
                if ( (int)*a1 >= 772 )
                {
                  OpenSSLDie("s23_clnt.c", 742, "s->version <= TLS_MAX_VERSION");
                }

                if ( *(_BYTE *)v39 == 21 )
                {
                  v42 = *((unsigned __int8 *)v39 + 5);
                  if ( v42 != 1 )
                  {
                    v50 = (void (__fastcall *)(_DWORD *, int, int))a1[52];
                    if ( v50 || (v50 = *(void (__fastcall **)(_DWORD *, int, int))(a1[57] + 156)) != nullptr )
                    {
                      v50(a1, 16388, *((unsigned __int8 *)v39 + 6) | (v42 << 8));
                    }

                    v51 = (void (__fastcall *)(_DWORD, _DWORD, int, int *, int, _DWORD *, _DWORD))a1[25];
                    if ( v51 )
                    {
                      v51(0, *a1, 256, v39, 5, a1, a1[26]);
                      ((void (__fastcall *)(_DWORD, _DWORD, int, int, int, _DWORD *, _DWORD))a1[25])(
                        0,
                        *a1,
                        21,
                        (int)v39 + 5,
                        2,
                        a1,
                        a1[26]);
                    }

                    a1[6] = 1;
                    ERR_put_error(20, 119, *((unsigned __int8 *)v39 + 6) + 1000, "s23_clnt.c", 769);
                    goto LABEL_xF72C;
                  }
                }

                if ( !ssl_init_wbio_buffer(a1, 1) )
                {
                  goto LABEL_xF72C;
                }

                v43 = a1[22];
                a1[13] = 4384;
                v44 = *(_DWORD *)(v43 + 236);
                a1[14] = 240;
                a1[20] = 7;
                if ( !v44 )
                {
                  if ( !ssl3_setup_read_buffer(a1) )
                  {
                    goto LABEL_xF72C;
                  }

                  v44 = *(_DWORD *)(a1[22] + 236);
                }

                v45 = v102;
                a1[19] = v44;
                *(_DWORD *)v44 = v45;
                LOWORD(v45) = v103;
                *(_BYTE *)(v44 + 6) = v104;
                *(_WORD *)(v44 + 4) = v45;
                v46 = a1[22];
                v47 = *(_DWORD *)(a1[2] + 20);
                *(_DWORD *)(v46 + 248) = 7;
                *(_DWORD *)(v46 + 244) = 0;
                a1[8] = v47;
                goto LABEL_xF682;
              }

              v53 = 737;

LABEL_xF776:
              ERR_put_error(20, 119, 258, "s23_clnt.c", v53);
              goto LABEL_xF72C;
            }
          }
        }

        ERR_put_error(20, 119, 252, "s23_clnt.c", 794);
        goto LABEL_xF72C;
      }

      if ( i != 20480 )
      {
        goto LABEL_xF486;
      }
    }
    else
    {
      inited = 4624;
      if ( i >= 4624 )
      {
        v7 = a1[64];
        a1[12] = 0;
        v101 = 0;
        v8 = v7 & 0x1000000;
        if ( (v7 & 0x1000000) != 0 )
        {
          v9 = i;

LABEL_xF21A:
          v10 = 0;
          v11 = 33554432;
          v12 = 0;
          v13 = 100663296;
          v14 = 369098752;
        }
        else
        {
          ciphers = SSL_get_ciphers(a1);
          do
          {
            v37 = v8 < sk_num(ciphers);
            v38 = v8++;
            if ( !v37 )
            {
              v9 = a1[13];
              goto LABEL_xF21A;
            }

            v12 = *(_DWORD *)(sk_value(ciphers, v38) + 28);
          }
          while ( v12 != 1 );

          v9 = a1[13];
          v10 = 16777216;
          v11 = 50331648;
          v13 = 117440512;
          v14 = 385875968;
        }

        if ( (v7 & 0x8000000) != 0 )
        {
          v15 = 771;
          if ( v14 != (v14 & v7) )
          {
            v15 = 770;
          }
        }
        else
        {
          v15 = 771;
        }

        if ( (v7 & 0x10000000) != 0 && (v13 & v7) != v13 )
        {
          v15 = 769;
        }

        if ( (v7 & 0x4000000) != 0 && (v11 & v7) != v11 )
        {
          v15 = 768;
        }

        if ( (v7 & 0x2000000) == 0 || (v7 & v10) == v10 )
        {
          if ( a1[72] )
          {
            v12 = 0;
          }

          if ( a1[74] != -1 )
          {
            v12 = 0;
          }

          if ( *(_DWORD *)(a1[38] + 352) )
          {
            v12 = 0;
          }

          v16 = *(_DWORD *)(a1[15] + 4);
          if ( v9 == 4624 )
          {
            goto LABEL_xF28A;
          }
        }
        else
        {
          v15 = 2;
          v16 = *(_DWORD *)(a1[15] + 4);
          if ( v9 == 4624 )
          {
LABEL_xF28A:
            v17 = (_BYTE *)a1[22];
            if ( (a1[65] & 0x20) != 0 )
            {
              v52 = time(nullptr);
              v17[195] = v52;
              v17[192] = HIBYTE(v52);
              v17[193] = BYTE2(v52);
              v17[194] = BYTE1(v52);
              v18 = RAND_pseudo_bytes(v17 + 196, 28);
            }
            else
            {
              v18 = RAND_pseudo_bytes(v17 + 192, 32);
            }

            if ( v18 <= 0 )
            {
              goto LABEL_xF72C;
            }

            if ( v15 == 771 )
            {
              LOBYTE(v92) = 3;
              LOBYTE(dest) = 3;
            }
            else
            {
              if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
              {
                ERR_put_error(20, 116, 379, "s23_clnt.c", 394);
                goto LABEL_xF72C;
              }

              switch ( v15 )
              {
                case 770:
                  LOBYTE(v92) = 2;
                  LOBYTE(dest) = 3;
                  break;

                case 769:
                  LOBYTE(v92) = 1;
                  LOBYTE(dest) = 3;
                  break;

                case 768:
                  v92 = *(_DWORD *)(a1[38] + 56) & 0x30000;
                  LOBYTE(dest) = 3;
                  break;

                default:
                  dest = (void *)(*(_DWORD *)(a1[38] + 56) & 0x30000);
                  LOBYTE(v92) = 2;
                  break;
              }
            }

            a1[68] = v15;
            if ( v12 )
            {
              *(_BYTE *)(v16 + 2) = 1;
              *(_BYTE *)(v16 + 3) = (_BYTE)dest;
              *(_BYTE *)(v16 + 4) = v92;
              v19 = v16 + 11;
              v20 = SSL_get_ciphers(a1);
              v21 = ssl_cipher_list_to_bytes(a1, v20, v16 + 11, 0);
              if ( v21 )
              {
                *(_BYTE *)(v16 + 6) = v21;
                *(_BYTE *)(v16 + 7) = 0;
                *(_BYTE *)(v16 + 8) = 0;
                *(_BYTE *)(v16 + 5) = BYTE1(v21);
                v23 = a1[64];
                desta = (char *)(v19 + v21);
                *(_BYTE *)(v16 + 9) = 0;
                v25 = v23 & 2;
                v24 = v25 == 0;
                if ( v25 )
                {
                  v25 = 16;
                }
                else
                {
                  v22 = 32;
                }

                if ( !v24 )
                {
                  v22 = v25;
                  v19 = v25;
                }

                *(_BYTE *)(v16 + 10) = v22;
                if ( v24 )
                {
                  v19 = v22;
                }

                v93 = v25 + 192;
                memset((void *)(a1[22] + 192), 0, 32u);
                if ( RAND_pseudo_bytes(a1[22] + v93, v19) <= 0 )
                {
                  goto LABEL_xF72C;
                }

                memcpy(desta, (const void *)(a1[22] + v93), v19);
                v26 = (int)&desta[v19 - 2 - v16];
                *(_BYTE *)(v16 + 1) = v26;
                *(_BYTE *)v16 = BYTE1(v26) | 0x80;
                a1[18] = 0;
                a1[17] = &desta[v19 - v16];
                ssl3_finish_mac((int)a1, v16 + 2, v26);

LABEL_xF3AC:
                a1[13] = 4625;
                a1[18] = 0;
                v27 = ssl23_write_bytes(a1);
                v28 = v27 == 1;
                bytes = v27;
                if ( v27 <= 1 )
                {
                  goto LABEL_xF3C2;
                }

                goto LABEL_xF516;
              }

              v88 = 439;
            }
            else
            {
              *(_BYTE *)(v16 + 9) = (_BYTE)dest;
              *(_BYTE *)(v16 + 10) = v92;
              v54 = (_DWORD *)a1[22];
              v96 = v16 + 46;
              v55 = v54[48];
              v54 += 48;
              v56 = v54[1];
              v57 = v54[2];
              v58 = v54[3];
              *(_DWORD *)(v16 + 11) = v55;
              *(_DWORD *)(v16 + 15) = v56;
              *(_DWORD *)(v16 + 19) = v57;
              *(_DWORD *)(v16 + 23) = v58;
              v59 = v54[5];
              v60 = v54[7];
              v61 = v54[6];
              *(_DWORD *)(v16 + 27) = v54[4];
              *(_DWORD *)(v16 + 31) = v59;
              *(_DWORD *)(v16 + 39) = v60;
              *(_DWORD *)(v16 + 35) = v61;
              *(_BYTE *)(v16 + 43) = 0;
              v98 = v16 + 9;
              v62 = SSL_get_ciphers(a1);
              v63 = ssl_cipher_list_to_bytes(a1, v62, v16 + 46, ssl3_put_cipher_by_char);
              v64 = v63;
              if ( v63 )
              {
                *(_BYTE *)(v16 + 45) = v63;
                *(_BYTE *)(v16 + 44) = BYTE1(v63);
                v65 = v96 + v63;
                if ( (a1[64] & 0x20000) != 0 || (v66 = *(_DWORD *)(a1[57] + 152)) == 0 )
                {
                  v97 = (_BYTE *)(v65 + 1);
                  *(_BYTE *)(v96 + v64) = 1;
                }
                else
                {
                  v90 = v65;
                  v97 = (_BYTE *)(v65 + 1);
                  v91 = v64;
                  v67 = sk_num(v66);
                  *(_BYTE *)(v96 + v91) = v67 + 1;
                  if ( v67 > 0 )
                  {
                    v68 = 0;
                    v99 = v15;
                    v69 = v90;
                    v70 = a1;
                    v71 = v67;
                    do
                    {
                      v72 = v68++;
                      *(_BYTE *)++v69 = *(_DWORD *)sk_value(*(_DWORD *)(v70[57] + 152), v72);
                    }
                    while ( v68 != v71 );

                    a1 = v70;
                    v12 = 0;
                    v15 = v99;
                    v97 += v68;
                  }
                }

                *v97 = 0;
                if ( ssl_prepare_clienthello_tlsext(a1) <= 0 )
                {
                  ERR_put_error(20, 116, 226, "s23_clnt.c", 546);
                }
                else
                {
                  v73 = ssl_add_clienthello_tlsext(a1, v97 + 1, v16 + 16384, &v101);
                  if ( v73 )
                  {
                    *(_BYTE *)(v16 + 5) = 1;
                    *(_BYTE *)(v16 + 8) = v73 - v98;
                    v74 = v73 - v98 + 4;
                    *(_BYTE *)(v16 + 6) = (unsigned int)(v73 - v98) >> 16;
                    *(_BYTE *)(v16 + 7) = (unsigned __int16)(v73 - v98) >> 8;
                    if ( v74 <= 16384 )
                    {
                      *(_BYTE *)v16 = 22;
                      *(_BYTE *)(v16 + 1) = (_BYTE)dest;
                      v75 = a1[68];
                      if ( v75 >> 8 == 3 && v75 > 769 )
                      {
                        LOBYTE(v92) = 1;
                        v76 = (_BYTE *)(v16 + 3);
                      }
                      else
                      {
                        v76 = (_BYTE *)(v16 + 3);
                      }

                      *(_BYTE *)(v16 + 2) = v92;
                      v76[1] = v74;
                      *v76 = BYTE1(v74);
                      a1[17] = v73 - v16;
                      a1[18] = 0;
                      ssl3_finish_mac((int)a1, v16 + 5, v73 - v16 - 5);
                      goto LABEL_xF3AC;
                    }

                    v89 = 569;
                  }
                  else
                  {
                    ssl3_send_alert(a1, 2, v101);
                    v89 = 554;
                  }

                  ERR_put_error(20, 116, 68, "s23_clnt.c", v89);
                }

                goto LABEL_xF72C;
              }

              v88 = 510;
            }

            ERR_put_error(20, 116, 181, "s23_clnt.c", v88);

LABEL_xF72C:
            bytes = -1;
            goto LABEL_xF49A;
          }
        }

        v27 = ssl23_write_bytes(a1);
        v28 = v27 == 1;
        bytes = v27;
        if ( v27 <= 1 )
        {
LABEL_xF3C2:
          if ( !v28 )
          {
            goto LABEL_xF49A;
          }

          goto LABEL_xF3C4;
        }

LABEL_xF516:
        v34 = (void (__fastcall *)(int, int, int, int, int, _DWORD *, _DWORD))a1[25];
        if ( v34 )
        {
          v35 = a1[15];
          if ( v12 )
          {
            v34(1, 2, 0, *(_DWORD *)(v35 + 4) + 2, v27 - 2, a1, a1[26]);
          }
          else
          {
            v34(1, v15, 256, *(_DWORD *)(v35 + 4), 5, a1, a1[26]);
            ((void (__fastcall *)(int, int, int, int, int, _DWORD *, _DWORD))a1[25])(
              1,
              v15,
              22,
              *(_DWORD *)(a1[15] + 4) + 5,
              bytes - 5,
              a1,
              a1[26]);
          }

          inited = 0;
          a1[17] = 0;
          a1[13] = 4640;

LABEL_xF3CE:
          if ( !a1[58] )
          {
            goto LABEL_xF450;
          }

LABEL_xF3D6:
          inited = BIO_ctrl(a1[4], 11, 0, 0);
          goto LABEL_xF450;
        }

LABEL_xF3C4:
        inited = 0;
        a1[17] = 0;
        a1[13] = 4640;
        goto LABEL_xF3CE;
      }

      if ( i != 4096 && i != 4099 )
      {
        goto LABEL_xF486;
      }
    }

LABEL_xF3FA:
    if ( a1[48] )
    {
      ERR_put_error(20, 117, 221, "s23_clnt.c", 178);
      bytes = -1;
      goto LABEL_xF49A;
    }

    a1[9] = 0;
    if ( v4 )
    {
      inited = ((int (__fastcall *)(_DWORD *, int, int))v4)(a1, 16, 1);
    }

    v30 = a1[15];
    a1[1] = 4096;
    if ( !v30 )
    {
      break;
    }

LABEL_xF422:
    if ( !ssl3_setup_buffers(a1) )
    {
      goto LABEL_xF72C;
    }

    inited = ssl3_init_finished_mac((int)a1);
    v31 = a1[57];
    a1[13] = 4624;
    ++*(_DWORD *)(v31 + 52);
    a1[17] = 0;
    if ( a1[58] )
    {
      goto LABEL_xF3D6;
    }

LABEL_xF450:
    v32 = a1[13];
    if ( v4 )
    {
      if ( v32 != i )
      {
        a1[13] = i;
        inited = ((int (__fastcall *)(_DWORD *, int, int))v4)(a1, 4097, 1);
        a1[13] = v32;
      }
    }
  }

  v48 = BUF_MEM_new(inited);
  v49 = (void *)v48;
  if ( !v48 )
  {
    goto LABEL_xF72C;
  }

  if ( BUF_MEM_grow(v48, 16384) )
  {
    a1[15] = v49;
    goto LABEL_xF422;
  }

  bytes = -1;
  --a1[7];
  BUF_MEM_free(v49);

LABEL_xF4A0:
  if ( v4 )
  {
    ((void (__fastcall *)(_DWORD *, int, int))v4)(a1, 4098, bytes);
  }

  return bytes;
}
