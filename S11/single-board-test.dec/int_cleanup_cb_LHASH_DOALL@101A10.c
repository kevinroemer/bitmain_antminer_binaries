void __fastcall int_cleanup_cb_LHASH_DOALL(int a1)
{
  _DWORD *v2; // r0

  sk_free(*(_DWORD **)(a1 + 4));
  v2 = *(_DWORD **)(a1 + 8);
  if ( v2 )
  {
    engine_unlocked_finish(v2, 0);
  }

  CRYPTO_free((void *)a1);
}
