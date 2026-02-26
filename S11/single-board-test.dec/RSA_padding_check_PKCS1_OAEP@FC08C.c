int __fastcall RSA_padding_check_PKCS1_OAEP(void *a1, int a2, const void *a3, signed int a4, int a5, int a6, int a7)
{
  return RSA_padding_check_PKCS1_OAEP_mgf1(a1, a2, a3, a4, a5, a6, a7, nullptr, nullptr);
}
