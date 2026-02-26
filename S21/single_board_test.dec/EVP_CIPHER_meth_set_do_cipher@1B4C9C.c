int __fastcall EVP_CIPHER_meth_set_do_cipher(int a1, int a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  return 1;
}
