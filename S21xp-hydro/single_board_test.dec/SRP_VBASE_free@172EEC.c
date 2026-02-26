int __fastcall SRP_VBASE_free(int a1)
{
  sk_pop_free(*(int **)a1, SRP_user_pwd_free);
  sk_free(*(_DWORD **)(a1 + 4));
  CRYPTO_free(*(void **)(a1 + 8));
  CRYPTO_free((void *)a1);
  return 0;
}
