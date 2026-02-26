int __fastcall ssl3_init_finished_mac(int a1)
{
  int v2; // r5
  int v3; // r0
  _DWORD *v4; // r3
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r4

  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(_DWORD *)(v2 + 376);
  if ( v3 )
  {
    v3 = BIO_free(v3);
    v2 = *(_DWORD *)(a1 + 88);
  }

  v4 = *(_DWORD **)(v2 + 380);
  if ( v4 )
  {
    if ( *v4 )
    {
      EVP_MD_CTX_destroy(*v4);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v5 = v4[1];
    if ( v5 )
    {
      EVP_MD_CTX_destroy(v5);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v6 = v4[2];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v7 = v4[3];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v8 = v4[4];
    if ( v8 )
    {
      EVP_MD_CTX_destroy(v8);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v9 = v4[5];
    if ( v9 )
    {
      EVP_MD_CTX_destroy(v9);
      v4 = *(_DWORD **)(*(_DWORD *)(a1 + 88) + 380);
    }

    v3 = CRYPTO_free(v4);
    v2 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v2 + 380) = 0;
  }

  v10 = BIO_s_mem(v3);
  v11 = BIO_new(v10);
  v12 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v2 + 376) = v11;
  return BIO_ctrl(*(_DWORD *)(v12 + 376), 9, 1, 0);
}
