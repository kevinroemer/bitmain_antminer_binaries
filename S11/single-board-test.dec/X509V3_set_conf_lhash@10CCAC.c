int __fastcall X509V3_set_conf_lhash(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  *(_DWORD *)(result + 20) = &conf_lhash_method;
  return result;
}
