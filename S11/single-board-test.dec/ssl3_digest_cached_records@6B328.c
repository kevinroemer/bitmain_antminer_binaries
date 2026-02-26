int __fastcall ssl3_digest_cached_records(int a1)
{
  int v2; // r4
  _DWORD *v3; // r3
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r3
  int v11; // r8
  int v12; // r4
  int i; // r6
  int v14; // r9
  char *algorithm2; // r0
  int *v16; // r2
  int v17; // r3
  int v19; // [sp+Ch] [bp-10h] BYREF
  int v20; // [sp+10h] [bp-Ch] BYREF
  int v21; // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(_DWORD **)(v2 + 380);
  if ( v3 )
  {
    if ( *v3 )
    {
      EVP_MD_CTX_destroy(*v3);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v4 = v3[1];
    if ( v4 )
    {
      EVP_MD_CTX_destroy(v4);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v5 = v3[2];
    if ( v5 )
    {
      EVP_MD_CTX_destroy(v5);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v6 = v3[3];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v7 = v3[4];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v8 = v3[5];
    if ( v8 )
    {
      EVP_MD_CTX_destroy(v8);
      v3 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    CRYPTO_free(v3);
    v2 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v2 + 380) = 0;
  }

  v9 = CRYPTO_malloc(24, "s3_enc.c", 603);
  v10 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v2 + 380) = v9;
  memset(*(void **)(v10 + 380), 0, 24u);
  v11 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 376), 3, 0, &v21);
  if ( v11 <= 0 )
  {
    ERR_put_error(20, 293, 332, "s3_enc.c", 607);
    return 0;
  }
  else
  {
    v12 = 0;
    for ( i = 0; ssl_get_handshake_digest(i, &v19, &v20); ++i )
    {
      algorithm2 = ssl_get_algorithm2(a1);
      if ( ((unsigned int)algorithm2 & v19) != 0 && v20 )
      {
        v14 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 380);
        *(_DWORD *)(v14 + v12) = EVP_MD_CTX_create();
        EVP_DigestInit_ex(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v12), v20, 0);
        EVP_DigestUpdate(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v12), v21, v11);
      }
      else
      {
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v12) = 0;
      }

      v12 += 4;
    }

    v16 = *(int **)(a1 + 88);
    if ( (*v16 & 0x20) != 0 )
    {
      return 1;
    }
    else
    {
      v17 = *v16;
      BIO_free(v16[94]);
      *(_DWORD *)(*(_DWORD *)(a1 + 88) + 376) = 0;
      return 1;
    }
  }
}
