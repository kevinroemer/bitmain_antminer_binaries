void __fastcall UI_destroy_method(int a1)
{
  if ( a1 )
  {
    CRYPTO_free_ex_data(14u, a1, (_DWORD *)(a1 + 36));
    CRYPTO_free(*(void **)a1);
    *(_DWORD *)a1 = 0;
    CRYPTO_free((void *)a1);
  }
}
