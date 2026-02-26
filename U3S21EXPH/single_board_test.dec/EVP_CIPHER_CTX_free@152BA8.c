void __fastcall EVP_CIPHER_CTX_free(_DWORD *s)
{
  int (*v2)(void); // r3
  unsigned __int8 *v3; // r0
  void *v4; // r0
  int v5; // r0

  if ( s )
  {
    if ( *s )
    {
      v2 = *(int (**)(void))(*s + 28);
      if ( v2 && !v2() )
      {
        goto LABEL_xE0;
      }

      v3 = (unsigned __int8 *)s[24];
      if ( !v3 )
      {
LABEL_xCE:
        v5 = s[1];
        if ( v5 )
        {
          ENGINE_finish(v5);
        }

        memset(s, 0, 140u);

LABEL_xE0:
        CRYPTO_free(s);
        return;
      }

      OPENSSL_cleanse(v3, *(_DWORD *)(*s + 32));
    }

    v4 = (void *)s[24];
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    goto LABEL_xCE;
  }
}
