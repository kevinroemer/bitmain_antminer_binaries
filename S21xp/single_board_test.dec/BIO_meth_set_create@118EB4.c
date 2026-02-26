int __fastcall BIO_meth_set_create(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 1;
}
