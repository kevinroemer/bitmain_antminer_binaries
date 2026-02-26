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
  int v45; // r3
  int v46; // r0
  int v47; // r3
  int v48; // r2
  int v49; // r0
  void *v50; // r5
  void (__fastcall *v51)(_DWORD *, int, int); // r6
  void (__fastcall *v52)(_DWORD, _DWORD, int, int *, int, _DWORD *, _DWORD); // r6
  time_t v53; // r0
  int v54; // r3
  _DWORD *v55; // r3
  int v56; // t1
  int v57; // lr
  int v58; // r7
  int v59; // r1
  int v60; // lr
  int v61; // r1
  int v62; // r7
  int v63; // r0
  int v64; // r0
  int v65; // r3
  int v66; // r2
  int v67; // r0
  int v68; // r0
  int v69; // r7
  int v70; // r5
  _DWORD *v71; // r6
  int v72; // r4
  int v73; // r1
  int v74; // r0
  unsigned int v75; // r3
  int v76; // r1
  _BYTE *v77; // lr
  int v78; // r3
  int v79; // r0
  size_t v80; // r2
  int v81; // r3
  int v82; // r0
  int v83; // r3
  int v84; // r3
  char v85; // r0
  _DWORD *v86; // r3
  int v87; // r0
  int v88; // r3
  int v89; // r3
  int v90; // r3
  int v91; // [sp+10h] [bp-34h]
  int v92; // [sp+14h] [bp-30h]
  int v93; // [sp+18h] [bp-2Ch]
  int v94; // [sp+18h] [bp-2Ch]
  void *dest; // [sp+1Ch] [bp-28h]
  char *desta; // [sp+1Ch] [bp-28h]
  int v97; // [sp+20h] [bp-24h]
  _BYTE *v98; // [sp+24h] [bp-20h]
  int v99; // [sp+28h] [bp-1Ch]
  int v100; // [sp+2Ch] [bp-18h]
  time_t v101; // [sp+30h] [bp-14h] BYREF
  int v102; // [sp+34h] [bp-10h] BYREF
  int v103; // [sp+38h] [bp-Ch]
  __int16 v104; // [sp+3Ch] [bp-8h]
  char v105; // [sp+3Eh] [bp-6h]

  v101 = time(nullptr);
  v2 = RAND_add(&v101, 4);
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
        goto LABEL_xCCEA;
      }

      if ( i <= 16384 )
      {
        if ( (unsigned int)(i - 4640) > 1 )
        {
LABEL_xCD76:
          bytes = -1;
          ERR_put_error(20, 117, 255, "s23_clnt.c", 235);
          goto LABEL_xCD8A;
        }

        bytes = ssl23_read_bytes(a1, 7);
        if ( bytes != 7 )
        {
          goto LABEL_xCDBE;
        }

        v39 = (int *)a1[19];
        v103 = *v39;
        v40 = *((_WORD *)v39 + 2);
        v105 = *((_BYTE *)v39 + 6);
        v104 = v40;
        if ( (v103 & 0x80) != 0 && *((_BYTE *)v39 + 2) == 4 && !*((_BYTE *)v39 + 5) && *((_BYTE *)v39 + 6) == 2 )
        {
          if ( (a1[64] & 0x1000000) != 0 )
          {
            v54 = 647;
            goto LABEL_xD066;
          }

          if ( a1[21] )
          {
            ssl2_clear(a1);
          }

          else if ( !ssl2_new(a1) )
          {
            goto LABEL_xD01C;
          }

          v78 = a1[22];
          v79 = a1[21];
          if ( (a1[64] & 2) != 0 )
          {
            v80 = 16;
          }
          else
          {
            v80 = 32;
          }

          *(_DWORD *)(v79 + 100) = v80;
          memcpy((void *)(v79 + 104), (const void *)(v78 + 224 - v80), v80);
          if ( a1[22] )
          {
            ssl3_free(a1);
          }

          if ( !BUF_MEM_grow_clean(a1[15], 16383) )
          {
            ERR_put_error(20, 119, 7, "s23_clnt.c", 678);
            goto LABEL_xD01C;
          }

          v81 = a1[68];
          a1[13] = 4128;
          v82 = v103;
          v24 = v81 == 2;
          v83 = a1[21];
          if ( !v24 )
          {
            *(_DWORD *)(v83 + 12) = 1;
          }

          v84 = *(_DWORD *)(v83 + 48);
          a1[14] = 240;
          a1[20] = 7;
          a1[19] = v84;
          *(_DWORD *)v84 = v82;
          v85 = v105;
          *(_WORD *)(v84 + 4) = v104;
          *(_BYTE *)(v84 + 6) = v85;
          v86 = (_DWORD *)a1[21];
          v86[10] = 7;
          v86[11] = 0;
          v86[53] = 1;
          v87 = SSLv2_client_method();
          v88 = *(_DWORD *)(v87 + 20);
          a1[2] = v87;
          a1[8] = v88;

LABEL_xCF72:
          a1[17] = 0;
          if ( !ssl_get_new_session(a1) )
          {
            goto LABEL_xD01C;
          }

          bytes = SSL_connect(a1);

LABEL_xCDBE:
          v4 &= bytes >> 31;

LABEL_xCD8A:
          --a1[7];
          goto LABEL_xCD90;
        }

        if ( *((_BYTE *)v39 + 1) == 3 )
        {
          v41 = *((unsigned __int8 *)v39 + 2);
          if ( v41 <= 3 )
          {
            if ( (unsigned __int8)v103 == 22 )
            {
              if ( *((_BYTE *)v39 + 5) == 2 )
              {
                goto LABEL_xCEF4;
              }
            }

            else if ( (unsigned __int8)v103 == 21 && !*((_BYTE *)v39 + 3) && *((_BYTE *)v39 + 4) == 2 )
            {
LABEL_xCEF4:
              *((_BYTE *)v39 + 2);
              if ( *((_BYTE *)v39 + 2) )
              {
                if ( v41 == 1 )
                {
                  if ( (a1[64] & 0x4000000) == 0 )
                  {
                    *a1 = 769;
                    a1[2] = TLSv1_client_method();
                    goto LABEL_xCF10;
                  }
                }

                else if ( v41 == 2 )
                {
                  if ( (a1[64] & 0x10000000) == 0 )
                  {
                    *a1 = 770;
                    a1[2] = TLSv1_1_client_method();
                    goto LABEL_xCF10;
                  }
                }

                else if ( v41 == 3 && (a1[64] & 0x8000000) == 0 )
                {
                  *a1 = 771;
                  a1[2] = TLSv1_2_client_method();
                  goto LABEL_xCF10;
                }
              }
              else
              {
                v42 = a1[64];
                if ( (v42 & 0x2000000) == 0 )
                {
                  *a1 = 768;
                  a1[2] = SSLv3_client_method(v42 << 6);

LABEL_xCF10:
                  if ( (int)*a1 >= 772 )
                  {
                    OpenSSLDie("s23_clnt.c", 742, "s->version <= TLS_MAX_VERSION");
                  }

                  if ( *(_BYTE *)v39 == 21 )
                  {
                    v43 = *((unsigned __int8 *)v39 + 5);
                    if ( v43 != 1 )
                    {
                      v51 = (void (__fastcall *)(_DWORD *, int, int))a1[52];
                      if ( v51 || (v51 = *(void (__fastcall **)(_DWORD *, int, int))(a1[57] + 156)) != nullptr )
                      {
                        v51(a1, 16388, *((unsigned __int8 *)v39 + 6) | (v43 << 8));
                      }

                      v52 = (void (__fastcall *)(_DWORD, _DWORD, int, int *, int, _DWORD *, _DWORD))a1[25];
                      if ( v52 )
                      {
                        v52(0, *a1, 256, v39, 5, a1, a1[26]);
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
                      goto LABEL_xD01C;
                    }
                  }

                  if ( !ssl_init_wbio_buffer(a1, 1) )
                  {
                    goto LABEL_xD01C;
                  }

                  v44 = a1[22];
                  a1[13] = 4384;
                  v45 = *(_DWORD *)(v44 + 236);
                  a1[14] = 240;
                  a1[20] = 7;
                  if ( !v45 )
                  {
                    if ( !ssl3_setup_read_buffer(a1) )
                    {
                      goto LABEL_xD01C;
                    }

                    v45 = *(_DWORD *)(a1[22] + 236);
                  }

                  v46 = v103;
                  a1[19] = v45;
                  *(_DWORD *)v45 = v46;
                  LOWORD(v46) = v104;
                  *(_BYTE *)(v45 + 6) = v105;
                  *(_WORD *)(v45 + 4) = v46;
                  v47 = a1[22];
                  v48 = *(_DWORD *)(a1[2] + 20);
                  *(_DWORD *)(v47 + 248) = 7;
                  *(_DWORD *)(v47 + 244) = 0;
                  a1[8] = v48;
                  goto LABEL_xCF72;
                }
              }

              v54 = 737;

LABEL_xD066:
              ERR_put_error(20, 119, 258, "s23_clnt.c", v54);
              goto LABEL_xD01C;
            }
          }
        }

        ERR_put_error(20, 119, 252, "s23_clnt.c", 794);
        goto LABEL_xD01C;
      }

      if ( i != 20480 )
      {
        goto LABEL_xCD76;
      }
    }
    else
    {
      inited = 4624;
      if ( i >= 4624 )
      {
        v7 = a1[64];
        a1[12] = 0;
        v102 = 0;
        v8 = v7 & 0x1000000;
        if ( (v7 & 0x1000000) != 0 )
        {
          v9 = i;

LABEL_xCB0A:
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
              goto LABEL_xCB0A;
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
            goto LABEL_xCB7A;
          }
        }
        else
        {
          v15 = 2;
          v16 = *(_DWORD *)(a1[15] + 4);
          if ( v9 == 4624 )
          {
LABEL_xCB7A:
            v17 = (_BYTE *)a1[22];
            if ( (a1[65] & 0x20) != 0 )
            {
              v53 = time(nullptr);
              v17[195] = v53;
              v17[192] = HIBYTE(v53);
              v17[193] = BYTE2(v53);
              v17[194] = BYTE1(v53);
              v18 = RAND_pseudo_bytes(v17 + 196, 28);
            }
            else
            {
              v18 = RAND_pseudo_bytes(v17 + 192, 32);
            }

            if ( v18 <= 0 )
            {
              goto LABEL_xD01C;
            }

            if ( v15 == 771 )
            {
              LOBYTE(v93) = 3;
              LOBYTE(dest) = 3;
            }
            else
            {
              if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
              {
                ERR_put_error(20, 116, 379, "s23_clnt.c", 394);
                goto LABEL_xD01C;
              }

              switch ( v15 )
              {
                case 770:
                  LOBYTE(v93) = 2;
                  LOBYTE(dest) = 3;
                  break;

                case 769:
                  LOBYTE(v93) = 1;
                  LOBYTE(dest) = 3;
                  break;

                case 768:
                  v93 = *(_DWORD *)(a1[38] + 56) & 0x30000;
                  LOBYTE(dest) = 3;
                  break;

                default:
                  dest = (void *)(*(_DWORD *)(a1[38] + 56) & 0x30000);
                  LOBYTE(v93) = 2;
                  break;
              }
            }

            a1[68] = v15;
            if ( v12 )
            {
              *(_BYTE *)(v16 + 2) = 1;
              *(_BYTE *)(v16 + 3) = (_BYTE)dest;
              *(_BYTE *)(v16 + 4) = v93;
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

                v94 = v25 + 192;
                memset((void *)(a1[22] + 192), 0, 32u);
                if ( RAND_pseudo_bytes(a1[22] + v94, v19) <= 0 )
                {
                  goto LABEL_xD01C;
                }

                memcpy(desta, (const void *)(a1[22] + v94), v19);
                v26 = (int)&desta[v19 - 2 - v16];
                *(_BYTE *)(v16 + 1) = v26;
                *(_BYTE *)v16 = BYTE1(v26) | 0x80;
                a1[18] = 0;
                a1[17] = &desta[v19 - v16];
                ssl3_finish_mac(a1, v16 + 2, v26);

LABEL_xCC9C:
                a1[13] = 4625;
                a1[18] = 0;
                v27 = ssl23_write_bytes(a1);
                v28 = v27 == 1;
                bytes = v27;
                if ( v27 <= 1 )
                {
                  goto LABEL_xCCB2;
                }

                goto LABEL_xCE06;
              }

              v89 = 439;
            }
            else
            {
              *(_BYTE *)(v16 + 9) = (_BYTE)dest;
              *(_BYTE *)(v16 + 10) = v93;
              v55 = (_DWORD *)a1[22];
              v97 = v16 + 46;
              v56 = v55[48];
              v55 += 48;
              v57 = v55[1];
              v58 = v55[2];
              v59 = v55[3];
              *(_DWORD *)(v16 + 11) = v56;
              *(_DWORD *)(v16 + 15) = v57;
              *(_DWORD *)(v16 + 19) = v58;
              *(_DWORD *)(v16 + 23) = v59;
              v60 = v55[5];
              v61 = v55[7];
              v62 = v55[6];
              *(_DWORD *)(v16 + 27) = v55[4];
              *(_DWORD *)(v16 + 31) = v60;
              *(_DWORD *)(v16 + 39) = v61;
              *(_DWORD *)(v16 + 35) = v62;
              *(_BYTE *)(v16 + 43) = 0;
              v99 = v16 + 9;
              v63 = SSL_get_ciphers(a1);
              v64 = ssl_cipher_list_to_bytes(a1, v63, v16 + 46, ssl3_put_cipher_by_char);
              v65 = v64;
              if ( v64 )
              {
                *(_BYTE *)(v16 + 45) = v64;
                *(_BYTE *)(v16 + 44) = BYTE1(v64);
                v66 = v97 + v64;
                if ( (a1[64] & 0x20000) != 0 || (v67 = *(_DWORD *)(a1[57] + 152)) == 0 )
                {
                  v98 = (_BYTE *)(v66 + 1);
                  *(_BYTE *)(v97 + v65) = 1;
                }
                else
                {
                  v91 = v66;
                  v98 = (_BYTE *)(v66 + 1);
                  v92 = v65;
                  v68 = sk_num(v67);
                  *(_BYTE *)(v97 + v92) = v68 + 1;
                  if ( v68 > 0 )
                  {
                    v69 = 0;
                    v100 = v15;
                    v70 = v91;
                    v71 = a1;
                    v72 = v68;
                    do
                    {
                      v73 = v69++;
                      *(_BYTE *)++v70 = *(_DWORD *)sk_value(*(_DWORD *)(v71[57] + 152), v73);
                    }
                    while ( v69 != v72 );

                    a1 = v71;
                    v12 = 0;
                    v15 = v100;
                    v98 += v69;
                  }
                }

                *v98 = 0;
                if ( ssl_prepare_clienthello_tlsext(a1) <= 0 )
                {
                  ERR_put_error(20, 116, 226, "s23_clnt.c", 546);
                }
                else
                {
                  v74 = ssl_add_clienthello_tlsext(a1, v98 + 1, v16 + 16384, &v102);
                  if ( v74 )
                  {
                    *(_BYTE *)(v16 + 5) = 1;
                    *(_BYTE *)(v16 + 8) = v74 - v99;
                    v75 = v74 - v99 + 4;
                    *(_BYTE *)(v16 + 6) = (unsigned int)(v74 - v99) >> 16;
                    *(_BYTE *)(v16 + 7) = (unsigned __int16)(v74 - v99) >> 8;
                    if ( v75 <= 16384 )
                    {
                      *(_BYTE *)v16 = 22;
                      *(_BYTE *)(v16 + 1) = (_BYTE)dest;
                      v76 = a1[68];
                      if ( v76 >> 8 == 3 && v76 > 769 )
                      {
                        LOBYTE(v93) = 1;
                        v77 = (_BYTE *)(v16 + 3);
                      }
                      else
                      {
                        v77 = (_BYTE *)(v16 + 3);
                      }

                      *(_BYTE *)(v16 + 2) = v93;
                      v77[1] = v75;
                      *v77 = BYTE1(v75);
                      a1[17] = v74 - v16;
                      a1[18] = 0;
                      ssl3_finish_mac(a1, v16 + 5, v74 - v16 - 5);
                      goto LABEL_xCC9C;
                    }

                    v90 = 569;
                  }
                  else
                  {
                    ssl3_send_alert(a1, 2, v102);
                    v90 = 554;
                  }

                  ERR_put_error(20, 116, 68, "s23_clnt.c", v90);
                }

                goto LABEL_xD01C;
              }

              v89 = 510;
            }

            ERR_put_error(20, 116, 181, "s23_clnt.c", v89);

LABEL_xD01C:
            bytes = -1;
            goto LABEL_xCD8A;
          }
        }

        v27 = ssl23_write_bytes(a1);
        v28 = v27 == 1;
        bytes = v27;
        if ( v27 <= 1 )
        {
LABEL_xCCB2:
          if ( !v28 )
          {
            goto LABEL_xCD8A;
          }

          goto LABEL_xCCB4;
        }

LABEL_xCE06:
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

LABEL_xCCBE:
          if ( !a1[58] )
          {
            goto LABEL_xCD40;
          }

LABEL_xCCC6:
          inited = BIO_ctrl(a1[4], 11, 0, 0);
          goto LABEL_xCD40;
        }

LABEL_xCCB4:
        inited = 0;
        a1[17] = 0;
        a1[13] = 4640;
        goto LABEL_xCCBE;
      }

      if ( i != 4096 && i != 4099 )
      {
        goto LABEL_xCD76;
      }
    }

LABEL_xCCEA:
    if ( a1[48] )
    {
      ERR_put_error(20, 117, 221, "s23_clnt.c", 178);
      bytes = -1;
      goto LABEL_xCD8A;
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

LABEL_xCD12:
    if ( !ssl3_setup_buffers(a1) )
    {
      goto LABEL_xD01C;
    }

    inited = ssl3_init_finished_mac(a1);
    v31 = a1[57];
    a1[13] = 4624;
    ++*(_DWORD *)(v31 + 52);
    a1[17] = 0;
    if ( a1[58] )
    {
      goto LABEL_xCCC6;
    }

LABEL_xCD40:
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

  v49 = BUF_MEM_new(inited);
  v50 = (void *)v49;
  if ( !v49 )
  {
    goto LABEL_xD01C;
  }

  if ( BUF_MEM_grow(v49, 16384) )
  {
    a1[15] = v50;
    goto LABEL_xCD12;
  }

  bytes = -1;
  --a1[7];
  BUF_MEM_free(v50);

LABEL_xCD90:
  if ( v4 )
  {
    ((void (__fastcall *)(_DWORD *, int, int))v4)(a1, 4098, bytes);
  }

  return bytes;
}
