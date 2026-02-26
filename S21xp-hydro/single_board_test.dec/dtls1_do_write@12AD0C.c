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
  int v15; // r1
  int v16; // r7
  int v17; // r3
  int v18; // r9
  int v19; // r0
  unsigned int v20; // r0
  unsigned int v21; // r3
  int v22; // r0
  int result; // r0
  unsigned int v24; // r2
  unsigned int v25; // r10
  unsigned int v26; // r2
  int v27; // r5
  signed int v28; // r3
  int v29; // r1
  unsigned int v30; // r2
  int v31; // lr
  int v32; // r2
  char v33; // r12
  int v34; // r0
  _BYTE *v35; // r1
  int v36; // r0
  int v37; // r10
  int v38; // r3
  int v39; // r2
  int v40; // r3
  int v41; // r0
  int v42; // r5
  int v43; // r9
  unsigned int v44; // r5
  int v45; // r0
  int v46; // r3
  int v47; // r0
  int v48; // r5
  _BYTE *v49; // r1
  int v50; // r2
  __int16 v51; // r0
  void (__fastcall *v52)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r5
  int v53; // r0
  int wbio; // r0
  int v55; // [sp+10h] [bp-Ch]
  int v56; // [sp+14h] [bp-8h]

  v3 = a1[23];
  v5 = *(_DWORD *)(v3 + 600);
  if ( v5 )
  {
    wbio = SSL_get_wbio((int)a1);
    *(_DWORD *)(v3 + 604) = v5 - BIO_ctrl(wbio, 49, 0, 0);
    v3 = a1[23];
    *(_DWORD *)(v3 + 600) = 0;
  }

  v6 = *(_DWORD *)(v3 + 604);
  v7 = SSL_get_wbio((int)a1);
  if ( v6 < 256 - BIO_ctrl(v7, 49, 0, 0)
    && ((SSL_ctrl(a1, 32, 0, nullptr) & 0x1000) != 0 || !dtls1_query_mtu_part_0((int)a1)) )
  {
    return -1;
  }

  v8 = *(_DWORD *)(a1[23] + 604);
  v9 = SSL_get_wbio((int)a1);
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
    goto LABEL_xB0C8;
  }

  v11 = a1[35];
  if ( v11 )
  {
    if ( (EVP_CIPHER_CTX_flags(v11) & 0xF0007) != 6 )
    {
      v10 = a1[36];
      goto LABEL_xAD8E;
    }

LABEL_xB0C8:
    v13 = 0;
    goto LABEL_xAD9A;
  }

LABEL_xAD8E:
  v12 = EVP_MD_CTX_md(v10);
  v13 = EVP_MD_size(v12);

LABEL_xAD9A:
  v14 = a1[35];
  if ( v14 && (EVP_CIPHER_CTX_flags(v14) & 0xF0007) == 2 )
  {
    v56 = 2 * EVP_CIPHER_block_size(*(_DWORD *)a1[35], v15);
    v16 = v56;
  }
  else
  {
    v16 = 0;
    v56 = 0;
  }

  v17 = a1[17];
  v18 = 1;
  v55 = 0;
  while ( 2 )
  {
    if ( v17 <= 0 )
    {
      return 0;
    }

    while ( 1 )
    {
      v19 = SSL_get_wbio((int)a1);
      v20 = BIO_ctrl(v19, 13, 0, 0) + v13 + 13 + v16;
      v21 = *(_DWORD *)(a1[23] + 604);
      if ( v20 >= v21 || (v25 = v21 - v20, v21 - v20 <= 12) )
      {
        v22 = SSL_get_wbio((int)a1);
        result = BIO_ctrl(v22, 11, 0, 0);
        if ( result <= 0 )
        {
          return result;
        }

        v24 = *(_DWORD *)(a1[23] + 604);
        if ( v24 <= v56 + v13 + 25 )
        {
          return -1;
        }

        v25 = v24 - 13 - (v56 + v13);
      }

      v26 = a1[17];
      if ( v25 >= v26 )
      {
        v27 = a1[17];
      }
      else
      {
        v27 = v25;
      }

      v28 = v27;
      if ( v27 < 0 )
      {
        v28 = 2147483647;
        v27 = 2147483647;
      }

      if ( a2 == 22 )
      {
        v29 = a1[18];
        if ( !v29 )
        {
          goto LABEL_xAF2E;
        }

        if ( v29 <= 12 )
        {
          OpenSSLDie("d1_both.c", 340, "s->init_off > DTLS1_HM_HEADER_LENGTH");
        }

        v30 = v26 + 12;
        v29 -= 12;
        v27 = v30 >= v25 ? v25 : v30;
        a1[17] = v30;
        a1[18] = v29;
        v28 = v27;
        if ( v27 < 0 )
        {
          v28 = 2147483647;
          v31 = 2147483635;
          v27 = 2147483647;
        }
        else
        {
LABEL_xAF2E:
          if ( (unsigned int)v27 <= 11 )
          {
            return -1;
          }

          v31 = v27 - 12;
        }

        v32 = a1[23];
        v33 = *(_BYTE *)(v32 + 608);
        v34 = *(_DWORD *)(a1[15] + 4);
        *(_DWORD *)(v32 + 620) = v55;
        *(_DWORD *)(v32 + 624) = v31;
        *(_BYTE *)(v34 + v29) = v33;
        v35 = (_BYTE *)(v34 + v29);
        v35[1] = *(_WORD *)(v32 + 614);
        v35[2] = BYTE1(*(_DWORD *)(v32 + 612));
        v35[3] = *(_DWORD *)(v32 + 612);
        v35[4] = HIBYTE(*(_WORD *)(v32 + 616));
        v35[5] = *(_WORD *)(v32 + 616);
        v35[6] = *(_WORD *)(v32 + 622);
        v35[7] = BYTE1(*(_DWORD *)(v32 + 620));
        v35[8] = *(_DWORD *)(v32 + 620);
        v35[9] = *(_WORD *)(v32 + 626);
        v35[10] = BYTE1(*(_DWORD *)(v32 + 624));
        v35[11] = *(_DWORD *)(v32 + 624);
      }

      v36 = dtls1_write_bytes(a1, a2, (const void *)(*(_DWORD *)(a1[15] + 4) + a1[18]), v28);
      v37 = v36;
      if ( v36 < 0 )
      {
        break;
      }

      if ( v36 != v27 )
      {
        OpenSSLDie("d1_both.c", 400, "len == (unsigned int)ret");
      }

      if ( a2 != 22 || (v46 = a1[23], *(_DWORD *)(v46 + 740)) )
      {
        v38 = a1[17];
        if ( v38 == v36 )
        {
          goto LABEL_xB012;
        }
      }
      else
      {
        v47 = a1[18];
        v48 = *(_DWORD *)(a1[15] + 4);
        v49 = (_BYTE *)(v48 + v47);
        if ( v55 || *a1 == 256 )
        {
          v49 += 12;
          v50 = v37 - 12;
        }
        else
        {
          v50 = v37;
          *(_BYTE *)(v48 + v47) = *(_BYTE *)(v46 + 608);
          v49[1] = *(_WORD *)(v46 + 614);
          v49[2] = BYTE1(*(_DWORD *)(v46 + 612));
          v49[3] = *(_DWORD *)(v46 + 612);
          v49[4] = HIBYTE(*(_WORD *)(v46 + 616));
          v51 = *(_WORD *)(v46 + 616);
          v49[6] = 0;
          v49[7] = 0;
          v49[5] = v51;
          v49[8] = 0;
          v49[9] = *(_WORD *)(v46 + 614);
          v49[10] = BYTE1(*(_DWORD *)(v46 + 612));
          v49[11] = *(_DWORD *)(v46 + 612);
        }

        ssl3_finish_mac((int)a1, (int)v49, v50);
        v38 = a1[17];
        if ( v38 == v37 )
        {
LABEL_xB012:
          v52 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
          if ( v52 )
          {
            v52(1, *a1, a2, *(_DWORD *)(a1[15] + 4), a1[18] + v37, a1, a1[26]);
          }

          a1[18] = 0;
          a1[17] = 0;
          return 1;
        }
      }

      v39 = a1[18];
      v40 = v38 - v37;
      a1[17] = v40;
      a1[18] = v39 + v37;
      v55 += v37 - 12;
      if ( v40 <= 0 )
      {
        return 0;
      }
    }

    if ( v18 )
    {
      v41 = SSL_get_wbio((int)a1);
      if ( BIO_ctrl(v41, 43, 0, 0) > 0 && (SSL_ctrl(a1, 32, 0, nullptr) & 0x1000) == 0 )
      {
        v42 = a1[23];
        v43 = *(_DWORD *)(v42 + 600);
        if ( v43 )
        {
          v53 = SSL_get_wbio((int)a1);
          *(_DWORD *)(v42 + 604) = v43 - BIO_ctrl(v53, 49, 0, 0);
          v42 = a1[23];
          *(_DWORD *)(v42 + 600) = 0;
        }

        v44 = *(_DWORD *)(v42 + 604);
        v45 = SSL_get_wbio((int)a1);
        if ( v44 >= 256 - BIO_ctrl(v45, 49, 0, 0) )
        {
          v17 = a1[17];
          v18 = 0;
          continue;
        }

        v18 = SSL_ctrl(a1, 32, 0, nullptr) & 0x1000;
        if ( !v18 )
        {
          if ( dtls1_query_mtu_part_0((int)a1) )
          {
            v17 = a1[17];
            continue;
          }
        }
      }
    }

    return -1;
  }
}
