int __fastcall dtls1_send_change_cipher_spec(_DWORD *a1, int a2, int a3)
{
  int v5; // r5
  int v6; // r6
  unsigned int v7; // r5
  int v8; // r0
  unsigned int v9; // r5
  int v10; // r0
  int v11; // r3
  int v12; // r0
  int v13; // r0
  int v14; // r9
  int v15; // r0
  int v16; // r1
  int v17; // r0
  int v18; // r3
  int v19; // r7
  int v20; // r9
  int v21; // r7
  int v22; // r8
  int v23; // r0
  unsigned int v24; // r0
  unsigned int v25; // r5
  int v26; // r0
  int result; // r0
  unsigned int v28; // r5
  int v29; // r5
  signed int v30; // r3
  int v31; // r0
  int v32; // r3
  int v33; // r2
  int v34; // r3
  int v35; // r0
  int v36; // r5
  int v37; // r6
  unsigned int v38; // r5
  int v39; // r0
  int v40; // r0
  _BYTE *v41; // r1
  int v42; // r3
  int v43; // r5
  __int16 v44; // r0
  __int16 v45; // r7
  int wbio; // r0
  void (__fastcall *v47)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r5

  if ( a1[13] != a2 )
  {
    v5 = a1[23];
    v6 = *(_DWORD *)(v5 + 600);
    if ( !v6 )
    {
      goto LABEL_x45E;
    }

LABEL_x6A6:
    wbio = SSL_get_wbio((int)a1);
    *(_DWORD *)(v5 + 604) = v6 - BIO_ctrl(wbio, 49, 0, 0);
    v5 = a1[23];
    *(_DWORD *)(v5 + 600) = 0;
    goto LABEL_x45E;
  }

  v41 = *(_BYTE **)(a1[15] + 4);
  *v41 = 1;
  v42 = a1[23];
  v43 = *a1;
  v44 = *(_WORD *)(v42 + 550);
  *(_WORD *)(v42 + 548) = v44;
  a1[17] = 1;
  if ( v43 == 256 )
  {
    *(_WORD *)(v42 + 550) = v44 + 1;
    v41[1] = HIBYTE(v44);
    v41[2] = *(_WORD *)(a1[23] + 548);
    v42 = a1[23];
    a1[17] += 2;
  }

  v45 = *(_WORD *)(v42 + 548);
  a1[18] = 0;
  *(_DWORD *)(v42 + 612) = 0;
  *(_DWORD *)(v42 + 620) = 0;
  *(_DWORD *)(v42 + 624) = 0;
  *(_WORD *)(v42 + 616) = v45;
  *(_BYTE *)(v42 + 608) = 1;
  dtls1_buffer_message(a1, 1);
  v5 = a1[23];
  a1[13] = a3;
  v6 = *(_DWORD *)(v5 + 600);
  if ( v6 )
  {
    goto LABEL_x6A6;
  }

LABEL_x45E:
  v7 = *(_DWORD *)(v5 + 604);
  v8 = SSL_get_wbio((int)a1);
  if ( v7 < 256 - BIO_ctrl(v8, 49, 0, 0)
    && ((SSL_ctrl(a1, 32, 0, nullptr) & 0x1000) != 0 || !dtls1_query_mtu_part_0((int)a1)) )
  {
    return -1;
  }

  v9 = *(_DWORD *)(a1[23] + 604);
  v10 = SSL_get_wbio((int)a1);
  if ( v9 < 256 - BIO_ctrl(v10, 49, 0, 0) )
  {
    OpenSSLDie("d1_both.c", 274, "s->d1->mtu >= dtls1_min_mtu(s)");
  }

  v11 = a1[36];
  if ( !v11 )
  {
    goto LABEL_x650;
  }

  v12 = a1[35];
  if ( v12 )
  {
    if ( (EVP_CIPHER_CTX_flags(v12) & 0xF0007) != 6 )
    {
      v11 = a1[36];
      goto LABEL_x4C2;
    }

LABEL_x650:
    v14 = 0;
    goto LABEL_x4CE;
  }

LABEL_x4C2:
  v13 = EVP_MD_CTX_md(v11);
  v14 = EVP_MD_size(v13);

LABEL_x4CE:
  v15 = a1[35];
  if ( v15 && (EVP_CIPHER_CTX_flags(v15) & 0xF0007) == 2 )
  {
    v17 = 2 * EVP_CIPHER_block_size(*(_DWORD *)a1[35], v16);
  }
  else
  {
    v17 = 0;
  }

  v18 = a1[17];
  v19 = v14 + 13;
  v20 = v14 + v17;
  v21 = v19 + v17;
  v22 = 1;
  while ( 2 )
  {
    if ( v18 <= 0 )
    {
      return 0;
    }

    while ( 1 )
    {
      v23 = SSL_get_wbio((int)a1);
      v24 = v21 + BIO_ctrl(v23, 13, 0, 0);
      v25 = *(_DWORD *)(a1[23] + 604);
      if ( v24 >= v25 || (v29 = v25 - v24, (unsigned int)v29 <= 12) )
      {
        v26 = SSL_get_wbio((int)a1);
        result = BIO_ctrl(v26, 11, 0, 0);
        if ( result <= 0 )
        {
          return result;
        }

        v28 = *(_DWORD *)(a1[23] + 604);
        if ( v28 <= v20 + 25 )
        {
          return -1;
        }

        v29 = v28 - 13 - v20;
      }

      if ( (unsigned int)v29 >= a1[17] )
      {
        v29 = a1[17];
      }

      v30 = v29;
      if ( v29 < 0 )
      {
        v30 = 2147483647;
        v29 = 2147483647;
      }

      v31 = dtls1_write_bytes(a1, 20, (const void *)(a1[18] + *(_DWORD *)(a1[15] + 4)), v30);
      if ( v31 < 0 )
      {
        break;
      }

      if ( v31 != v29 )
      {
        OpenSSLDie("d1_both.c", 400, "len == (unsigned int)ret");
      }

      v32 = a1[17];
      if ( v31 == v32 )
      {
        v47 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
        if ( v47 )
        {
          v47(1, *a1, 20, *(_DWORD *)(a1[15] + 4), v31 + a1[18], a1, a1[26]);
        }

        a1[18] = 0;
        a1[17] = 0;
        return 1;
      }

      v33 = a1[18];
      v34 = v32 - v31;
      a1[17] = v34;
      a1[18] = v33 + v31;
      if ( v34 <= 0 )
      {
        return 0;
      }
    }

    if ( v22 )
    {
      v35 = SSL_get_wbio((int)a1);
      if ( BIO_ctrl(v35, 43, 0, 0) > 0 && (SSL_ctrl(a1, 32, 0, nullptr) & 0x1000) == 0 )
      {
        v36 = a1[23];
        v37 = *(_DWORD *)(v36 + 600);
        if ( v37 )
        {
          v40 = SSL_get_wbio((int)a1);
          *(_DWORD *)(v36 + 604) = v37 - BIO_ctrl(v40, 49, 0, 0);
          v36 = a1[23];
          *(_DWORD *)(v36 + 600) = 0;
        }

        v38 = *(_DWORD *)(v36 + 604);
        v39 = SSL_get_wbio((int)a1);
        if ( v38 >= 256 - BIO_ctrl(v39, 49, 0, 0) )
        {
          v18 = a1[17];
          v22 = 0;
          continue;
        }

        v22 = SSL_ctrl(a1, 32, 0, nullptr) & 0x1000;
        if ( !v22 )
        {
          if ( dtls1_query_mtu_part_0((int)a1) )
          {
            v18 = a1[17];
            continue;
          }
        }
      }
    }

    break;
  }

  return -1;
}
