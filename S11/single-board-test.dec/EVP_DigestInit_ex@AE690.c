int __fastcall EVP_DigestInit_ex(int a1, int *digest, _DWORD *digest_engine)
{
  _DWORD *v6; // r0
  int v7; // r1
  int *v8; // r3
  int v9; // r3
  int v10; // r0
  int v11; // r0
  int v12; // r0
  _BOOL4 v13; // r3
  _BYTE *v15; // r5

  EVP_MD_CTX_clear_flags(a1, 2);
  v6 = *(_DWORD **)(a1 + 4);
  if ( v6 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( !digest || *digest == **(_DWORD **)a1 )
      {
        goto LABEL_x6F8;
      }

      goto LABEL_x6B8;
    }

    if ( digest )
    {
LABEL_x6B8:
      ENGINE_finish(v6);
      goto LABEL_x6BC;
    }

LABEL_x73C:
    ERR_put_error(6, 128, 139, (int)"digest.c", 208);
    return 0;
  }

  if ( !digest )
  {
    if ( *(_DWORD *)a1 )
    {
      goto LABEL_x6F8;
    }

    goto LABEL_x73C;
  }

LABEL_x6BC:
  if ( digest_engine )
  {
    if ( !ENGINE_init(digest_engine) )
    {
      ERR_put_error(6, 128, 134, (int)"digest.c", 182);
      return 0;
    }

LABEL_x6CC:
    v7 = *digest;
    digest = (int *)ENGINE_get_digest((int)digest_engine);
    if ( !digest )
    {
      ERR_put_error(6, 128, 134, (int)"digest.c", 193);
      ENGINE_finish(digest_engine);
      return 0;
    }

    goto LABEL_x6DA;
  }

  digest_engine = (_DWORD *)ENGINE_get_digest_engine(*digest);
  if ( digest_engine )
  {
    goto LABEL_x6CC;
  }

LABEL_x6DA:
  v8 = *(int **)a1;
  *(_DWORD *)(a1 + 4) = digest_engine;
  if ( v8 != digest )
  {
    if ( v8 )
    {
      if ( v8[17] )
      {
        CRYPTO_free(*(void **)(a1 + 12));
      }
    }

    v9 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)a1 = digest;
    if ( (v9 & 0x100) == 0 )
    {
      v10 = digest[17];
      if ( v10 )
      {
        *(_DWORD *)(a1 + 20) = digest[5];
        v15 = CRYPTO_malloc(v10, (int)"digest.c", 220);
        *(_DWORD *)(a1 + 12) = v15;
        if ( !v15 )
        {
          ERR_put_error(6, 128, 65, (int)"digest.c", 222);
          return 0;
        }
      }
    }
  }

LABEL_x6F8:
  v11 = *(_DWORD *)(a1 + 16);
  if ( v11 )
  {
    v12 = EVP_PKEY_CTX_ctrl(v11, -1, 248, 7, 0, a1);
    v13 = v12 <= 0;
    if ( v12 == -2 )
    {
      v13 = 0;
    }

    if ( v13 )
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
