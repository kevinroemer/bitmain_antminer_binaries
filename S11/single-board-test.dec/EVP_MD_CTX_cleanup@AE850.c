int __fastcall EVP_MD_CTX_cleanup(unsigned __int8 **s)
{
  unsigned __int8 *v1; // r3
  unsigned __int8 *v3; // r0
  unsigned __int8 *v4; // r0

  v1 = *s;
  if ( *s )
  {
    if ( !*((_DWORD *)v1 + 8) )
    {
      goto LABEL_17;
    }

    if ( !((int (*)(void))EVP_MD_CTX_test_flags)() )
    {
      (*((void (__fastcall **)(unsigned __int8 **))*s + 8))(s);
    }

    v1 = *s;
    if ( *s )
    {
LABEL_17:
      if ( *((_DWORD *)v1 + 17) )
      {
        if ( s[3] )
        {
          if ( !EVP_MD_CTX_test_flags(s, 4) )
          {
            OPENSSL_cleanse(s[3], *((_DWORD *)*s + 17));
            CRYPTO_free(s[3]);
          }
        }
      }
    }
  }

  v3 = s[4];
  if ( v3 )
  {
    EVP_PKEY_CTX_free(v3);
  }

  v4 = s[1];
  if ( v4 )
  {
    ENGINE_finish(v4);
  }

  memset(s, 0, 24u);
  return 1;
}
