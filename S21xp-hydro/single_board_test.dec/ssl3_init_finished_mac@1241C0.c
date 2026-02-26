int __fastcall ssl3_init_finished_mac(int a1, int a2)
{
  int v3; // r5
  int v4; // r0
  _DWORD *v5; // r3
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r4

  v3 = *(_DWORD *)(a1 + 88);
  v4 = *(_DWORD *)(v3 + 376);
  if ( v4 )
  {
    v4 = BIO_free(v4);
    v3 = *(_DWORD *)(a1 + 88);
  }

  v5 = *(_DWORD **)(v3 + 380);
  if ( v5 )
  {
    if ( *v5 )
    {
      EVP_MD_CTX_destroy(*v5, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v6 = v5[1];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v7 = v5[2];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v8 = v5[3];
    if ( v8 )
    {
      EVP_MD_CTX_destroy(v8, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v9 = v5[4];
    if ( v9 )
    {
      EVP_MD_CTX_destroy(v9, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v10 = v5[5];
    if ( v10 )
    {
      EVP_MD_CTX_destroy(v10, a2);
      v5 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v4 = CRYPTO_free(v5);
    v3 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v3 + 380) = 0;
  }

  v11 = BIO_s_mem(v4);
  v12 = BIO_new(v11);
  v13 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v3 + 376) = v12;
  return BIO_ctrl(*(_DWORD *)(v13 + 376), 9, 1, 0);
}
