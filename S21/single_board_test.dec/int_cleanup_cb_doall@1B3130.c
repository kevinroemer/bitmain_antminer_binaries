void __fastcall int_cleanup_cb_doall(int a1)
{
  int (*v2)(void); // r2
  int v3; // r0

  if ( a1 )
  {
    OPENSSL_sk_free(*(void ***)(a1 + 4));
    v3 = *(_DWORD *)(a1 + 8);
    if ( v3 )
    {
      engine_unlocked_finish(v3, 0, v2);
    }

    CRYPTO_free((void *)a1);
  }
}
