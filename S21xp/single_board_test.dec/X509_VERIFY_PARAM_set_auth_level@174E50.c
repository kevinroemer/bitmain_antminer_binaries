int __fastcall X509_VERIFY_PARAM_set_auth_level(int result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}
