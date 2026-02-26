int __fastcall RSA_padding_add_PKCS1_PSS(int a1, _BYTE *a2, int a3, _DWORD *a4, int a5)
{
  return RSA_padding_add_PKCS1_PSS_mgf1(a1, a2, a3, a4, nullptr, a5);
}
