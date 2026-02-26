void __fastcall ecdsa_data_free(int a1)
{
  _DWORD *v2; // r0

  v2 = *(_DWORD **)(a1 + 4);
  if ( v2 )
  {
    ENGINE_finish(v2);
  }

  CRYPTO_free_ex_data(12, a1, a1 + 16);
  OPENSSL_cleanse((unsigned __int8 *)a1, 24u);
  CRYPTO_free((void *)a1);
}
