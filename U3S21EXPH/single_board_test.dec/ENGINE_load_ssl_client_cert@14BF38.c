int __fastcall ENGINE_load_ssl_client_cert(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int (__fastcall *v12)(int, int, int, int, int, int, int, int); // r5

  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_pkey.c", 171);
    if ( *(_DWORD *)(a1 + 92) )
    {
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 178);
      v12 = *(int (__fastcall **)(int, int, int, int, int, int, int, int))(a1 + 76);
      if ( v12 )
      {
        return v12(a1, a2, a3, a4, a5, a6, a7, a8);
      }
      else
      {
        ERR_put_error(38, 194, 125, "eng_pkey.c", 181);
        return 0;
      }
    }
    else
    {
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 173);
      ERR_put_error(38, 194, 117, "eng_pkey.c", 175);
      return 0;
    }
  }
  else
  {
    ERR_put_error(38, 194, 67, "eng_pkey.c", 168);
    return 0;
  }
}
