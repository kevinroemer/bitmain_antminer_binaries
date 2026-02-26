int __fastcall BIO_meth_set_puts(int a1, int a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  return 1;
}
