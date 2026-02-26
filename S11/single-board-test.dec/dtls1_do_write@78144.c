int __fastcall dtls1_do_write(_DWORD *a1, int a2)
{
  int v3; // r5
  int v5; // r7
  unsigned int v6; // r5
  int v7; // r0
  unsigned int v8; // r5
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r0
  int v13; // r11
  int v14; // r0
  int v15; // r7
  int v16; // r3
  int v17; // r9
  int v18; // r0
  unsigned int v19; // r0
  unsigned int v20; // r3
  int v21; // r0
  int result; // r0
  unsigned int v23; // r2
  unsigned int v24; // r10
  unsigned int v25; // r2
  int v26; // r5
  signed int v27; // r3
  int v28; // r1
  unsigned int v29; // r2
  int v30; // lr
  int v31; // r2
  char v32; // r12
  int v33; // r0
  _BYTE *v34; // r1
  int v35; // r0
  int v36; // r10
  int v37; // r3
  int v38; // r2
  int v39; // r3
  int v40; // r0
  int v41; // r5
  int v42; // r9
  unsigned int v43; // r5
  int v44; // r0
  int v45; // r3
  int v46; // r0
  int v47; // r5
  _BYTE *v48; // r1
  int v49; // r2
  __int16 v50; // r0
  void (__fastcall *v51)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r5
  int v52; // r0
  int wbio; // r0
  int v54; // [sp+10h] [bp-Ch]
  int v55; // [sp+14h] [bp-8h]

  v3 = a1[23];
  v5 = *(_DWORD *)(v3 + 600);
  if ( v5 )
  {
    wbio = SSL_get_wbio(a1);
    *(_DWORD *)(v3 + 604) = v5 - BIO_ctrl(wbio, 49, 0, 0);
    v3 = a1[23];
    *(_DWORD *)(v3 + 600) = 0;
  }

  v6 = *(_DWORD *)(v3 + 604);
  v7 = SSL_get_wbio(a1);
  if ( v6 < 256 - BIO_ctrl(v7, 49, 0, 0) && ((SSL_ctrl(a1, 32, 0, 0) & 0x1000) != 0 || !dtls1_query_mtu_part_0((int)a1)) )
  {
    return -1;
  }

  v8 = *(_DWORD *)(a1[23] + 604);
  v9 = SSL_get_wbio(a1);
  if ( v8 < 256 - BIO_ctrl(v9, 49, 0, 0) )
  {
    OpenSSLDie("d1_both.c", 274, "s->d1->mtu >= dtls1_min_mtu(s)");
  }

  if ( !a1[18] && a2 == 22 && a1[17] != *(_DWORD *)(a1[23] + 612) + 12 )
  {
    OpenSSLDie("d1_both.c", 280, "s->init_num == (int)s->d1->w_msg_hdr.msg_len + DTLS1_HM_HEADER_LENGTH");
  }

  v10 = a1[36];
  if ( !v10 )
  {
    goto LABEL_x500;
  }

  v11 = a1[35];
  if ( v11 )
  {
    if ( (EVP_CIPHER_CTX_flags(v11) & 0xF0007) != 6 )
    {
      v10 = a1[36];
      goto LABEL_x1C6;
    }

LABEL_x500:
    v13 = 0;
    goto LABEL_x1D2;
  }

LABEL_x1C6:
  v12 = EVP_MD_CTX_md(v10);
  v13 = EVP_MD_size(v12);

LABEL_x1D2:
  v14 = a1[35];
  if ( v14 && (EVP_CIPHER_CTX_flags(v14) & 0xF0007) == 2 )
  {
    v55 = 2 * EVP_CIPHER_block_size(*(_DWORD *)a1[35]);
    v15 = v55;
  }
  else
  {
    v15 = 0;
    v55 = 0;
  }

  v16 = a1[17];
  v17 = 1;
  v54 = 0;
  while ( 2 )
  {
    if ( v16 <= 0 )
    {
      return 0;
    }

    while ( 1 )
    {
      v18 = SSL_get_wbio(a1);
      v19 = BIO_ctrl(v18, 13, 0, 0) + v13 + 13 + v15;
      v20 = *(_DWORD *)(a1[23] + 604);
      if ( v19 >= v20 || (v24 = v20 - v19, v20 - v19 <= 12) )
      {
        v21 = SSL_get_wbio(a1);
        result = BIO_ctrl(v21, 11, 0, 0);
        if ( result <= 0 )
        {
          return result;
        }

        v23 = *(_DWORD *)(a1[23] + 604);
        if ( v23 <= v55 + v13 + 25 )
        {
          return -1;
        }

        v24 = v23 - 13 - (v55 + v13);
      }

      v25 = a1[17];
      if ( v24 >= v25 )
      {
        v26 = a1[17];
      }
      else
      {
        v26 = v24;
      }

      v27 = v26;
      if ( v26 < 0 )
      {
        v27 = 2147483647;
        v26 = 2147483647;
      }

      if ( a2 == 22 )
      {
        v28 = a1[18];
        if ( !v28 )
        {
          goto LABEL_x366;
        }

        if ( v28 <= 12 )
        {
          OpenSSLDie("d1_both.c", 340, "s->init_off > DTLS1_HM_HEADER_LENGTH");
        }

        v29 = v25 + 12;
        v28 -= 12;
        v26 = v29 >= v24 ? v24 : v29;
        a1[17] = v29;
        a1[18] = v28;
        v27 = v26;
        if ( v26 < 0 )
        {
          v27 = 2147483647;
          v30 = 2147483635;
          v26 = 2147483647;
        }
        else
        {
LABEL_x366:
          if ( (unsigned int)v26 <= 11 )
          {
            return -1;
          }

          v30 = v26 - 12;
        }

        v31 = a1[23];
        v32 = *(_BYTE *)(v31 + 608);
        v33 = *(_DWORD *)(a1[15] + 4);
        *(_DWORD *)(v31 + 620) = v54;
        *(_DWORD *)(v31 + 624) = v30;
        *(_BYTE *)(v33 + v28) = v32;
        v34 = (_BYTE *)(v33 + v28);
        v34[1] = *(_WORD *)(v31 + 614);
        v34[2] = BYTE1(*(_DWORD *)(v31 + 612));
        v34[3] = *(_DWORD *)(v31 + 612);
        v34[4] = HIBYTE(*(_WORD *)(v31 + 616));
        v34[5] = *(_WORD *)(v31 + 616);
        v34[6] = *(_WORD *)(v31 + 622);
        v34[7] = BYTE1(*(_DWORD *)(v31 + 620));
        v34[8] = *(_DWORD *)(v31 + 620);
        v34[9] = *(_WORD *)(v31 + 626);
        v34[10] = BYTE1(*(_DWORD *)(v31 + 624));
        v34[11] = *(_DWORD *)(v31 + 624);
      }

      v35 = dtls1_write_bytes(a1, a2, (const void *)(*(_DWORD *)(a1[15] + 4) + a1[18]), v27);
      v36 = v35;
      if ( v35 < 0 )
      {
        break;
      }

      if ( v35 != v26 )
      {
        OpenSSLDie("d1_both.c", 400, "len == (unsigned int)ret");
      }

      if ( a2 != 22 || (v45 = a1[23], *(_DWORD *)(v45 + 740)) )
      {
        v37 = a1[17];
        if ( v37 == v35 )
        {
          goto LABEL_x44A;
        }
      }
      else
      {
        v46 = a1[18];
        v47 = *(_DWORD *)(a1[15] + 4);
        v48 = (_BYTE *)(v47 + v46);
        if ( v54 || *a1 == 256 )
        {
          v48 += 12;
          v49 = v36 - 12;
        }
        else
        {
          v49 = v36;
          *(_BYTE *)(v47 + v46) = *(_BYTE *)(v45 + 608);
          v48[1] = *(_WORD *)(v45 + 614);
          v48[2] = BYTE1(*(_DWORD *)(v45 + 612));
          v48[3] = *(_DWORD *)(v45 + 612);
          v48[4] = HIBYTE(*(_WORD *)(v45 + 616));
          v50 = *(_WORD *)(v45 + 616);
          v48[6] = 0;
          v48[7] = 0;
          v48[5] = v50;
          v48[8] = 0;
          v48[9] = *(_WORD *)(v45 + 614);
          v48[10] = BYTE1(*(_DWORD *)(v45 + 612));
          v48[11] = *(_DWORD *)(v45 + 612);
        }

        ssl3_finish_mac((int)a1, (int)v48, v49);
        v37 = a1[17];
        if ( v37 == v36 )
        {
LABEL_x44A:
          v51 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
          if ( v51 )
          {
            v51(1, *a1, a2, *(_DWORD *)(a1[15] + 4), a1[18] + v36, a1, a1[26]);
          }

          a1[18] = 0;
          a1[17] = 0;
          return 1;
        }
      }

      v38 = a1[18];
      v39 = v37 - v36;
      a1[17] = v39;
      a1[18] = v38 + v36;
      v54 += v36 - 12;
      if ( v39 <= 0 )
      {
        return 0;
      }
    }

    if ( v17 )
    {
      v40 = SSL_get_wbio(a1);
      if ( BIO_ctrl(v40, 43, 0, 0) > 0 && (SSL_ctrl(a1, 32, 0, 0) & 0x1000) == 0 )
      {
        v41 = a1[23];
        v42 = *(_DWORD *)(v41 + 600);
        if ( v42 )
        {
          v52 = SSL_get_wbio(a1);
          *(_DWORD *)(v41 + 604) = v42 - BIO_ctrl(v52, 49, 0, 0);
          v41 = a1[23];
          *(_DWORD *)(v41 + 600) = 0;
        }

        v43 = *(_DWORD *)(v41 + 604);
        v44 = SSL_get_wbio(a1);
        if ( v43 >= 256 - BIO_ctrl(v44, 49, 0, 0) )
        {
          v16 = a1[17];
          v17 = 0;
          continue;
        }

        v17 = SSL_ctrl(a1, 32, 0, 0) & 0x1000;
        if ( !v17 )
        {
          if ( dtls1_query_mtu_part_0((int)a1) )
          {
            v16 = a1[17];
            continue;
          }
        }
      }
    }

    return -1;
  }
}
