int __fastcall X509_STORE_CTX_set_verify_cb(int result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}
