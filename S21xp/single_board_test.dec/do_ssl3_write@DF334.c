int __fastcall do_ssl3_write(int a1, int a2, int a3, int a4, unsigned int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // r4
  unsigned int v8; // r7
  int v11; // lr
  unsigned int v12; // r6
  _DWORD *v13; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r1
  int *v17; // r3
  int v18; // t1
  _BOOL4 v19; // r7
  bool v20; // zf
  _BOOL4 v21; // r6
  int v22; // r3
  int v23; // r0
  int v24; // r3
  int v26; // r2
  _BOOL4 v27; // r3
  unsigned int v28; // r3
  _BYTE *v29; // r6
  int v30; // r11
  _BYTE *v31; // r10
  _DWORD *v32; // r7
  _BYTE *v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r4
  int v37; // r3
  int v38; // r4
  _BYTE *v39; // r0
  int v40; // r0
  int v41; // r1
  int v42; // r2
  int v43; // r7
  int v44; // r7
  int *v45; // r2
  int v46; // r3
  int v47; // r2
  _BOOL4 v48; // r3
  _DWORD *v49; // r8
  int *v50; // r7
  int *v51; // r2
  int v52; // r4
  int v53; // r9
  int v54; // r2
  bool v55; // cc
  bool v56; // zf
  int v57; // r11
  int v58; // r3
  int v59; // r1
  int v60; // r3
  int v61; // r4
  int v62; // t1
  int v63; // r1
  int v64; // r2
  int v65; // r3
  int v66; // r1
  int *v67; // r3
  int v68; // r3
  _BOOL4 v69; // r2
  bool v70; // zf
  int v71; // r1
  int v72; // r2
  int v73; // r3
  unsigned int max_send_fragment; // r0
  unsigned int v75; // r9
  unsigned int v76; // r4
  int (__fastcall *v77)(int, int, _DWORD, _DWORD); // r11
  unsigned int v78; // r0
  unsigned int v79; // r4
  int v80; // r2
  _BYTE *v81; // r0
  int curr; // r0
  int v83; // r0
  _BYTE *v84; // r8
  char *v85; // r9
  _DWORD *v86; // r7
  int v87; // r6
  int v88; // r3
  _BOOL4 v89; // r2
  int v90; // r1
  int v91; // r3
  int v92; // r3
  unsigned int v93; // r2
  unsigned int v94; // r1
  unsigned int v95; // r3
  int v96; // r3
  int v97; // r0
  int *v98; // r3
  int v99; // r3
  unsigned int v100; // r3
  int v101; // r1
  int v102; // r0
  int v103; // r3
  int v104; // r3
  int v105; // r3
  int v106; // [sp+8h] [bp-94Ch]
  unsigned int v109; // [sp+1Ch] [bp-938h]
  unsigned int v110; // [sp+20h] [bp-934h]
  _DWORD *v111; // [sp+28h] [bp-92Ch]
  int v112; // [sp+2Ch] [bp-928h]
  int v113; // [sp+30h] [bp-924h]
  int v114; // [sp+34h] [bp-920h]
  unsigned int v115; // [sp+40h] [bp-914h] BYREF
  int v116; // [sp+44h] [bp-910h] BYREF
  unsigned int v117; // [sp+48h] [bp-90Ch] BYREF
  int v118; // [sp+4Ch] [bp-908h] BYREF
  _BYTE v119[768]; // [sp+50h] [bp-904h] BYREF
  _DWORD s[385]; // [sp+350h] [bp-604h] BYREF
  unsigned int v121; // [sp+978h] [bp+24h]

  v7 = a5;
  v8 = 0;
  v115 = 0;
  if ( a5 )
  {
    if ( a5 <= 8 )
    {
      v12 = 0;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      v8 = ((a5 - 9) & 0xFFFFFFF8) + 8;
      v13 = (_DWORD *)(a4 + 116);
      do
      {
        v14 = *(v13 - 28);
        v11 += 8;
        v15 = *(v13 - 29);
        v16 = *(v13 - 27);
        __pld(v13);
        v13 += 8;
        v12 += *(v13 - 30) + *(v13 - 32) + *(v13 - 33) + *(v13 - 34) + v15 + v14 + v16 + *(v13 - 31);
      }
      while ( v11 != v8 );
    }

    v17 = (int *)(a4 + 4 * v8);
    do
    {
      v18 = *v17++;
      ++v8;
      v12 += v18;
    }
    while ( a5 > v8 );
  }
  else
  {
    v12 = 0;
  }

  v19 = RECORD_LAYER_write_pending(a1 + 1616);
  if ( !v19 )
  {
    if ( *(_DWORD *)(*(_DWORD *)(a1 + 124) + 232) )
    {
      v40 = (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 4) + 64))(a1);
      if ( v40 <= 0 )
      {
        return v40;
      }
    }

    if ( a5 > *(_DWORD *)(a1 + 1632) && !ssl3_setup_write_buffer(a1, a5, 0) )
    {
      return -1;
    }

    v20 = v12 == 0;
    if ( !v12 )
    {
      v20 = a6 == 0;
    }

    v21 = v20;
    if ( v20 )
    {
      return v19;
    }

    if ( *(_DWORD *)(a1 + 1140) )
    {
      v22 = *(_DWORD *)(a1 + 1004);
      if ( !v22 )
      {
LABEL_xF44E:
        v21 = v22 == 0;
        v112 = 0;
        goto LABEL_xF458;
      }

      if ( EVP_MD_CTX_md(*(_DWORD *)(a1 + 1024)) )
      {
        v23 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 1024));
        v112 = EVP_MD_size(v23);
        if ( v112 < 0 )
        {
          v24 = 724;

LABEL_xF58E:
          ossl_statem_fatal(a1, 80, 104, 68, "ssl/record/rec_layer_s3.c", v24);
          return -1;
        }

LABEL_xF458:
        if ( a6 | v21 )
        {
          if ( a6 )
          {
            v41 = *(_DWORD *)(a1 + 1656);
            v42 = *(_DWORD *)(a1 + 1664);
            v43 = (6 - (_BYTE)v41) & 7;
            *(_DWORD *)(a1 + 1668) = v43;
            if ( !WPACKET_init_static_len(v119, v41, v42, 0) || !WPACKET_allocate_bytes(v119, v43, 0) )
            {
              v24 = 782;
              goto LABEL_xF58E;
            }

            goto LABEL_xF5F2;
          }
        }
        else
        {
          v26 = *(_DWORD *)(a1 + 124);
          if ( !*(_DWORD *)(v26 + 208) )
          {
            v27 = *(_DWORD *)(v26 + 204) != 0;
            if ( a2 != 23 )
            {
              v27 = 0;
            }

            if ( v27 )
            {
              s[0] = 0;
              if ( do_ssl3_write(a1, 23, a3, s, 1, 1, &v115) <= 0 )
              {
                return -1;
              }

              v28 = v115;
              if ( v115 > 85 )
              {
                v24 = 758;
                goto LABEL_xF58E;
              }

              v26 = *(_DWORD *)(a1 + 124);
            }
            else
            {
              v28 = v115;
            }

            *(_DWORD *)(v26 + 208) = 1;
            goto LABEL_xF48E;
          }
        }

        v28 = v115;

LABEL_xF48E:
        if ( !v28 )
        {
          if ( a5 )
          {
            v29 = v119;
            v30 = 0;
            v31 = v119;
            v32 = (_DWORD *)(a1 + 1756);
            do
            {
              v34 = *(v32 - 25);
              v35 = *(v32 - 23);
              __pld(v32);
              v32 += 5;
              v36 = (3 - (_BYTE)v34) & 7;
              *(v32 - 27) = v36;
              if ( !WPACKET_init_static_len(v31, v34, v35, 0)
                || (v33 = v31, v31 += 24, !WPACKET_allocate_bytes(v33, v36, 0)) )
              {
                v37 = 812;
                goto LABEL_xF4F2;
              }

              ++v30;
            }
            while ( a5 != v30 );

            v44 = *(_DWORD *)(a1 + 1004);
            v7 = a5;
            if ( !v44 || (v45 = *(int **)(a1 + 4), v46 = *(_DWORD *)(v45[25] + 48), (v46 & 1) == 0) )
            {
              v30 = a5;
              memset(s, 0, 1536u);
              v113 = 0;
              goto LABEL_xF690;
            }
          }
          else
          {
            v44 = *(_DWORD *)(a1 + 1004);
            if ( !v44 || (v45 = *(int **)(a1 + 4), v46 = *(_DWORD *)(v45[25] + 48), (v46 & 1) == 0) )
            {
              v30 = 0;
              memset(s, 0, 1536u);
              v110 = 0;
              goto LABEL_xF8E2;
            }
          }

          v30 = v7;
          goto LABEL_xF60E;
        }

        if ( !WPACKET_init_static_len(v119, *(_DWORD *)(a1 + 1656), *(_DWORD *)(a1 + 1664), 0)
          || !WPACKET_allocate_bytes(v119, *(_DWORD *)(a1 + 1668) + v115, 0) )
        {
          v24 = 794;
          goto LABEL_xF58E;
        }

LABEL_xF5F2:
        v44 = *(_DWORD *)(a1 + 1004);
        if ( v44 )
        {
          v45 = *(int **)(a1 + 4);
          v46 = *(_DWORD *)(v45[25] + 48);
          if ( (v46 & 1) != 0 )
          {
            v30 = 1;

LABEL_xF60E:
            if ( (v46 & 8) == 0 )
            {
              v47 = *v45;
              v48 = v47 == 65536;
              if ( v47 < 772 )
              {
                v48 = 1;
              }

              if ( !v48 )
              {
                goto LABEL_xF630;
              }
            }

            if ( (unsigned int)(*(_DWORD *)(a1 + 104) - 1) > 3 && *(_DWORD *)(a1 + 1100) != 1 )
            {
              v102 = EVP_CIPHER_CTX_cipher(v44);
              v103 = EVP_CIPHER_flags(v102) & 0xF0007;
              if ( v103 == 2 )
              {
                v105 = EVP_CIPHER_CTX_iv_length(*(_DWORD *)(a1 + 1004));
                if ( v105 <= 1 )
                {
                  v105 = 0;
                }

                v113 = v105;
              }
              else
              {
                if ( (unsigned int)(v103 - 6) >= 2 )
                {
                  v104 = 0;
                }
                else
                {
                  v104 = 8;
                }

                v113 = v104;
              }
            }
            else
            {
LABEL_xF630:
              v113 = 0;
            }

            goto LABEL_xF632;
          }

          v113 = 0;
          v30 = 1;
        }
        else
        {
          v113 = 0;
          v30 = 1;
        }

LABEL_xF632:
        memset(s, 0, 1536u);
        if ( v7 )
        {
          v29 = v119;

LABEL_xF690:
          v49 = &s[14];
          v50 = (int *)(a4 - 4);
          v114 = v30;
          v109 = 0;
          v110 = 0;
          v121 = v7;
          while ( 1 )
          {
            v51 = *(int **)(a1 + 4);
            v117 = 0;
            v111 = v49 - 14;
            v52 = *(_DWORD *)a1;
            if ( *(_DWORD *)a1 == 772 )
            {
              v52 = 771;
            }

            v53 = v52;
            if ( (*(_DWORD *)(v51[25] + 48) & 8) != 0 )
            {
              goto LABEL_xFABA;
            }

            v54 = *v51;
            v55 = v54 <= 65536;
            if ( v54 != 65536 )
            {
              v55 = v54 <= 771;
            }

            if ( v55 )
            {
LABEL_xFABA:
              if ( (unsigned int)(*(_DWORD *)(a1 + 104) - 1) > 3 && *(_DWORD *)(a1 + 1100) != 1 )
              {
                goto LABEL_xFAC4;
              }
            }

            if ( !*(_DWORD *)(a1 + 1004) )
            {
              goto LABEL_xFAC4;
            }

            v56 = a2 == 21;
            if ( a2 == 21 )
            {
              v56 = *(_DWORD *)(a1 + 96) == 2;
            }

            if ( v56 )
            {
LABEL_xFAC4:
              v58 = a2;
              v57 = a2;
            }
            else
            {
              v57 = 23;
              v58 = 23;
            }

            *(v49 - 13) = v58;
            __pld(v49 - 1);
            if ( SSL_get_state(a1) == 12
              && !*(_DWORD *)(a1 + 1516)
              && SSL_version(a1) >> 8 == 3
              && SSL_version(a1) > 769
              && !*(_DWORD *)(a1 + 1100) )
            {
              v53 = 769;
              v52 = 769;
            }

            v60 = *(_DWORD *)(a1 + 996);
            *(v49 - 14) = v52;
            __pld(v49 - 2);
            v62 = v50[1];
            ++v50;
            v61 = v62;
            if ( v60 )
            {
              v61 += 1024;
            }

            if ( !WPACKET_put_bytes__(v29, v59, v57, 0, 1)
              || !WPACKET_put_bytes__(v29, v63, v53, 0, 2)
              || !WPACKET_start_sub_packet_len__(v29, 2)
              || v113 && !WPACKET_allocate_bytes(v29, v113, 0)
              || v61 && !WPACKET_reserve_bytes(v29, v61, &v117) )
            {
              v37 = 886;
              v30 = v114;
              goto LABEL_xF4F2;
            }

            v64 = *v50;
            v65 = *(_DWORD *)(a1 + 996);
            *(v49 - 9) = v117;
            *(v49 - 8) = a3 + v110;
            *(v49 - 12) = v64;
            v110 += v64;
            if ( v65 )
            {
              if ( !ssl3_do_compress(a1, v111) || (v66 = *(v49 - 12), __pld(v49), !WPACKET_allocate_bytes(v29, v66, 0)) )
              {
                v30 = v114;
                ossl_statem_fatal(a1, 80, 104, 141, "ssl/record/rec_layer_s3.c", 906);
                goto LABEL_xF502;
              }
            }
            else
            {
              if ( !WPACKET_memcpy(v29) )
              {
                v37 = 912;
                v30 = v114;
                goto LABEL_xF4F2;
              }

              v99 = *(v49 - 9);
              __pld(v49 + 3);
              *(v49 - 8) = v99;
            }

            v67 = *(int **)(a1 + 4);
            if ( (*(_DWORD *)(v67[25] + 48) & 8) == 0 )
            {
              v68 = *v67;
              v69 = v68 >= 772;
              if ( v68 == 65536 )
              {
                v69 = 0;
              }

              if ( v69 )
              {
                goto LABEL_xF804;
              }
            }

            if ( (unsigned int)(*(_DWORD *)(a1 + 104) - 1) <= 3 || *(_DWORD *)(a1 + 1100) == 1 )
            {
LABEL_xF804:
              if ( *(_DWORD *)(a1 + 1004) )
              {
                v70 = a2 == 21;
                if ( a2 == 21 )
                {
                  v70 = *(_DWORD *)(a1 + 96) == 2;
                }

                if ( !v70 )
                {
                  if ( !WPACKET_put_bytes__(v29, 1, a2, a2 >> 31, 1) )
                  {
                    v37 = 926;
                    v30 = v114;
                    goto LABEL_xF4F2;
                  }

                  v73 = *(v49 - 12) + 1;
                  *(v49 - 12) = v73;
                  max_send_fragment = ssl_get_max_send_fragment(a1, v71, v72, v73);
                  v75 = *(v49 - 12);
                  v76 = max_send_fragment;
                  if ( max_send_fragment > v75 )
                  {
                    v77 = *(int (__fastcall **)(int, int, _DWORD, _DWORD))(a1 + 3932);
                    if ( v77 )
                    {
                      v78 = v77(a1, a2, *(v49 - 12), *(_DWORD *)(a1 + 3936));
                    }
                    else
                    {
                      v100 = *(_DWORD *)(a1 + 3940);
                      if ( !v100 )
                      {
                        goto LABEL_xF876;
                      }

                      if ( (v100 & (v100 - 1)) != 0 )
                      {
                        v101 = v75 % v100;
                        v100 = *(_DWORD *)(a1 + 3940);
                      }
                      else
                      {
                        v101 = v75 & (v100 - 1);
                      }

                      if ( !v101 )
                      {
                        goto LABEL_xF876;
                      }

                      v78 = v100 - v101;
                    }

                    if ( v78 )
                    {
                      v79 = v76 - v75;
                      if ( v79 >= v78 )
                      {
                        v79 = v78;
                      }

                      if ( !WPACKET_memset(v29, 0, v79) )
                      {
                        v37 = 960;
                        v30 = v114;
                        goto LABEL_xF4F2;
                      }

                      *(v49 - 12) += v79;
                    }
                  }
                }
              }
            }

LABEL_xF876:
            v80 = v112;
            if ( v112 )
            {
              v80 = 1;
            }

            if ( (v80 & ((**(_DWORD **)(a1 + 124) ^ 0x400u) >> 10)) != 0
              && (!WPACKET_allocate_bytes(v29, v112, &v118)
               || !(*(int (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 4))(
                     a1,
                     v111,
                     v118,
                     1)) )
            {
              v37 = 980;
              v30 = v114;
              goto LABEL_xF4F2;
            }

            if ( !WPACKET_reserve_bytes(v29, 16, 0) || !WPACKET_get_length(v29, &v116) )
            {
              v37 = 998;
              v30 = v114;
              goto LABEL_xF4F2;
            }

            v81 = v29;
            v49 += 12;
            v29 += 24;
            ++v109;
            curr = WPACKET_get_curr(v81);
            v83 = curr - v116;
            *(v49 - 24) = v116;
            *(v49 - 21) = v83;
            *(v49 - 20) = v83;
            if ( v121 <= v109 )
            {
              v30 = v114;
              v7 = v121;
              goto LABEL_xF8E2;
            }
          }
        }

        v110 = 0;

LABEL_xF8E2:
        if ( *(_DWORD *)(a1 + 96) == 2 )
        {
          if ( tls13_enc(a1, s, v7, 1) > 0 )
          {
            goto LABEL_xF900;
          }

          if ( !ossl_statem_in_error(a1) )
          {
            v37 = 1018;
            goto LABEL_xF4F2;
          }
        }
        else
        {
          if ( (**(int (__fastcall ***)(int, _DWORD *, unsigned int, int))(*(_DWORD *)(a1 + 4) + 100))(a1, s, v7, 1) > 0 )
          {
LABEL_xF900:
            if ( !v7 )
            {
LABEL_xFD06:
              *(_DWORD *)(a1 + 3856) = v110;
              *(_DWORD *)(a1 + 3864) = v110;
              *(_DWORD *)(a1 + 3868) = a3;
              *(_DWORD *)(a1 + 3860) = a2;
              return ssl3_write_pending((_DWORD *)a1, a2, a3, v110, a7);
            }

            v84 = v119;
            v85 = (char *)(a1 + 1692);
            v86 = &s[13];
            v87 = 0;
            while ( 1 )
            {
              if ( !WPACKET_get_length(v84, &v117)
                || (v94 = *(v86 - 11), v95 = v117, __pld(v86 + 1), v94 < v95)
                || v94 > v95 && !WPACKET_allocate_bytes(v84, v94 - v95, 0) )
              {
                v37 = 1046;
                goto LABEL_xF4F2;
              }

              v96 = v112;
              if ( v112 )
              {
                v96 = 1;
              }

              if ( (v96 & (**(_DWORD **)(a1 + 124) >> 10)) != 0 )
              {
                if ( !WPACKET_allocate_bytes(v84, v112, &v118)
                  || !(*(int (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 4))(
                        a1,
                        v86 - 13,
                        v118,
                        1) )
                {
                  v37 = 1055;
                  goto LABEL_xF4F2;
                }

                *(v86 - 11) += v112;
              }

              if ( !WPACKET_get_length(v84, &v116) || !WPACKET_close(v84) )
              {
                v37 = 1064;
                goto LABEL_xF4F2;
              }

              if ( *(_DWORD *)(a1 + 132) )
              {
                v97 = WPACKET_get_curr(v84);
                (*(void (__fastcall **)(int, _DWORD, int, int, int, int, _DWORD))(a1 + 132))(
                  1,
                  0,
                  256,
                  v97 - v116 - 5,
                  5,
                  a1,
                  *(_DWORD *)(a1 + 136));
                v98 = *(int **)(a1 + 4);
                if ( (*(_DWORD *)(v98[25] + 48) & 8) == 0 )
                {
                  v88 = *v98;
                  v89 = v88 >= 772;
                  if ( v88 == 65536 )
                  {
                    v89 = 0;
                  }

                  if ( v89 )
                  {
                    goto LABEL_217;
                  }
                }

                if ( (unsigned int)(*(_DWORD *)(a1 + 104) - 1) <= 3 || *(_DWORD *)(a1 + 1100) == 1 )
                {
LABEL_217:
                  if ( *(_DWORD *)(a1 + 1004) )
                  {
                    v90 = *(_DWORD *)a1;
                    v106 = *(_DWORD *)(a1 + 136);
                    LOBYTE(v118) = a2;
                    (*(void (__fastcall **)(int, int, int))(a1 + 132))(1, v90, 257);
                  }
                }
              }

              if ( !WPACKET_finish(v84) )
              {
                v37 = 1085;
                goto LABEL_xF4F2;
              }

              v91 = *(v86 - 11);
              __pld(v86);
              *(v86 - 12) = a2;
              v92 = v91 + 5;
              *(v86 - 11) = v92;
              if ( a6 )
              {
                break;
              }

              v93 = v115;
              ++v87;
              __pld(v85);
              v84 += 24;
              v86 += 12;
              v85 += 20;
              *((_DWORD *)v85 - 10) = v92 + v93;
              if ( v7 == v87 )
              {
                goto LABEL_xFD06;
              }
            }

            if ( !v87 )
            {
              v19 = 1;
              *a7 = v92;
              return v19;
            }

            v37 = 1105;

LABEL_xF4F2:
            ossl_statem_fatal(a1, 80, 104, 68, "ssl/record/rec_layer_s3.c", v37);
            goto LABEL_xF502;
          }

          if ( !ossl_statem_in_error(a1) )
          {
            v37 = 1026;
            goto LABEL_xF4F2;
          }
        }

LABEL_xF502:
        if ( v30 )
        {
          v38 = 0;
          do
          {
            v39 = &v119[v38];
            v38 += 24;
            WPACKET_cleanup(v39);
          }
          while ( v38 != 24 * v30 );
        }

        return -1;
      }
    }

    v22 = *(_DWORD *)(a1 + 1004);
    goto LABEL_xF44E;
  }

  return ssl3_write_pending((_DWORD *)a1, a2, a3, v12, a7);
}
