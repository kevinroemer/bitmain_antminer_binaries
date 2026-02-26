int __fastcall ssl3_digest_cached_records(int a1, int a2)
{
  int v3; // r4
  _DWORD *v4; // r3
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r3
  int v12; // r8
  int v13; // r4
  unsigned int i; // r6
  int v15; // r9
  unsigned __int32 *algorithm2; // r0
  int *v17; // r2
  int v18; // r3
  int v20; // [sp+Ch] [bp-10h] BYREF
  int v21; // [sp+10h] [bp-Ch] BYREF
  int v22; // [sp+14h] [bp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 88);
  v4 = *(_DWORD **)(v3 + 380);
  if ( v4 )
  {
    if ( *v4 )
    {
      EVP_MD_CTX_destroy(*v4, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v5 = v4[1];
    if ( v5 )
    {
      EVP_MD_CTX_destroy(v5, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v6 = v4[2];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v7 = v4[3];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v8 = v4[4];
    if ( v8 )
    {
      EVP_MD_CTX_destroy(v8, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v9 = v4[5];
    if ( v9 )
    {
      EVP_MD_CTX_destroy(v9, a2);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    CRYPTO_free(v4);
    v3 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v3 + 380) = 0;
  }

  v10 = CRYPTO_malloc(24, "s3_enc.c", 603);
  v11 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v3 + 380) = v10;
  memset(*(void **)(v11 + 380), 0, 24u);
  v12 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 376), 3, 0, &v22);
  if ( v12 <= 0 )
  {
    ERR_put_error(20, 293, 332, "s3_enc.c", 607);
    return 0;
  }
  else
  {
    v13 = 0;
    for ( i = 0; ssl_get_handshake_digest(i, &v20, &v21); ++i )
    {
      algorithm2 = ssl_get_algorithm2(a1);
      if ( ((unsigned int)algorithm2 & v20) != 0 && v21 )
      {
        v15 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 380);
        *(_DWORD *)(v15 + v13) = EVP_MD_CTX_create(algorithm2);
        EVP_DigestInit_ex(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v13), v21, 0);
        EVP_DigestUpdate(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v13), v22, v12);
      }
      else
      {
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v13) = 0;
      }

      v13 += 4;
    }

    v17 = *(int **)(a1 + 88);
    if ( (*v17 & 0x20) != 0 )
    {
      return 1;
    }
    else
    {
      v18 = *v17;
      BIO_free(v17[94]);
      *(_DWORD *)(*(_DWORD *)(a1 + 88) + 376) = 0;
      return 1;
    }
  }
}
