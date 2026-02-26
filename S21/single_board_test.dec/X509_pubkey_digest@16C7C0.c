int *__fastcall X509_pubkey_digest(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int *result; // r0

  result = (int *)X509_get0_pubkey_bitstr(a1);
  if ( result )
  {
    return (int *)EVP_Digest(result[2], *result, a3, a4, a2, nullptr);
  }

  return result;
}
