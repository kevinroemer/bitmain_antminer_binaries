int __fastcall BIO_meth_set_read(int a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  *(_DWORD *)(a1 + 16) = bread_conv;
  return 1;
}
