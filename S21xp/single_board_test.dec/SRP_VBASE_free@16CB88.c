void __fastcall SRP_VBASE_free(_DWORD *a1)
{
  if ( a1 )
  {
    OPENSSL_sk_pop_free(*a1, SRP_user_pwd_free);
    OPENSSL_sk_free(a1[1]);
    CRYPTO_free((void *)a1[2]);
    CRYPTO_free(a1);
  }
}
