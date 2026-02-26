int __fastcall EVP_CIPHER_meth_set_ctrl(int a1, int a2)
{
  *(_DWORD *)(a1 + 44) = a2;
  return 1;
}
