int __fastcall PKCS12_key_gen_asc(
        void *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        int a6,
        signed int a7,
        char *a8,
        int a9)
{
  int v11; // r4
  int v12; // r1
  void *ptr; // [sp+18h] [bp-8h] BYREF
  size_t v15; // [sp+1Ch] [bp-4h] BYREF

  if ( a1 )
  {
    v11 = OPENSSL_asc2uni(a1, a2, &ptr, &v15);
    if ( !v11 )
    {
      ERR_put_error(35, 110, 65, (int)"p12_key.c", 92);
      return v11;
    }

    a1 = ptr;
    v12 = v15;
  }
  else
  {
    v12 = 0;
    ptr = nullptr;
    v15 = 0;
  }

  v11 = PKCS12_key_gen_uni((int)a1, v12, a3, a4, a5, a6, a7, a8, a9);
  if ( v11 <= 0 )
  {
    return 0;
  }

  if ( ptr )
  {
    OPENSSL_cleanse((unsigned __int8 *)ptr, v15);
    CRYPTO_free(ptr);
  }

  return v11;
}
