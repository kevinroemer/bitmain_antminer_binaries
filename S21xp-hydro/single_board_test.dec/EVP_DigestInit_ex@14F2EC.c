int __fastcall EVP_DigestInit_ex(int a1, _DWORD *digest, _DWORD *digest_engine)
{
  int v6; // r0
  _DWORD *v7; // r3
  int v8; // r3
  int v9; // r0
  int v10; // r0
  int v11; // r0
  _BOOL4 v12; // r3
  _BYTE *v14; // r5

  EVP_MD_CTX_clear_flags(a1, 2);
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( !digest || *digest == **(_DWORD **)a1 )
      {
        goto LABEL_x354;
      }

      goto LABEL_x314;
    }

    if ( digest )
    {
LABEL_x314:
      ENGINE_finish(v6);
      goto LABEL_x318;
    }

LABEL_x398:
    ERR_put_error(6, 128, 139, (int)"digest.c", 208);
    return 0;
  }

  if ( !digest )
  {
    if ( *(_DWORD *)a1 )
    {
      goto LABEL_x354;
    }

    goto LABEL_x398;
  }

LABEL_x318:
  if ( digest_engine )
  {
    if ( !ENGINE_init(digest_engine) )
    {
      ERR_put_error(6, 128, 134, (int)"digest.c", 182);
      return 0;
    }

LABEL_x328:
    digest = (_DWORD *)ENGINE_get_digest(digest_engine, *digest);
    if ( !digest )
    {
      ERR_put_error(6, 128, 134, (int)"digest.c", 193);
      ENGINE_finish((int)digest_engine);
      return 0;
    }

    goto LABEL_x336;
  }

  digest_engine = (_DWORD *)ENGINE_get_digest_engine(*digest);
  if ( digest_engine )
  {
    goto LABEL_x328;
  }

LABEL_x336:
  v7 = *(_DWORD **)a1;
  *(_DWORD *)(a1 + 4) = digest_engine;
  if ( v7 != digest )
  {
    if ( v7 )
    {
      if ( v7[17] )
      {
        CRYPTO_free(*(void **)(a1 + 12));
      }
    }

    v8 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)a1 = digest;
    if ( (v8 & 0x100) == 0 )
    {
      v9 = digest[17];
      if ( v9 )
      {
        *(_DWORD *)(a1 + 20) = digest[5];
        v14 = CRYPTO_malloc(v9, (int)"digest.c", 220);
        *(_DWORD *)(a1 + 12) = v14;
        if ( !v14 )
        {
          ERR_put_error(6, 128, 65, (int)"digest.c", 222);
          return 0;
        }
      }
    }
  }

LABEL_x354:
  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 )
  {
    v11 = EVP_PKEY_CTX_ctrl(v10, -1, 248, 7, 0, a1);
    v12 = v11 <= 0;
    if ( v11 == -2 )
    {
      v12 = 0;
    }

    if ( v12 )
    {
      return 0;
    }
  }

  if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
  {
    return 1;
  }
  else
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 16))(a1);
  }
}
