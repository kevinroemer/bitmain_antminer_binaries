int __fastcall dtls1_read_bytes(_DWORD *a1, int a2, _BYTE *a3, int a4, int a5)
{
  bool v7; // zf
  int v9; // r3
  char *v10; // r5
  char *v11; // r1
  int v12; // r2
  _BOOL4 v13; // r3
  _DWORD *v14; // r5
  int record; // r1
  int v16; // r3
  int v17; // r0
  int v18; // r10
  _DWORD *v19; // lr
  _DWORD *v20; // r7
  void *v21; // r0
  int v22; // r3
  int *v23; // r3
  int v24; // r12
  int v25; // r1
  int v26; // r2
  int *v27; // r2
  int v28; // r11
  int v29; // r12
  int v30; // r0
  int v31; // r1
  int v32; // r2
  int v33; // r3
  int v34; // r7
  _DWORD *v35; // r2
  int v36; // r3
  int result; // r0
  int v38; // r3
  int v39; // r10
  unsigned int *v40; // r12
  unsigned int v41; // r0
  void (__fastcall *v42)(_DWORD, _DWORD, int, int, int, _DWORD *, _DWORD); // r12
  int v43; // r5
  int v44; // r10
  void (__fastcall *v45)(_DWORD, _DWORD, _DWORD); // r3
  int v46; // r7
  int v47; // r10
  int v48; // r3
  int v49; // r2
  int v50; // r2
  int v51; // r3
  int v52; // r2
  int v53; // r2
  void (__fastcall *v54)(_DWORD, _DWORD, int, int, int, _DWORD *, _DWORD); // r5
  int v55; // r0
  int rbio; // r4
  char v57; // t1
  int v58; // r0
  unsigned int v59; // r2
  char v60; // r1
  int v61; // r3
  int v62; // r3
  int v63; // r1
  int v64; // r0
  void (__fastcall *v65)(_DWORD, int, int); // r7
  int v66; // r3
  int v67; // r2
  int v68; // r1
  _BYTE *v69; // r2
  int v70; // r3
  int v71; // r7
  __int16 v72; // r5
  _BYTE *v73; // r3
  int v74; // r2
  int v75; // r3
  int v76; // r2
  size_t v77; // r6
  size_t v78; // r3
  size_t v79; // r2
  int v80; // r0
  int v81; // r0
  int v82; // r3
  int v83; // r3
  _DWORD *v84; // r0
  _DWORD *v85; // r1
  int v86; // r5
  int v87; // r3
  int v88; // r3
  int v89; // [sp+8h] [bp-54h]
  void (__fastcall *v90)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-48h]
  _BYTE v93[4]; // [sp+24h] [bp-38h] BYREF
  _BYTE s[52]; // [sp+28h] [bp-34h] BYREF

  if ( !*(_DWORD *)(a1[22] + 236) && !ssl3_setup_buffers(a1) )
  {
    return -1;
  }

  v7 = a2 == 0;
  if ( a2 )
  {
    v7 = a2 == 23;
  }

  if ( v7 )
  {
    if ( a5 )
    {
      v13 = a2 != 23;
    }
    else
    {
      v13 = 0;
    }

    if ( !v13 )
    {
      if ( a2 != 22 )
      {
        goto LABEL_xC8FE;
      }

      goto LABEL_xC8C8;
    }

LABEL_xCE18:
    v36 = 786;

LABEL_xCE1C:
    ERR_put_error(20, 258, 68, "d1_pkt.c", v36);
    return -1;
  }

  if ( a2 != 22 )
  {
    goto LABEL_xCE18;
  }

  if ( a5 && a2 != 23 )
  {
    goto LABEL_xCE18;
  }

LABEL_xC8C8:
  v9 = a1[23];
  if ( !*(_DWORD *)(v9 + 736) )
  {
    goto LABEL_xC8FE;
  }

  v10 = (char *)(v9 + 724);
  if ( a4 <= 0 )
  {
    result = 0;
  }
  else
  {
    v11 = (char *)(v9 + 724);
    v12 = 0;
    while ( 1 )
    {
      v57 = *v11++;
      a3[v12++] = v57;
      v9 = a1[23];
      v10 = v11;
      v58 = *(_DWORD *)(v9 + 736) - 1;
      *(_DWORD *)(v9 + 736) = v58;
      if ( v12 == a4 )
      {
        break;
      }

      if ( !v58 )
      {
        result = v12;
        if ( v12 )
        {
          return result;
        }

        goto LABEL_xC8FE;
      }
    }

    if ( !v58 )
    {
      return v12;
    }

    result = a4;
  }

  v59 = 0;
  do
  {
    v60 = v10[v59];
    v61 = v9 + v59++;
    *(_BYTE *)(v61 + 724) = v60;
    v9 = a1[23];
  }
  while ( v59 < *(_DWORD *)(v9 + 736) );

  if ( result )
  {
    return result;
  }

LABEL_xC8FE:
  if ( !a1[7] && (SSL_state((int)a1) & 0x3000) != 0 )
  {
    result = ((int (__fastcall *)(_DWORD *))a1[8])(a1);
    if ( result < 0 )
    {
      return result;
    }

    if ( !result )
    {
      v62 = 819;
      goto LABEL_xCCDC;
    }
  }

  v14 = (_DWORD *)a1[22];
  v90 = nullptr;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = a1[13];
      a1[6] = 1;
      if ( v16 == 3 && !v14[68] && (v17 = pqueue_pop(*(_DWORD *)(a1[23] + 592)), (v18 = v17) != 0) )
      {
        v19 = (_DWORD *)a1[22];
        v20 = *(_DWORD **)(v17 + 8);
        v21 = (void *)v19[59];
        if ( v21 )
        {
          CRYPTO_free(v21);
          v19 = (_DWORD *)a1[22];
        }

        v22 = v20[1];
        a1[19] = *v20;
        a1[20] = v22;
        v23 = v20 + 6;
        v24 = v20[3];
        v25 = v20[4];
        v26 = v20[5];
        v19[59] = v20[2];
        v19[60] = v24;
        v19[61] = v25;
        v19[62] = v26;
        v27 = (int *)(a1[22] + 268);
        do
        {
          v28 = *v23;
          v29 = v23[1];
          v30 = v23[2];
          v31 = v23[3];
          v23 += 4;
          *v27 = v28;
          v27[1] = v29;
          v27[2] = v30;
          v27[3] = v31;
          v27 += 4;
        }
        while ( v23 != v20 + 14 );

        *v27 = *v23;
        v32 = a1[22];
        v33 = *v20 + 5;
        *(_DWORD *)(v32 + 10) = *(_DWORD *)v33;
        *(_WORD *)(v32 + 14) = *(_WORD *)(v33 + 4);
        CRYPTO_free(*(void **)(v18 + 8));
        pitem_free(v18);
        if ( dtls1_handle_timeout(a1) > 0 )
        {
          goto LABEL_xC91C;
        }
      }

      else if ( dtls1_handle_timeout(a1) > 0 )
      {
        goto LABEL_xC91C;
      }

      if ( !v14[68] || a1[14] == 241 )
      {
        record = dtls1_get_record(a1);
        if ( record <= 0 )
        {
          result = dtls1_read_failed(a1, record);
          if ( result <= 0 )
          {
            return result;
          }

          goto LABEL_xC91C;
        }
      }

      v34 = a1[23];
      if ( !*(_DWORD *)(v34 + 596) || v14[67] == 22 )
      {
        break;
      }

LABEL_xC9F0:
      v14[68] = 0;
      v14 = (_DWORD *)a1[22];
    }

    v35 = (_DWORD *)a1[22];
    if ( v35[96] && v14[67] != 22 )
    {
      if ( pqueue_size(*(_DWORD *)(v34 + 592)) <= 99 && dtls1_buffer_record_part_1(a1, v34 + 588, (int)(v14 + 74)) < 0 )
      {
        v36 = 893;
        goto LABEL_xCE1C;
      }

      goto LABEL_xC9F0;
    }

    if ( (a1[12] & 2) != 0 )
    {
      v14[68] = 0;
      a1[6] = 1;
      return 0;
    }

    v38 = v14[67];
    if ( v38 == a2 )
    {
      if ( (SSL_state((int)a1) & 0x3000) != 0 && a2 == 23 && !a1[32] )
      {
        ERR_put_error(20, 258, 100, "d1_pkt.c", 919);
        v76 = 10;
        goto LABEL_xCE84;
      }

      v12 = a4;
      if ( a4 > 0 )
      {
        v77 = a4;
        if ( (unsigned int)a4 >= v14[68] )
        {
          v77 = v14[68];
        }

        sub_4B2D8(a3, (const void *)(v14[70] + v14[69]), v77);
        if ( !a5 )
        {
          v78 = v14[68] - v77;
          v79 = v14[69] + v77;
          v14[68] = v78;
          v14[69] = v79;
          if ( !v78 )
          {
            a1[14] = 240;
            v14[69] = 0;
          }
        }

        return v77;
      }

      return v12;
    }

    if ( v38 != 22 )
    {
      break;
    }

    v39 = v34 + 724;
    v40 = (unsigned int *)(v34 + 736);
    v41 = 12;

LABEL_xCB08:
    if ( v14[68] < v41 )
    {
      a1[14] = 240;
      v14[68] = 0;
      v14 = v35;
    }
    else
    {
      v46 = v14[69];
      v47 = v39 - v46;
      v48 = v46;
      do
      {
        *(_BYTE *)(v47 + v48) = *(_BYTE *)(v14[70] + v48);
        ++v48;
        v49 = v14[68];
        v14[69] = v48;
        v14[68] = v49 - 1;
      }
      while ( v48 - v46 < v41 );

      v34 = a1[23];
      *v40 = v41;

LABEL_xCA88:
      if ( a1[9]
        || *(_DWORD *)(v34 + 736) <= 11u
        || *(_BYTE *)(v34 + 724)
        || (v52 = a1[48]) == 0
        || !*(_DWORD *)(v52 + 180) )
      {
        if ( *(_DWORD *)(v34 + 720) <= 1u )
        {
          if ( (a1[12] & 1) != 0 )
          {
            a1[6] = 1;
            v14[68] = 0;
            return 0;
          }

          v50 = v14[67];
          if ( v50 == 20 )
          {
            dtls1_get_ccs_header(v14[70], v93);
            v63 = *a1;
            if ( *a1 == 256 )
            {
              v64 = 3;
            }
            else
            {
              v64 = 1;
            }

            if ( v14[68] != v64 || v14[69] || *(_BYTE *)v14[70] != 1 )
            {
              ERR_put_error(20, 258, 103, "d1_pkt.c", 1239);
              return -1;
            }

            v65 = (void (__fastcall *)(_DWORD, int, int))a1[25];
            v14[68] = 0;
            if ( v65 )
            {
              v89 = a1[26];
              v65(0, v63, 20);
            }

            v66 = a1[23];
            if ( *(_DWORD *)(v66 + 744) )
            {
              v67 = a1[22];
              *(_DWORD *)(v66 + 744) = 0;
              *(_DWORD *)(v67 + 384) = 1;
              if ( !ssl3_do_change_cipher_spec(a1) )
              {
                return -1;
              }

              v68 = a1[23];
              v69 = (_BYTE *)a1[22];
              v70 = *(_DWORD *)(v68 + 544);
              v71 = *(_DWORD *)(v68 + 540);
              v72 = *(_WORD *)(v68 + 520);
              *(_DWORD *)(v68 + 524) = *(_DWORD *)(v68 + 536);
              *(_DWORD *)(v68 + 528) = v71;
              *(_DWORD *)(v68 + 532) = v70;
              v73 = (_BYTE *)a1[23];
              *(_WORD *)(v68 + 520) = v72 + 1;
              v73[536] = 0;
              v73[537] = 0;
              v73[538] = 0;
              v73[539] = 0;
              v73[540] = 0;
              v73[541] = 0;
              v73[542] = 0;
              v73[543] = 0;
              v73[544] = 0;
              v73[545] = 0;
              v73[546] = 0;
              v73[547] = 0;
              v69[8] = 0;
              v69[9] = 0;
              v69[10] = 0;
              v69[11] = 0;
              v69[12] = 0;
              v69[13] = 0;
              v69[14] = 0;
              v69[15] = 0;
              if ( *a1 == 256 )
              {
                ++*(_WORD *)(a1[23] + 552);
              }
            }

LABEL_xC91C:
            v14 = (_DWORD *)a1[22];
          }
          else
          {
            if ( *(_DWORD *)(v34 + 736) <= 11u || a1[7] )
            {
              if ( v50 < 20 )
              {
                goto LABEL_xCB82;
              }

              if ( v50 <= 22 )
              {
                ERR_put_error(20, 258, 68, "d1_pkt.c", 1370);
                v76 = 10;
              }
              else
              {
                if ( v50 != 23 )
                {
LABEL_xCB82:
                  if ( *a1 != 769 )
                  {
                    v51 = 1359;
                    goto LABEL_xCEA0;
                  }

                  goto LABEL_xC9F0;
                }

                v74 = a1[22];
                if ( *(_DWORD *)(v74 + 416) )
                {
                  if ( *(_DWORD *)(v74 + 408) )
                  {
                    if ( (v75 = a1[13], (v75 & 0x1000) != 0) && v75 > 4367 && v75 <= 4384
                      || (v75 & 0x2000) != 0 && v75 <= 8480 && v75 > 8463 )
                    {
                      *(_DWORD *)(v74 + 416) = 2;
                      return -1;
                    }
                  }
                }

                v51 = 1394;

LABEL_xCEA0:
                ERR_put_error(20, 258, 245, "d1_pkt.c", v51);
                v76 = 10;
              }

LABEL_xCE84:
              ssl3_send_alert((int)a1, 2, v76);
              return -1;
            }

            dtls1_get_message_header(v14[70], s);
            if ( v14[73] == *(unsigned __int16 *)(a1[23] + 520) )
            {
              if ( s[0] == 20 )
              {
                if ( dtls1_check_timeout_num(a1) < 0 )
                {
                  return -1;
                }

                dtls1_retransmit_buffered_messages(a1);
                goto LABEL_xCE10;
              }

              if ( (a1[13] & 0xFFF) == 3 && (*(_DWORD *)a1[22] & 1) == 0 )
              {
                v87 = a1[9];
                a1[100] = 1;
                a1[10] = 1;
                if ( v87 )
                {
                  v88 = 8192;
                }
                else
                {
                  v88 = 4096;
                }

                a1[13] = v88;
              }

              result = ((int (__fastcall *)(_DWORD *))a1[8])(a1);
              if ( result < 0 )
              {
                return result;
              }

              if ( !result )
              {
                v62 = 1326;
                goto LABEL_xCCDC;
              }

              if ( (a1[65] & 4) != 0 )
              {
                goto LABEL_xC91C;
              }

              v14 = (_DWORD *)a1[22];
              if ( !v14[62] )
              {
                v55 = (int)a1;
                a1[6] = 3;
                goto LABEL_xCC3C;
              }
            }
            else
            {
LABEL_xCE10:
              v14[68] = 0;
              v14 = (_DWORD *)a1[22];
            }
          }
        }
        else
        {
          v42 = (void (__fastcall *)(_DWORD, _DWORD, int, int, int, _DWORD *, _DWORD))a1[25];
          v43 = *(unsigned __int8 *)(v34 + 718);
          *(_DWORD *)(v34 + 720) = 0;
          v44 = *(unsigned __int8 *)(v34 + 719);
          if ( v42 )
          {
            v42(0, *a1, 21, v34 + 718, 2, a1, a1[26]);
          }

          v45 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))a1[52];
          if ( v45 )
          {
            goto LABEL_xCADA;
          }

          v45 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(a1[57] + 156);
          if ( v45 )
          {
            goto LABEL_xCADA;
          }

          if ( v90 )
          {
            v45 = v90;

LABEL_xCADA:
            v90 = v45;
            v45(a1, 16388, v44 | (v43 << 8));
          }

          if ( v43 != 1 )
          {
            if ( v43 != 2 )
            {
              ERR_put_error(20, 258, 246, "d1_pkt.c", 1208);
              v76 = 47;
              goto LABEL_xCE84;
            }

            v82 = a1[22];
            a1[6] = 1;
            *(_DWORD *)(v82 + 392) = v44;
            ERR_put_error(20, 258, v44 + 1000, "d1_pkt.c", 1200);
            BIO_snprintf(s, 16, "%d", v44);
            ERR_add_error_data(2, "SSL alert number ", s, v83);
            v84 = (_DWORD *)a1[57];
            v85 = (_DWORD *)a1[48];
            a1[12] |= 2u;
            SSL_CTX_remove_session(v84, v85);
            return 0;
          }

          v14 = (_DWORD *)a1[22];
          v14[97] = v44;
          if ( !v44 )
          {
            a1[12] |= 2u;
            return 0;
          }
        }
      }
      else
      {
        v53 = *(_DWORD *)(v34 + 724);
        *(_DWORD *)(v34 + 736) = *(unsigned __int8 *)(v34 + 724);
        if ( (v53 & 0xFFFFFF00) != 0 )
        {
          ERR_put_error(20, 258, 105, "d1_pkt.c", 1071);
          v76 = 50;
          goto LABEL_xCE84;
        }

        v54 = (void (__fastcall *)(_DWORD, _DWORD, int, int, int, _DWORD *, _DWORD))a1[25];
        if ( v54 )
        {
          v54(0, *a1, 22, v34 + 724, 4, a1, a1[26]);
        }

        if ( SSL_state((int)a1) != 3 )
        {
          goto LABEL_xC91C;
        }

        v14 = (_DWORD *)a1[22];
        if ( (*v14 & 1) == 0 && !v14[101] )
        {
          ++*(_WORD *)(a1[23] + 552);
          a1[10] = 1;
          ssl3_renegotiate((int)a1);
          if ( !ssl3_renegotiate_check((int)a1) )
          {
            goto LABEL_xC91C;
          }

          result = ((int (__fastcall *)(_DWORD *))a1[8])(a1);
          if ( result < 0 )
          {
            return result;
          }

          if ( !result )
          {
            v62 = 1096;

LABEL_xCCDC:
            ERR_put_error(20, 258, 229, "d1_pkt.c", v62);
            return -1;
          }

          if ( (a1[65] & 4) != 0 )
          {
            goto LABEL_xC91C;
          }

          v14 = (_DWORD *)a1[22];
          if ( !v14[62] )
          {
            v55 = (int)a1;
            a1[6] = 3;

LABEL_xCC3C:
            rbio = SSL_get_rbio(v55);
            BIO_clear_flags(rbio, 15);
            BIO_set_flags(rbio, 9);
            return -1;
          }
        }
      }
    }
  }

  switch ( v38 )
  {
    case 21:
      v39 = v34 + 718;
      v40 = (unsigned int *)(v34 + 720);
      v41 = 2;
      goto LABEL_xCB08;

    case 24:
      dtls1_process_heartbeat(a1, record);
      v14[68] = 0;
      a1[6] = 3;
      v80 = SSL_get_rbio((int)a1);
      BIO_clear_flags(v80, 15);
      v81 = SSL_get_rbio((int)a1);
      BIO_set_flags(v81, 9);
      return -1;

    case 20:
      goto LABEL_xCA88;
  }

  if ( v38 != 23 )
  {
    v51 = 1022;
    goto LABEL_xCEA0;
  }

  v35[104] = 2;
  v86 = SSL_get_rbio((int)a1);
  a1[6] = 3;
  BIO_clear_flags(v86, 15);
  BIO_set_flags(v86, 9);
  return -1;
}
