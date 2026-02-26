int __fastcall X509_VERIFY_PARAM_set_hostflags(int result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}
