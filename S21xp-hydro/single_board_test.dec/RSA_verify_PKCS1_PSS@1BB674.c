int __fastcall RSA_verify_PKCS1_PSS(int a1, int a2, _DWORD *a3, unsigned __int8 *a4, int a5)
{
  return RSA_verify_PKCS1_PSS_mgf1(a1, a2, a3, nullptr, a4, a5);
}
