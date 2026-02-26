int __fastcall X509V3_set_nconf(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  *(_DWORD *)(result + 20) = &nconf_method;
  return result;
}
