int __fastcall X509_get_signature_info(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  X509_check_purpose(a1, -1, -1);
  return X509_SIG_INFO_get((_DWORD *)(a1 + 96), a2, a3, a4, a5);
}
