int __fastcall SCT_LIST_free(int a1)
{
  return OPENSSL_sk_pop_free(a1, SCT_free);
}
