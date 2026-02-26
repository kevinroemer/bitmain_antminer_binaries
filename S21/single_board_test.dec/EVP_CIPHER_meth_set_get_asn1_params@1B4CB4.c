int __fastcall EVP_CIPHER_meth_set_get_asn1_params(int a1, int a2)
{
  *(_DWORD *)(a1 + 40) = a2;
  return 1;
}
