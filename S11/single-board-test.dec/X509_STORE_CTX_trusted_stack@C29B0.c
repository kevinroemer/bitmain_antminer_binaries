int __fastcall X509_STORE_CTX_trusted_stack(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  *(_DWORD *)(result + 36) = get_issuer_sk;
  return result;
}
