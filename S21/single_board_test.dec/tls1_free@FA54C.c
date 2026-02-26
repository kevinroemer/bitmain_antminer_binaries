int __fastcall tls1_free(int a1)
{
  CRYPTO_free(*(_DWORD *)(a1 + 1408), "ssl/t1_lib.c", 117);
  return ssl3_free(a1);
}
