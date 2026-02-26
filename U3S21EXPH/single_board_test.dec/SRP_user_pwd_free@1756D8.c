void __fastcall SRP_user_pwd_free(int a1)
{
  if ( a1 )
  {
    BN_free(*(void ***)(a1 + 4));
    BN_clear_free(*(_DWORD *)(a1 + 8));
    CRYPTO_free(*(void **)a1);
    CRYPTO_free(*(void **)(a1 + 20));
    CRYPTO_free((void *)a1);
  }
}
