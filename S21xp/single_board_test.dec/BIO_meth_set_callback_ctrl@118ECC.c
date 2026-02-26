int __fastcall BIO_meth_set_callback_ctrl(int a1, int a2)
{
  *(_DWORD *)(a1 + 44) = a2;
  return 1;
}
