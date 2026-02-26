int __fastcall X509_STORE_set_verify_cb(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
