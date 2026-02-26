_DWORD *__fastcall X509_STORE_CTX_set0_trusted_stack(_DWORD *result, int a2)
{
  result[5] = a2;
  result[8] = get_issuer_sk;
  result[15] = lookup_certs_sk;
  return result;
}
