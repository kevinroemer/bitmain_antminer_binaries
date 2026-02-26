bool __fastcall SSL_clear(int a1)
{
  int v2; // r6
  int v3; // r1
  void *v4; // r0
  int v5; // r3
  int v6; // r2
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r2
  int v14; // r3
  int v16; // r3

  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( ssl_clear_bad_session(a1) )
    {
      SSL_SESSION_free(*(_DWORD *)(a1 + 192));
      *(_DWORD *)(a1 + 192) = 0;
    }

    v2 = *(_DWORD *)(a1 + 400);
    *(_DWORD *)(a1 + 212) = 0;
    *(_DWORD *)(a1 + 108) = 0;
    *(_DWORD *)(a1 + 48) = 0;
    if ( v2 )
    {
      ERR_put_error(20, 164, 68, "ssl_lib.c", 220);
      return 0;
    }
    else
    {
      v3 = 240;
      v4 = *(void **)(a1 + 60);
      v5 = **(_DWORD **)(a1 + 8);
      if ( *(_DWORD *)(a1 + 36) )
      {
        v6 = 24576;
      }
      else
      {
        v6 = 20480;
      }

      *(_DWORD *)(a1 + 4) = 0;
      *(_DWORD *)(a1 + 52) = v6;
      *(_DWORD *)a1 = v5;
      *(_DWORD *)(a1 + 272) = v5;
      *(_DWORD *)(a1 + 24) = 1;
      *(_DWORD *)(a1 + 56) = 240;
      if ( v4 )
      {
        BUF_MEM_free(v4);
        *(_DWORD *)(a1 + 60) = 0;
      }

      v7 = *(void **)(a1 + 128);
      if ( v7 )
      {
        EVP_CIPHER_CTX_cleanup(v7);
        CRYPTO_free(*(void **)(a1 + 128));
        *(_DWORD *)(a1 + 128) = 0;
      }

      v8 = *(void **)(a1 + 140);
      if ( v8 )
      {
        EVP_CIPHER_CTX_cleanup(v8);
        CRYPTO_free(*(void **)(a1 + 140));
        *(_DWORD *)(a1 + 140) = 0;
      }

      v9 = *(void **)(a1 + 136);
      if ( v9 )
      {
        COMP_CTX_free(v9);
        *(_DWORD *)(a1 + 136) = 0;
      }

      v10 = *(void **)(a1 + 148);
      if ( v10 )
      {
        COMP_CTX_free(v10);
        *(_DWORD *)(a1 + 148) = 0;
      }

      v11 = *(_DWORD *)(a1 + 132);
      if ( v11 )
      {
        EVP_MD_CTX_destroy(v11, v3);
      }

      v12 = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a1 + 132) = 0;
      if ( v12 )
      {
        EVP_MD_CTX_destroy(v12, v3);
      }

      v13 = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 268) = 0;
      if ( v13 || *(_DWORD *)(a1 + 192) )
      {
        v14 = *(_DWORD *)(a1 + 8);

LABEL_x286:
        (*(void (__fastcall **)(int, int))(v14 + 8))(a1, v3);
        return 1;
      }

      v14 = *(_DWORD *)(a1 + 8);
      if ( v14 == **(_DWORD **)(a1 + 228) )
      {
        goto LABEL_x286;
      }

      (*(void (__fastcall **)(int, int))(v14 + 12))(a1, v3);
      v16 = **(_DWORD **)(a1 + 228);
      *(_DWORD *)(a1 + 8) = v16;
      return (*(int (__fastcall **)(int))(v16 + 4))(a1) != 0;
    }
  }
  else
  {
    ERR_put_error(20, 164, 188, "ssl_lib.c", 194);
    return 0;
  }
}
