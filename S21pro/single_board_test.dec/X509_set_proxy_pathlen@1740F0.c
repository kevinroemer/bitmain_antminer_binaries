int __fastcall X509_set_proxy_pathlen(int result, int a2)
{
  *(_DWORD *)(result + 124) = a2;
  return result;
}
