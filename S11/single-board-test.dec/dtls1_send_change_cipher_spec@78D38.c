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
  int v16; // r0
  int v17; // r3
  int v18; // r7
  int v19; // r9
  int v20; // r7
  int v21; // r8
  int v22; // r0
  unsigned int v23; // r0
  unsigned int v24; // r5
  int v25; // r0
  int result; // r0
  unsigned int v27; // r5
  int v28; // r5
  signed int v29; // r3
  int v30; // r0
  int v31; // r3
  int v32; // r2
  int v33; // r3
  int v34; // r0
  int v35; // r5
  int v36; // r6
  unsigned int v37; // r5
  int v38; // r0
  int v39; // r0
  _BYTE *v40; // r1
  int v41; // r3
  int v42; // r5
  __int16 v43; // r0
  __int16 v44; // r7
  int wbio; // r0
  void (__fastcall *v46)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r5

  if ( a1[13] != a2 )
  {
    v5 = a1[23];
    v6 = *(_DWORD *)(v5 + 600);
    if ( !v6 )
    {
      goto LABEL_x8D56;
    }

LABEL_x8F9E:
    wbio = SSL_get_wbio(a1);
    *(_DWORD *)(v5 + 604) = v6 - BIO_ctrl(wbio, 49, 0, 0);
    v5 = a1[23];
    *(_DWORD *)(v5 + 600) = 0;
    goto LABEL_x8D56;
  }

  v40 = *(_BYTE **)(a1[15] + 4);
  *v40 = 1;
  v41 = a1[23];
  v42 = *a1;
  v43 = *(_WORD *)(v41 + 550);
  *(_WORD *)(v41 + 548) = v43;
  a1[17] = 1;
  if ( v42 == 256 )
  {
    *(_WORD *)(v41 + 550) = v43 + 1;
    v40[1] = HIBYTE(v43);
    v40[2] = *(_WORD *)(a1[23] + 548);
    v41 = a1[23];
    a1[17] += 2;
  }

  v44 = *(_WORD *)(v41 + 548);
  a1[18] = 0;
  *(_DWORD *)(v41 + 612) = 0;
  *(_DWORD *)(v41 + 620) = 0;
  *(_DWORD *)(v41 + 624) = 0;
  *(_WORD *)(v41 + 616) = v44;
  *(_BYTE *)(v41 + 608) = 1;
  dtls1_buffer_message(a1, 1);
  v5 = a1[23];
  a1[13] = a3;
  v6 = *(_DWORD *)(v5 + 600);
  if ( v6 )
  {
    goto LABEL_x8F9E;
  }

LABEL_x8D56:
  v7 = *(_DWORD *)(v5 + 604);
  v8 = SSL_get_wbio(a1);
  if ( v7 < 256 - BIO_ctrl(v8, 49, 0, 0) && ((SSL_ctrl(a1, 32, 0, 0) & 0x1000) != 0 || !dtls1_query_mtu_part_0((int)a1)) )
  {
    return -1;
  }

  v9 = *(_DWORD *)(a1[23] + 604);
  v10 = SSL_get_wbio(a1);
  if ( v9 < 256 - BIO_ctrl(v10, 49, 0, 0) )
  {
    OpenSSLDie("d1_both.c", 274, "s->d1->mtu >= dtls1_min_mtu(s)");
  }

  v11 = a1[36];
  if ( !v11 )
  {
    goto LABEL_x8F48;
  }

  v12 = a1[35];
  if ( v12 )
  {
    if ( (EVP_CIPHER_CTX_flags(v12) & 0xF0007) != 6 )
    {
      v11 = a1[36];
      goto LABEL_x8DBA;
    }

LABEL_x8F48:
    v14 = 0;
    goto LABEL_x8DC6;
  }

LABEL_x8DBA:
  v13 = EVP_MD_CTX_md(v11);
  v14 = EVP_MD_size(v13);

LABEL_x8DC6:
  v15 = a1[35];
  if ( v15 && (EVP_CIPHER_CTX_flags(v15) & 0xF0007) == 2 )
  {
    v16 = 2 * EVP_CIPHER_block_size(*(_DWORD *)a1[35]);
  }
  else
  {
    v16 = 0;
  }

  v17 = a1[17];
  v18 = v14 + 13;
  v19 = v14 + v16;
  v20 = v18 + v16;
  v21 = 1;
  while ( 2 )
  {
    if ( v17 <= 0 )
    {
      return 0;
    }

    while ( 1 )
    {
      v22 = SSL_get_wbio(a1);
      v23 = v20 + BIO_ctrl(v22, 13, 0, 0);
      v24 = *(_DWORD *)(a1[23] + 604);
      if ( v23 >= v24 || (v28 = v24 - v23, (unsigned int)v28 <= 12) )
      {
        v25 = SSL_get_wbio(a1);
        result = BIO_ctrl(v25, 11, 0, 0);
        if ( result <= 0 )
        {
          return result;
        }

        v27 = *(_DWORD *)(a1[23] + 604);
        if ( v27 <= v19 + 25 )
        {
          return -1;
        }

        v28 = v27 - 13 - v19;
      }

      if ( (unsigned int)v28 >= a1[17] )
      {
        v28 = a1[17];
      }

      v29 = v28;
      if ( v28 < 0 )
      {
        v29 = 2147483647;
        v28 = 2147483647;
      }

      v30 = dtls1_write_bytes(a1, 20, (const void *)(a1[18] + *(_DWORD *)(a1[15] + 4)), v29);
      if ( v30 < 0 )
      {
        break;
      }

      if ( v30 != v28 )
      {
        OpenSSLDie("d1_both.c", 400, "len == (unsigned int)ret");
      }

      v31 = a1[17];
      if ( v30 == v31 )
      {
        v46 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
        if ( v46 )
        {
          v46(1, *a1, 20, *(_DWORD *)(a1[15] + 4), v30 + a1[18], a1, a1[26]);
        }

        a1[18] = 0;
        a1[17] = 0;
        return 1;
      }

      v32 = a1[18];
      v33 = v31 - v30;
      a1[17] = v33;
      a1[18] = v32 + v30;
      if ( v33 <= 0 )
      {
        return 0;
      }
    }

    if ( v21 )
    {
      v34 = SSL_get_wbio(a1);
      if ( BIO_ctrl(v34, 43, 0, 0) > 0 && (SSL_ctrl(a1, 32, 0, 0) & 0x1000) == 0 )
      {
        v35 = a1[23];
        v36 = *(_DWORD *)(v35 + 600);
        if ( v36 )
        {
          v39 = SSL_get_wbio(a1);
          *(_DWORD *)(v35 + 604) = v36 - BIO_ctrl(v39, 49, 0, 0);
          v35 = a1[23];
          *(_DWORD *)(v35 + 600) = 0;
        }

        v37 = *(_DWORD *)(v35 + 604);
        v38 = SSL_get_wbio(a1);
        if ( v37 >= 256 - BIO_ctrl(v38, 49, 0, 0) )
        {
          v17 = a1[17];
          v21 = 0;
          continue;
        }

        v21 = SSL_ctrl(a1, 32, 0, 0) & 0x1000;
        if ( !v21 )
        {
          if ( dtls1_query_mtu_part_0((int)a1) )
          {
            v17 = a1[17];
            continue;
          }
        }
      }
    }

    break;
  }

  return -1;
}
