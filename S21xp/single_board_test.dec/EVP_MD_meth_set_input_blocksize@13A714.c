int __fastcall EVP_MD_meth_set_input_blocksize(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 1;
}
