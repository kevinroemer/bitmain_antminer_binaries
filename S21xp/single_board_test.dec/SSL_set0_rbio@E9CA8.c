int __fastcall SSL_set0_rbio(int a1, int a2)
{
  int result; // r0

  result = BIO_free_all(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
