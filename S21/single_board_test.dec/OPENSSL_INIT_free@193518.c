void __fastcall OPENSSL_INIT_free(void **a1)
{
  free(*a1);
  free(a1[1]);
  sub_1648C(a1);
}
