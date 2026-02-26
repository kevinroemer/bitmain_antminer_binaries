void __fastcall EC_POINT_clear_free(unsigned __int8 *a1)
{
  void (*v2)(void); // r3

  if ( a1 )
  {
    v2 = *(void (**)(void))(*(_DWORD *)a1 + 48);
    if ( v2 || (v2 = *(void (**)(void))(*(_DWORD *)a1 + 44)) != nullptr )
    {
      v2();
    }

    OPENSSL_cleanse(a1, 68u);
    CRYPTO_free(a1);
  }
}
