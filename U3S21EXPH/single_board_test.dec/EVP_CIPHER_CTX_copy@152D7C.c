int __fastcall EVP_CIPHER_CTX_copy(_DWORD *s, const void **a2)
{
  _DWORD *v4; // r0
  int (__fastcall *v5)(_DWORD *); // r3
  unsigned __int8 *v6; // r0
  void *v7; // r0
  int v8; // r0
  const void *v9; // r3
  int v10; // r0
  _BYTE *v12; // r0

  if ( !a2 || !*a2 )
  {
    ERR_put_error(6, 163, 111, (int)"evp_enc.c", 640);
    return 0;
  }

  v4 = a2[1];
  if ( v4 && !ENGINE_init(v4) )
  {
    ERR_put_error(6, 163, 38, (int)"evp_enc.c", 646);
    return 0;
  }

  if ( !*s )
  {
    goto LABEL_xDB6;
  }

  v5 = *(int (__fastcall **)(_DWORD *))(*s + 28);
  if ( !v5 || v5(s) )
  {
    v6 = (unsigned __int8 *)s[24];
    if ( !v6 )
    {
LABEL_xDBE:
      v8 = s[1];
      if ( v8 )
      {
        ENGINE_finish(v8);
      }

      memset(s, 0, 140u);
      goto LABEL_xDD0;
    }

    OPENSSL_cleanse(v6, *(_DWORD *)(*s + 32));

LABEL_xDB6:
    v7 = (void *)s[24];
    if ( v7 )
    {
      CRYPTO_free(v7);
    }

    goto LABEL_xDBE;
  }

LABEL_xDD0:
  sub_4B2D8(s, a2, 140u);
  if ( a2[24] )
  {
    v9 = *a2;
    v10 = *((_DWORD *)*a2 + 8);
    if ( !v10 )
    {
      goto LABEL_xDE4;
    }

    v12 = CRYPTO_malloc(v10, (int)"evp_enc.c", 655);
    s[24] = v12;
    if ( !v12 )
    {
      ERR_put_error(6, 163, 65, (int)"evp_enc.c", 657);
      return 0;
    }

    sub_4B2D8(v12, a2[24], *((_DWORD *)*a2 + 8));
  }

  v9 = *a2;

LABEL_xDE4:
  if ( (*((_DWORD *)v9 + 4) & 0x400) != 0 )
  {
    return (*((int (__fastcall **)(const void **, int, _DWORD, _DWORD *))v9 + 11))(a2, 8, 0, s);
  }
  else
  {
    return 1;
  }
}
