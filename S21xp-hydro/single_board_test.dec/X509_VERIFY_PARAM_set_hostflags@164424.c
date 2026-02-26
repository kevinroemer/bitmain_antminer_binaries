int __fastcall X509_VERIFY_PARAM_set_hostflags(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 32) + 4) = a2;
  return result;
}
