size_t __fastcall X509_issuer_and_serial_cmp(int a1, int a2)
{
  size_t result; // r0

  result = ASN1_INTEGER_cmp(a1 + 4, a2 + 4);
  if ( !result )
  {
    return X509_NAME_cmp(*(_DWORD *)(a1 + 28), *(_DWORD *)(a2 + 28));
  }

  return result;
}
