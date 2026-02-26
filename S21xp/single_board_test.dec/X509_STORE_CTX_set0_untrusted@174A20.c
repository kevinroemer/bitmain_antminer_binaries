int __fastcall X509_STORE_CTX_set0_untrusted(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
