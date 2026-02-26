int __fastcall EVP_CIPHER_CTX_cleanup(_DWORD *s)
{
  int (*v2)(void); // r3
  int result; // r0
  unsigned __int8 *v4; // r0
  void *v5; // r0
  _DWORD *v6; // r0

  if ( !*s )
  {
    goto LABEL_x46C;
  }

  v2 = *(int (**)(void))(*s + 28);
  if ( !v2 || (result = v2()) != 0 )
  {
    v4 = (unsigned __int8 *)s[24];
    if ( !v4 )
    {
LABEL_x474:
      v6 = (_DWORD *)s[1];
      if ( v6 )
      {
        ENGINE_finish(v6);
      }

      memset(s, 0, 140u);
      return 1;
    }

    OPENSSL_cleanse(v4, *(_DWORD *)(*s + 32));

LABEL_x46C:
    v5 = (void *)s[24];
    if ( v5 )
    {
      CRYPTO_free(v5);
    }

    goto LABEL_x474;
  }

  return result;
}
