// crypto/hmac.New.func1
void __gostk crypto_hmac_New_func1(crypto_hmac_hmac_0 *hm, bool *&unique)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r2

  v3 = *(_DWORD *)(v2 + 8);
  tab = hm->outer.tab;
  if ( tab == hm->inner.tab && runtime_ifaceeq(tab, hm->outer.data, hm->inner.data) )
  {
    *&unique = 0;
  }

  crypto_hmac_New_func1_1();
}
