int __fastcall dtls1_buffer_message(_DWORD *a1, int a2)
{
  void *v4; // r5
  _BYTE *v5; // r4
  void *v6; // r0
  int v7; // r3
  int v8; // r3
  int v9; // r2
  char v10; // r1
  __int16 v11; // r3
  int v12; // r2
  __int16 v13; // r12
  int v14; // r7
  __int16 v15; // r11
  int v16; // r2
  int v17; // r3
  int v18; // r6
  int v19; // r7
  void *v20; // r0
  int v22; // r0
  void *v23; // r0
  void *v24; // r0
  int v25; // r1
  int v26; // [sp+0h] [bp-8h] BYREF
  __int16 v27; // [sp+4h] [bp-4h]
  char v28; // [sp+6h] [bp-2h]
  char v29; // [sp+7h] [bp-1h]

  if ( a1[18] )
  {
    OpenSSLDie("d1_both.c", 1118, "s->init_off == 0");
  }

  v4 = (void *)a1[17];
  v5 = (_BYTE *)CRYPTO_malloc(52, "d1_both.c", 181);
  if ( !v5 )
  {
    return 0;
  }

  v6 = v4;
  if ( v4 )
  {
    v6 = (void *)CRYPTO_malloc(v4, "d1_both.c", 186);
    if ( !v6 )
    {
      CRYPTO_free(v5);
      return 0;
    }
  }

  v7 = a1[15];
  *((_DWORD *)v5 + 12) = 0;
  *((_DWORD *)v5 + 11) = v6;
  sub_4B2D8(v6, *(const void **)(v7 + 4), a1[17]);
  v8 = a1[23];
  if ( a2 )
  {
    v9 = *(_DWORD *)(v8 + 612);
    if ( *a1 == 256 )
    {
      v22 = 3;
    }
    else
    {
      v22 = 1;
    }

    if ( v22 + v9 != a1[17] )
    {
      OpenSSLDie(
        "d1_both.c",
        1130,
        "s->d1->w_msg_hdr.msg_len + ((s->version==DTLS1_BAD_VER)?3:DTLS1_CCS_HEADER_LENGTH) == (unsigned int)s->init_num");
    }
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 612);
    if ( v9 + 12 != a1[17] )
    {
      OpenSSLDie("d1_both.c", 1133, "s->d1->w_msg_hdr.msg_len + DTLS1_HM_HEADER_LENGTH == (unsigned int)s->init_num");
    }
  }

  v10 = *(_BYTE *)(v8 + 608);
  *((_DWORD *)v5 + 1) = v9;
  v11 = *(_WORD *)(v8 + 616);
  *v5 = v10;
  v12 = a1[23];
  v26 = 0;
  v13 = 2 * v11 - a2;
  v14 = *(_DWORD *)(v12 + 612);
  v15 = *(_WORD *)(v12 + 522);
  v16 = a1[37];
  *((_WORD *)v5 + 4) = v11;
  v17 = a1[48];
  *((_DWORD *)v5 + 5) = a2;
  *((_DWORD *)v5 + 4) = v14;
  v18 = a1[35];
  v19 = a1[36];
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 6) = v18;
  *((_DWORD *)v5 + 7) = v19;
  *((_DWORD *)v5 + 8) = v16;
  *((_WORD *)v5 + 20) = v15;
  *((_DWORD *)v5 + 9) = v17;
  v27 = 0;
  v28 = HIBYTE(v13);
  v29 = v13;
  v20 = (void *)pitem_new(&v26, v5);
  if ( v20 )
  {
    pqueue_insert(*(_DWORD *)(a1[23] + 584), v20);
    return 1;
  }
  else
  {
    if ( *((_DWORD *)v5 + 5) )
    {
      EVP_CIPHER_CTX_free(*((void **)v5 + 6));
      EVP_MD_CTX_destroy(*((_DWORD *)v5 + 7), v25);
    }

    v23 = *((void **)v5 + 11);
    if ( v23 )
    {
      CRYPTO_free(v23);
    }

    v24 = *((void **)v5 + 12);
    if ( v24 )
    {
      CRYPTO_free(v24);
    }

    CRYPTO_free(v5);
    return 0;
  }
}
