int __fastcall SSL_CTX_dane_enable(int a1)
{
  int v3; // r7
  int v4; // r0
  bool v5; // zf
  int v6; // r8
  int v7; // r0
  int digestbyname; // r0
  int v9; // r0
  int v10; // r0

  if ( *(_DWORD *)(a1 + 512) )
  {
    return 1;
  }

  v3 = CRYPTO_zalloc(12, "ssl/ssl_lib.c", 144);
  v4 = CRYPTO_zalloc(3, "ssl/ssl_lib.c", 145);
  v5 = v3 == 0;
  if ( v3 )
  {
    v5 = v4 == 0;
  }

  v6 = v4;
  if ( v5 )
  {
    CRYPTO_free(v4, "ssl/ssl_lib.c", 148);
    CRYPTO_free(v3, "ssl/ssl_lib.c", 149);
    ERR_put_error(20, 347, 65, "ssl/ssl_lib.c", 150);
    return 0;
  }
  else
  {
    v7 = OBJ_nid2sn(672);
    digestbyname = EVP_get_digestbyname(v7);
    if ( digestbyname )
    {
      *(_DWORD *)(v3 + 4) = digestbyname;
      *(_BYTE *)(v6 + 1) = 1;
    }

    v9 = OBJ_nid2sn(674);
    v10 = EVP_get_digestbyname(v9);
    if ( v10 )
    {
      *(_DWORD *)(v3 + 8) = v10;
      *(_BYTE *)(v6 + 2) = 2;
    }

    *(_DWORD *)(a1 + 512) = v3;
    *(_DWORD *)(a1 + 516) = v6;
    *(_BYTE *)(a1 + 520) = 2;
    return 1;
  }
}
