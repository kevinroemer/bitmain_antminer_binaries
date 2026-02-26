int __fastcall BIO_meth_set_write_ex(int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 12) = 0;
  return 1;
}
