int __fastcall RSA_padding_check_PKCS1_OAEP(_BYTE *a1, int a2, int a3, int a4, char *a5, int a6, int a7)
{
  return RSA_padding_check_PKCS1_OAEP_mgf1(a1, a2, a3, a4, a5, a6, a7, nullptr, nullptr);
}
