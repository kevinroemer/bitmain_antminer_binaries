int __fastcall BIO_meth_set_read_ex(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 20) = 0;
  return 1;
}
