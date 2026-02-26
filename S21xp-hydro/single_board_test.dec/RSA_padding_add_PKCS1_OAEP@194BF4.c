int __fastcall RSA_padding_add_PKCS1_OAEP(_BYTE *a1, int a2, const void *a3, signed int a4, int a5, int a6)
{
  return RSA_padding_add_PKCS1_OAEP_mgf1(a1, a2, a3, a4, a5, a6, nullptr, nullptr);
}
