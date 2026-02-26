int __fastcall ssl3_enc(_DWORD *a1, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r7
  int v9; // r0
  unsigned int v10; // r10
  unsigned int v11; // r0
  int v12; // r8
  bool v13; // r9
  bool v14; // zf
  int v15; // r0
  int v16; // r0
  int v17; // r6
  int v18; // r2
  size_t v19; // r11
  int v20; // r2

  if ( a3 != 1 )
  {
    return 0;
  }

  if ( a4 )
  {
    v8 = a1[251];
    if ( v8 )
    {
      goto LABEL_x3DC;
    }

LABEL_x470:
    memmove(*(void **)(a2 + 20), *(const void **)(a2 + 24), *(_DWORD *)(a2 + 8));
    result = 1;
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a2 + 20);
    return result;
  }

  v8 = a1[243];
  if ( !v8 )
  {
    goto LABEL_x470;
  }

LABEL_x3DC:
  v9 = EVP_CIPHER_CTX_cipher(v8);
  if ( !a1[285] || !v9 )
  {
    goto LABEL_x470;
  }

  v10 = *(_DWORD *)(a2 + 8);
  v11 = EVP_CIPHER_CTX_block_size(v8);
  v12 = v11;
  v13 = v11 != 1;
  v14 = a4 == 0;
  if ( a4 )
  {
    v14 = v11 == 1;
  }

  if ( v14 )
  {
    if ( !a4 && (!v10 || v10 % v11) )
    {
      return 0;
    }
  }
  else
  {
    v19 = v11 - v10 % v11;
    v10 += v19;
    memset((void *)(*(_DWORD *)(a2 + 8) + *(_DWORD *)(a2 + 24)), 0, v19);
    v20 = *(_DWORD *)(a2 + 24) + v10;
    *(_DWORD *)(a2 + 8) += v19;
    *(_BYTE *)(v20 - 1) = v19 - 1;
  }

  if ( EVP_Cipher(v8, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), v10) <= 0 )
  {
    return -1;
  }

  v15 = EVP_MD_CTX_md(a1[248]);
  if ( v15 && (v16 = EVP_MD_CTX_md(a1[248]), v15 = EVP_MD_size(v16), v15 < 0) )
  {
    ossl_statem_fatal(a1, 80, 608, 68, "ssl/record/ssl3_record.c", 914);
    return -1;
  }
  else
  {
    if ( a4 )
    {
      v17 = 0;
    }
    else
    {
      v17 = v13;
    }

    v18 = v15;
    result = 1;
    if ( v17 )
    {
      return ssl3_cbc_remove_padding(a2, v12, v18);
    }
  }

  return result;
}
