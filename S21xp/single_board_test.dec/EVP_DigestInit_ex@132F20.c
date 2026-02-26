int __fastcall EVP_DigestInit_ex(_DWORD *a1, _DWORD *digest, _DWORD *digest_engine)
{
  int v6; // r0
  int v7; // r6
  _DWORD *v8; // r3
  int v9; // r3
  int v10; // r0
  int v11; // r0
  int v12; // r0
  _BOOL4 v13; // r3

  EVP_MD_CTX_clear_flags(a1, 2);
  v6 = a1[1];
  if ( !v6 )
  {
    if ( digest )
    {
      goto LABEL_x2F4A;
    }

    if ( *a1 )
    {
      goto LABEL_x2FFE;
    }

    goto LABEL_x3064;
  }

  if ( !*a1 )
  {
    if ( digest )
    {
      goto LABEL_x2F4A;
    }

LABEL_x3064:
    v7 = 0;
    ERR_put_error(6, 128, 139, (int)"crypto/evp/digest.c", 127);
    return v7;
  }

  if ( !digest || *digest == *(_DWORD *)*a1 )
  {
    goto LABEL_x2FFE;
  }

LABEL_x2F4A:
  ENGINE_finish(v6);
  if ( digest_engine )
  {
    v7 = ENGINE_init(digest_engine);
    if ( !v7 )
    {
      ERR_put_error(6, 128, 134, (int)"crypto/evp/digest.c", 100);
      return v7;
    }
  }
  else
  {
    digest_engine = (_DWORD *)ENGINE_get_digest_engine(*digest);
    if ( !digest_engine )
    {
      goto LABEL_x2F70;
    }
  }

  digest = (_DWORD *)ENGINE_get_digest(digest_engine, *digest);
  if ( !digest )
  {
    v7 = 0;
    ERR_put_error(6, 128, 134, (int)"crypto/evp/digest.c", 112);
    ENGINE_finish((int)digest_engine);
    return v7;
  }

LABEL_x2F70:
  v8 = (_DWORD *)*a1;
  a1[1] = digest_engine;
  if ( digest != v8 )
  {
    if ( v8 )
    {
      if ( v8[8] )
      {
        if ( !EVP_MD_CTX_test_flags(a1, 2) )
        {
          (*(void (__fastcall **)(_DWORD *))(*a1 + 32))(a1);
        }
      }

      if ( a1[3] )
      {
        if ( *(int *)(*a1 + 40) > 0 )
        {
          EVP_MD_CTX_test_flags(a1, 4);
          CRYPTO_clear_free(a1[3], *(_DWORD *)(*a1 + 40), (size_t)"crypto/evp/digest.c");
          a1[3] = 0;
        }
      }
    }

    v9 = a1[2];
    *a1 = digest;
    if ( (v9 & 0x100) != 0 )
    {
      v11 = a1[4];
      if ( !v11 )
      {
        return 1;
      }

      goto LABEL_x2FC4;
    }

    v10 = digest[10];
    if ( !v10 )
    {
      v11 = a1[4];
      if ( !v11 )
      {
        return ((int (__fastcall *)(_DWORD *))digest[4])(a1);
      }

      goto LABEL_x2FC4;
    }

    a1[5] = digest[5];
    v7 = CRYPTO_zalloc(v10, "crypto/evp/digest.c", 139);
    a1[3] = v7;
    if ( !v7 )
    {
      ERR_put_error(6, 128, 65, (int)"crypto/evp/digest.c", 141);
      return v7;
    }
  }

LABEL_x2FFE:
  v11 = a1[4];
  if ( v11 )
  {
LABEL_x2FC4:
    v7 = 0;
    v12 = EVP_PKEY_CTX_ctrl(v11, -1, 248, 7, 0, a1);
    v13 = v12 <= 0;
    if ( v12 == -2 )
    {
      v13 = 0;
    }

    if ( v13 )
    {
      return v7;
    }
  }

  if ( (a1[2] & 0x100) != 0 )
  {
    return 1;
  }

  digest = (_DWORD *)*a1;
  return ((int (__fastcall *)(_DWORD *))digest[4])(a1);
}
